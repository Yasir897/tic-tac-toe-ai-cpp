# 🤖 Tic-Tac-Toe with AI (C++) — Modular Version

A modular **Tic-Tac-Toe** game in **C++** featuring a **Player vs AI** mode with a simple attack/defend strategy, plus **Player vs Player** mode.

> 🔗 **Note:** This is the **modular / multi-file version** of the same OOP Tic-Tac-Toe — the logic is split across separate class files (`.cpp` / `.h`) instead of one file. The **complete single-file OOP version** lives here: **[tic-tac-toe-oop-cpp](https://github.com/Yasir897/tic-tac-toe-oop-cpp)**.

## 🧩 Features
- **Two modes:** Player vs AI 🤖 and Player vs Player 👥
- **AI opponent** with attack & defend logic (tries to win, blocks the player)
- **Modular architecture** — each responsibility in its own class & header file:
  - `AI`, `Play`, `Player`, `Display`, `Editing`, `Checkwin`, `TicTacToe`, `Globals`
- Clean separation of declaration (`.h`) and implementation (`.cpp`)

## 🛠️ Tech
- **Language:** C++ (multi-file project)
- **Concepts:** OOP, header/source separation, game AI, 2D arrays

## ▶️ Build & Run
```bash
g++ main.cpp AI.cpp Play.cpp Player.cpp Display.cpp Editing.cpp Checkwin.cpp TicTacToe.cpp Globals.cpp -o tictactoe
./tictactoe
```

---
🎓 University project — Object-Oriented Programming.
