# 05 SandBox floor: invalid Cube guard

Status: one line changed and compiled (UE 5.8.4, 2026-12-19). Not tested in Unreal.

## File

- `Plugins/MySandBoxLevel/Source/MySandBoxLevel/Private/MySandBoxLevel.cpp`

## Problem

`UpdateSandBoxFloor(Player, Cube)` checks `Player` but not `Cube`. When a tile has to move, it runs:

```cpp
if (TilesToMove.Num() > 0 && Cube->GetWorld())
```

The tiles come from the static `FloorTiles` array filled by `SandBoxFloor`, so this line runs even when the `Cube` passed to `UpdateSandBoxFloor` is None or destroyed.
`Cube->GetWorld()` then dereferences an invalid pointer, which would crash the game or editor when the player crosses a tile edge.
This comes from reading the code; the crash was not reproduced.

## Change

```cpp
if (TilesToMove.Num() > 0 && IsValid(Cube) && Cube->GetWorld())
```

`IsValid` is the check the rest of the file already uses. With a valid Cube nothing changes. With an invalid Cube the tiles still move and only the NavMesh bounds update is skipped.
Nothing else in the generator was touched.

## Checking in the editor

1. Build the editor target and open `Zombie_Apocalypse.uproject`.
2. Find the Blueprint that calls the node: Tools > Find in Blueprints, search for `Update Sand Box Floor`.
3. Play and walk across several tiles in each direction. Tiles follow the player and enemies still find paths, as before.
4. Disconnect the `Cube` pin of `Update Sand Box Floor`, leaving `Sand Box Floor` in BeginPlay connected. Play and walk past a tile edge. Expected: no crash, tiles move, NavMesh bounds stay where they were.
5. Undo the change and do not save the Blueprint.

If the NavMesh should follow even without a valid Cube, the world could be taken from `Player` instead. That changes behaviour, so it is not part of this fix.
