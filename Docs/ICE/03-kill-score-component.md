# 03 Score: kill score component

Status: implemented and compiled (UE 5.8.4, 2026-12-19). Not tested in Unreal. Not added to any actor yet.

## Files

- `Source/Zombie_Apocalypse/KillScoreComponent.h`
- `Source/Zombie_Apocalypse/KillScoreComponent.cpp`

## API

| Node | Effect |
| --- | --- |
| `Register Enemy Defeated (Points = 100)` | kills + 1, score + Points (negative Points count as 0) |
| `Reset Session` | kills and score back to 0 |
| `Get Defeated Enemies` | kill count |
| `Get Score` | score |

Both values appear read-only in the component's Details panel during play.
The component has no Tick, saves nothing, draws no HUD and does not detect enemy deaths.

## When to call Register Enemy Defeated

Call it exactly once per confirmed kill:

- where the enemy's health first reaches 0, not on every hit or projectile overlap;
- behind a guard such as a `bIsDead` flag or a Do Once node, so a dying enemy is not counted twice;
- not from Event Destroyed, which also fires when a level unloads.

## Connecting it (next step)

1. Pick the owner actor. Proposal: `BP_TopDownController`. It survives the player's death, so the Game Over screen can still read the score.
2. Add the component there (Add Component > Kill Score).
3. In the enemy death logic (`BP_Enemy` or the zombie Blueprints): `Get Player Controller (0)` > `Get Component by Class (KillScoreComponent)` > `Register Enemy Defeated`.
4. Reloading the level creates a fresh component. `Reset Session` is only needed for a restart without a reload.

## Checking after the hookup

- Kill 3 enemies with default points: 3 kills, 300 points.
- Hit one enemy several times before it dies: the count goes up by 1.
- `Reset Session` (for example from a temporary debug key): 0 and 0.
- `Register Enemy Defeated` with `Points = -50`: kills + 1, score unchanged.
