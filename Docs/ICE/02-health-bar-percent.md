# 02 Health bar: percent helper

Status: implemented and compiled (UE 5.8.4, 2026-12-19). Not tested in Unreal. `WBP_HealthText` has not been changed.

## Files

- `Source/Zombie_Apocalypse/HealthBarLibrary.h`
- `Source/Zombie_Apocalypse/HealthBarLibrary.cpp`

## Function

Blueprint node `Get Health Bar Percent` (category UI > Health) returns `CurrentHealth / MaxHealth` clamped to 0..1, the range `ProgressBar.Percent` uses.
It does not store health. The health values stay where they are now.

| CurrentHealth | MaxHealth | Result |
| --- | --- | --- |
| 75 | 100 | 0.75 |
| 100 | 100 | 1.0 |
| 0 | 100 | 0.0 |
| -20 | 100 | 0.0 |
| 150 | 100 | 1.0 |
| 50 | 0 | 0.0 |
| 50 | -10 | 0.0 |

## Connecting it to WBP_HealthText (next step)

`Content/interface/WBP_HealthText` is the existing health widget. Its layout and bindings were not reviewed for this change.

1. Open the widget in the UMG Designer. If it has no Progress Bar, add one (for example `HealthBar`) and keep the existing text.
2. Take current and maximum health from the same place the text uses.
3. Pass them to `Get Health Bar Percent`, and the result to `HealthBar` > `Set Percent`. If the text is updated from an event, add Set Percent there. If it uses a property binding, a binding on Percent is fine for now.

## Checking after the hookup

In PIE the bar is full at full health and shrinks with damage (75 of 100 shows three quarters). It is empty at 0 health or below, and stays full if health goes above the maximum.
