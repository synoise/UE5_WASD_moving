# 01 Spawn difficulty: interval per stage

Status: implemented and compiled (UE 5.8.4, 2026-12-19). Not tested in Unreal. Not connected to the spawner yet.

## Files

- `Source/Zombie_Apocalypse/SpawnDifficultyLibrary.h`
- `Source/Zombie_Apocalypse/SpawnDifficultyLibrary.cpp`

## Function

Blueprint node `Get Spawn Interval For Stage` (category Difficulty):

```
Interval = max(InitialInterval - (Stage - 1) * DecreasePerStage, MinimumInterval)
```

- Stages start at 1, and stage 1 returns `InitialInterval`. A stage below 1 counts as 1.
- A negative `DecreasePerStage` counts as 0, so the interval never grows.
- A `MinimumInterval` below 0.1 s is raised to 0.1 s, so the result is always positive.

## Examples

`InitialInterval = 5.0`, `DecreasePerStage = 0.5`, `MinimumInterval = 1.0`:

| Stage | Result (s) |
| --- | --- |
| 0 | 5.0 (counts as stage 1) |
| 1 | 5.0 |
| 2 | 4.5 |
| 3 | 4.0 |
| 5 | 3.0 |
| 9 | 1.0 |
| 20 | 1.0 (5.0 - 9.5 is below the minimum) |

Invalid input:

| Stage | Initial | Decrease | Minimum | Result (s) |
| --- | --- | --- | --- | --- |
| 3 | 5.0 | -1.0 | 1.0 | 5.0 (negative decrease ignored) |
| 1 | 0.0 | 0.5 | 0.0 | 0.1 (0.1 s floor) |
| 2 | -5.0 | 1.0 | -1.0 | 0.1 (0.1 s floor) |
| 4 | 2.0 | 0.5 | 3.0 | 3.0 (minimum above the initial value) |

These values are worked out from the formula. Nobody has run the node to confirm them yet.

## Checking

Call the node in any Blueprint graph with the values above and print the result with Print String. Do not commit the test graph.

## Connecting it (next step)

The spawning is done in `BP_ZombieSpawner`. Its graph was not reviewed for this change.

1. Add variables to the spawner: `CurrentStage` (int, default 1), `InitialSpawnInterval`, `SpawnIntervalDecreasePerStage`, `MinimumSpawnInterval`.
2. Decide what raises the stage, for example every 30 s or a number of kills, and increment `CurrentStage` there.
3. At BeginPlay and on every stage change, call the node and restart the looping spawn timer with the result (Clear and Invalidate Timer, then Set Timer by Event).
4. The timer event keeps calling the existing spawn logic.
