# 04 Menu design: Main Menu, Pause Menu, Game Over

Status: design document only. No widget, level, input action or Blueprint has been created. Asset names below are proposals.

## Screens

| Screen | Widget | Where | Contents |
| --- | --- | --- | --- |
| Main Menu | `WBP_MainMenu` | new level `L_MainMenu` | title, Play, Quit |
| Pause Menu | `WBP_PauseMenu` | over gameplay in `Lvl_TopDown` | Resume, Restart, Main Menu |
| Game Over | `WBP_GameOver` | over gameplay after the player dies | score, Restart, Main Menu |

New widgets go into `Content/interface/`, next to `WBP_HealthText`.

## Current setup

From `Config/DefaultEngine.ini` and `Config/DefaultInput.ini`:

- the game and the editor start in `/Game/TopDown/Lvl_TopDown`, with `BP_TopDownGameMode`;
- input uses Enhanced Input. The existing actions are `IA_move`, `IA_Shoot`, `IA_SetDestination_Click` and `IA_SetDestination_Touch`; there is no pause action yet.

How `BP_TopDownController` sets the cursor and input mode still has to be checked in the editor.

## New assets

| Asset | Notes |
| --- | --- |
| `IA_Pause` | bool action mapped to Escape in `IMC_Default`, with Trigger when Paused enabled. Without it Esc cannot close the menu while the game is paused. |
| `L_MainMenu` | empty level that shows `WBP_MainMenu` |
| `BP_MenuGameMode` | GameMode override for `L_MainMenu` with Default Pawn Class = None |
| `WBP_MainMenu`, `WBP_PauseMenu`, `WBP_GameOver` | the three screens |

Once the main menu works, set `GameDefaultMap` to `L_MainMenu` in Project Settings > Maps & Modes. `EditorStartupMap` can stay.
This changes the shared `Config/DefaultEngine.ini`, so do it in one agreed commit.

## Transitions

```mermaid
stateDiagram-v2
    [*] --> MainMenu : game starts
    MainMenu --> Playing : Play
    MainMenu --> [*] : Quit
    Playing --> Paused : Esc
    Paused --> Playing : Resume or Esc
    Paused --> Playing : Restart
    Paused --> MainMenu : Main Menu
    Playing --> GameOver : player dies
    GameOver --> Playing : Restart
    GameOver --> MainMenu : Main Menu
```

| From | Trigger | To | Action |
| --- | --- | --- | --- |
| start | game launches | Main Menu | `L_MainMenu` loads (after `GameDefaultMap` is changed) |
| Main Menu | Play | Playing | Open Level `Lvl_TopDown` |
| Main Menu | Quit | exit | Quit Game |
| Playing | Esc | Paused | show `WBP_PauseMenu`, Set Game Paused = true |
| Paused | Resume or Esc | Playing | hide `WBP_PauseMenu`, Set Game Paused = false |
| Paused | Restart | Playing | Set Game Paused = false, Open Level `Lvl_TopDown` |
| Paused | Main Menu | Main Menu | Set Game Paused = false, Open Level `L_MainMenu` |
| Playing | player dies | Game Over | show `WBP_GameOver` with the score, Set Game Paused = true |
| Game Over | Restart | Playing | Set Game Paused = false, Open Level `Lvl_TopDown` |
| Game Over | Main Menu | Main Menu | Set Game Paused = false, Open Level `L_MainMenu` |

## Pause, cursor and input

| State | Paused | Cursor | Input mode | Esc |
| --- | --- | --- | --- | --- |
| Main Menu | no gameplay | visible | UI Only | ignored |
| Playing | no | as `BP_TopDownController` sets it today | as set today | opens Pause Menu |
| Paused | yes | visible | Game and UI | closes Pause Menu |
| Game Over | yes | visible | UI Only | ignored |

- Set Game Paused stops actors, AI and timers. Widgets keep working.
- Paused uses Game and UI, not UI Only: with UI Only the controller stops receiving `IA_Pause`.
- Create `WBP_PauseMenu` once, keep the reference, and add it to or remove it from the viewport. Pressing Esc repeatedly must not stack menus.
- Resume restores the input mode and cursor that were active before pausing.
- Restart and Main Menu unpause before Open Level, so the next level never starts paused.
- Esc does nothing in `L_MainMenu` or while Game Over is shown.
- Game Over reads the score from the score logic (package 03 once it is merged) and does not keep its own.
- Restart reloads `Lvl_TopDown`, which resets the session without extra code.
- In PIE, Quit Game only ends the play session. Check Quit in Standalone Game.

## Order of work

1. `IA_Pause`, the Esc mapping and `WBP_PauseMenu` with Resume; the toggle lives in `BP_TopDownController`.
2. Restart and Main Menu buttons. Main Menu can reload `Lvl_TopDown` until `L_MainMenu` exists.
3. `L_MainMenu`, `BP_MenuGameMode` and `WBP_MainMenu`, then change `GameDefaultMap`.
4. `WBP_GameOver`, shown from the existing player death logic (find where the player dies first).

Widgets, levels and input assets are binary, so only one person should edit a given asset at a time.

## Acceptance tests

Run in Standalone Game, starting from a fresh launch.

| ID | Steps | Expected |
| --- | --- | --- |
| AT-01 | Launch the game. | Main Menu with Play and Quit. Cursor visible. No character to control. |
| AT-02 | Main Menu: Play. | `Lvl_TopDown` loads, the menu is gone, the character moves with WASD and can shoot. |
| AT-03 | Main Menu: Quit. | The game closes. |
| AT-04 | In gameplay press Esc. | Pause Menu appears. Enemies, projectiles and spawning stop. Cursor visible. |
| AT-05 | Paused: Resume. | Menu closes, gameplay continues from the same state, controls and cursor as before. |
| AT-06 | Paused: press Esc. | Same as AT-05. |
| AT-07 | In gameplay press Esc 5 times quickly, then Resume. | The menu toggles on each press and never appears twice. After the 5th press it is open; after Resume nothing remains on screen. |
| AT-08 | Paused: Restart. | The level reloads unpaused, the player is at the start, score 0. |
| AT-09 | Paused: Main Menu. | Main Menu, not paused, cursor visible. Play starts a new session. |
| AT-10 | Let the player die. | Game Over shows this session's score. Gameplay behind it is stopped. Esc does not open the Pause Menu. |
| AT-11 | Game Over: Restart. | Same as AT-08. |
| AT-12 | Game Over: Main Menu. | Same as AT-09. |
| AT-13 | Score some kills, then Pause Menu > Main Menu > Play. | The new session starts with score 0. |
