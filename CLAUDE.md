# Konfiguracja projektu

- Główny projekt: `Zombie_Apocalypse.uproject`
- Silnik: Unreal Engine 5.8
- Plugin własny: `Plugins/MyZombieSpawningPoints`
- Moduł C++ pluginu: `MyZombieSpawningPoints`
- Projekt powinien być otwierany przez `Zombie_Apocalypse.uproject`, nie przez `start_here.uproject`.

## Kompilacja

Po zmianach w C++ lub `.Build.cs` uruchom:

```bat
"C:\Program Files\Epic Games\UE_5.8\Engine\Build\BatchFiles\Build.bat" Zombie_ApocalypseEditor Win64 Development "C:\Users\BETOn\RiderProjects\UE5_Zombie_Game\Zombie_Apocalypse.uproject" -WaitMutex
```

Po zmianie listy modułów lub pluginów wygeneruj ponownie pliki projektu:

```bat
"C:\Program Files\Epic Games\UE_5.8\Engine\Build\BatchFiles\GenerateProjectFiles.bat" -project="C:\Users\BETOn\RiderProjects\UE5_Zombie_Game\Zombie_Apocalypse.uproject" -game -engine
```
