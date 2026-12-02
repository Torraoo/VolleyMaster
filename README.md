# Volley Master

A two-player volleyball game written in C for **MINIX 3**, developed for the
*Computer Laboratory* (LCOM) course at FEUP (2025/26).

It talks directly to the hardware through the device drivers we wrote during the
course labs: timer, keyboard, mouse, video card (VBE, 1024×768) and RTC.

![Gameplay](project/docs/images/gameplay.jpg)

## Gameplay

- Player 1 plays with the **keyboard**, Player 2 with the **mouse**.
- Pick your characters and a field, wait for the countdown and play.
- First to **5 points** wins. Each match lasts **60 seconds**; if the score is
  tied when time runs out, the game goes into **sudden death**.
- The ball bounces off the players depending on where it hits them, and the
  player's movement and jump are transferred to the shot.

### Controls

| Action | Player 1 (keyboard) | Player 2 (mouse) |
|---|---|---|
| Move | `A` / `D` | move the mouse left/right |
| Jump | `W` | left button |
| Menus | `W` `A` `S` `D` + `Enter` | cursor + left button |
| Pause | `Esc` | — |

## Features

- Main menu, *How To Play* screen, character and field selection
- Pause menu and winner screen with replay
- Double-buffered rendering with XPM sprites
- Ball physics with gravity and circle-vs-rectangle collisions (players and net)
- Current date and time read from the RTC on the main menu

| Main menu | Character selection | Field selection |
|:---:|:---:|:---:|
| ![Main menu](project/docs/images/menu.jpg) | ![Character selection](project/docs/images/characters.jpg) | ![Field selection](project/docs/images/fields.jpg) |

## Repository layout

```
project/          the game
  proj.c          entry point and interrupt loop
  src/game/       state machine, players, ball physics
  src/devices/    keyboard, mouse and RTC drivers
  src/ui/         rendering, menus and assets
  docs/           architecture notes
lab2/ … lab5/     timer, KBC, mouse and video libraries used by the game
```

See [`project/docs/ARCHITECTURE.md`](project/docs/ARCHITECTURE.md) for how the
game loop, input, rendering and physics work.

## Building and running

Inside the LCOM MINIX virtual machine, build the lab libraries first and then
the game:

```sh
for d in lab2 lab3 lab4 lab5; do (cd $d && make); done
cd project && make
lcom_run proj
```

## Authors

- David Pinto
- João Lage
- Luís Torrão
- Mafalda Pacheco
