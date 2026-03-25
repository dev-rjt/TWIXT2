Twixt – CLI Game in C

This project is a simple Command Line Interface (CLI) version of the board game Twixt, implemented in C as part of the CPro’25 project.

1. Features

24×24 Twixt board
Red and Black players
Pin placement with rules
Automatic linking between pins using valid knight moves
Link-crossing prevention
Win checking using recursion (no DFS/BFS)
Clear, modular C code

2. How the Game Works

Red must connect top → bottom.
Black must connect left → right.
Players take turns entering board coordinates.

When a pin is placed:
The program automatically checks all 8 knight-move directions.
Valid links are created automatically.
Links cannot cross each other.
The game checks after each move if a player has won.

3. Compile

Use GCC:

gcc main.c board.c game.c links.c autolink.c win.c -o main

Run
./twixt

or just : make

4. Controls
1. Enter coordinates to place a pin
2. Exit game

5. Files

main.c – game loop / input

board.c – board display + pin placement

links.c – linking logic + crossing check

autolink.c – automatic links after pin placement

win.c – win detection using recursion

game.c – utility functions 