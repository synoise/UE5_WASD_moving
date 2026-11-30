# Konfiguracja projektu

- Główny projekt: `for_programmers.uproject`
- Silnik: Unreal Engine 5.8
- Plugin własny: `Plugins/MySpawner`
- Moduł C++ pluginu: `MySpawner`
- Projekt powinien być otwierany przez `for_programmers.uproject`, nie przez `start_here.uproject`.

## Kompilacja

Po zmianach w C++ lub `.Build.cs` uruchom:

```bat
"C:\Program Files\Epic Games\UE_5.8\Engine\Build\BatchFiles\Build.bat" for_programmersEditor Win64 Development "C:\Users\BETOn\RiderProjects\UE5_Zombie_Game\for_programmers.uproject" -WaitMutex
```

Po zmianie listy modułów lub pluginów wygeneruj ponownie pliki projektu:

```bat
"C:\Program Files\Epic Games\UE_5.8\Engine\Build\BatchFiles\GenerateProjectFiles.bat" -project="C:\Users\BETOn\RiderProjects\UE5_Zombie_Game\for_programmers.uproject" -game -engine
```

