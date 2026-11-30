# MySpawner

Plugin C++ dla projektu `for_programmers.uproject`.

## Dodawanie własnego kodu

- Deklaracje klas Unreal: `Source/MySpawner/Public/`
- Implementacje: `Source/MySpawner/Private/`
- Zależności modułów: `Source/MySpawner/MySpawner.Build.cs`
- Metadane i lista modułów: `MySpawner.uplugin`

Przykład funkcji Blueprint: `UMySpawner::CombineStrings`.

Po zmianie plików C++ skompiluj projekt w konfiguracji `Development Editor` w Riderze lub uruchom edytor UE, który automatycznie wykryje zmiany i propozyturę live coding.

