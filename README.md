# so_long

*42 School project — jaimega2*

## About

A small 2D game built with the **MiniLibX** graphics library. The player moves through a map collecting all items before reaching the exit. The map is loaded from a `.ber` file and validated at startup.

## Gameplay

- Move with **W A S D**
- Collect all `C` items on the map before the `E` exit opens
- Each move is counted and printed to stdout
- Press **ESC** or close the window to quit

## Usage

```bash
make
./so_long maps/maps_valid/ok1.ber
```

## Map Format

Maps use `.ber` extension and are built with these characters:

| Char | Meaning |
|---|---|
| `1` | Wall |
| `0` | Empty floor |
| `P` | Player starting position (exactly 1) |
| `E` | Exit (exactly 1) |
| `C` | Collectible (at least 1) |

Rules:
- Must be rectangular and fully surrounded by walls
- Must have a valid path from `P` to all `C` and to `E`

Example map:
```
111111111111111
1E0C0000C0000C1
100000C0000P001
100001111110001
1000000C0000001
111111111111111
```

## Project Structure

```
so_long/
├── Makefile
├── so_long.h             # All structs and prototypes
├── srcs/
│   ├── so_long.c         # Entry point, window init, event hooks
│   ├── maps.c            # Map loading and parsing
│   ├── validate_map.c    # Map validation entry point
│   ├── validate_map_aux.c
│   ├── validate_map_aux1.c
│   ├── check_map_size.c  # Map dimension checks
│   ├── movements.c       # Player movement logic
│   ├── movements_aux.c   # Movement helpers
│   ├── game.c            # Sprite rendering
│   ├── key_manager.c     # Keyboard input handler
│   ├── error.c           # Error handling and exit
│   └── free_map.c        # Memory cleanup
├── textures/             # XPM sprites (wall, floor, player, collectible, exit)
├── maps/
│   ├── maps_valid/       # Valid test maps
│   └── maps_err/         # Invalid maps for error testing
├── libft/                # Custom C library
├── printf/               # Custom ft_printf
└── mlx_linux/            # MiniLibX (Linux)
```

## Dependencies

Linux only. Requires X11 and Xext:

```bash
sudo apt-get install libx11-dev libxext-dev
```

## Concepts Covered

- Graphics programming with MiniLibX (window management, event hooks, XPM sprites)
- 2D map parsing and validation from file
- Flood-fill algorithm for path validation
- Event-driven programming (keyboard hooks, expose hooks)
- Struct-based game state management
