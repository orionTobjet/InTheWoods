# In the Woods

Pointless game to get me familiar with c++

> **Work in progress.** You can walk left and right. That's it. That's the game (for now).

## The idea

Stuff falls from above. You don't want to be under it. Move left, move right, survive.

## Controls

| Key | Action |
|---|---|
| `←` or `A` (`Q` on AZERTY) | Move left |
| `→` or `D` | Move right |
| `Esc` | Give up |

## Progress

- [x] A window that stays open
- [x] A player that moves and stops at the edges
- [x] Sprite and background
- [ ] Falling items (in progress)
- [ ] Three kinds of items, picked at random
- [ ] Collisions
- [ ] Score and game over
- [ ] Being an actual game

## Build and run

You need a C++17 compiler and [raylib](https://www.raylib.com/) (developed with 5.5, on Ubuntu 22.04 under WSL).

```bash
git clone https://github.com/orionTobjet/InTheWoods.git
cd InTheWoods
g++ src/*.cpp -o jeu -std=c++17 -Wall -Wextra -Iinclude -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
./jeu
```

Run it from the project root, otherwise the game won't find its images.

## Project structure

```
assets/    images
include/   class declarations (.hpp)
src/       the code (.cpp)
```

- `Game` owns the window, the main loop and everything in it
- `Player` moves left and right
- `Obstacle` falls