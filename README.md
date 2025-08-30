# Blackjack C++ Project

This is a console-based **Blackjack game** implemented in C++ as part of **my high school computer science class**. The game allows a player to compete against the computer, following standard Blackjack rules.

## Features

- Full gameplay of Blackjack, including:
  - Player and computer card draws
  - Calculation of hand values
  - Handling of Aces (1 or 11)
  - Detection of Blackjack and busts
- Graphical representation of cards in the console
- Input validation for user decisions
- Multiple rounds support

## Requirements

- C++ compiler (supports C++11 or later)
- Windows console (for `system("cls")` to clear screen)

## How to Play

1. Compile the program using a C++ compiler:

```bash
g++ blackjack.cpp -o blackjack
./blackjack
```

## How to Play

Follow the on-screen instructions:

- Press `d` to start a game or `n` to exit
- Press `l` to draw a card or `s` to stay
- The game will automatically calculate results after both player and computer complete their turns

## Gameplay Logic

- Player and computer are each dealt two cards initially
- Player can choose to "hit" (draw) or "stay" (stop)
- Computer follows simple AI rules to decide whether to draw or stay
- The winner is determined based on standard Blackjack rules:
  - Closest to 21 without going over
  - Blackjack (Ace + 10-value card) wins automatically
  - Busts (over 21) lose automatically
  - Equal scores result in a tie

## Project Structure

- `blackjack.cpp` – Main source code file
- Functions included:
  - Card generation and hand calculations
  - User input handling
  - Card display in console
