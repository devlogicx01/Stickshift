# Stickshift 🎮

A simple command-line matchstick game written in C where the computer always plays strategically to win.

---

# 📌 About the Game

Stickshift is based on the classic **21 Matchsticks Game**.

## Rules

1. There are 21 sticks.
2. The player can pick **1 to 4 sticks**.
3. After the player picks, the computer makes its move.
4. Whoever is forced to pick the **last stick loses**.

The computer uses a fixed strategy to always stay in control of the game.

---

# 🧠 Computer Strategy

The computer always chooses:

```c
5 - player_choice
```

This keeps the total number of sticks removed in each round equal to **5**.

## Example

| Player Picks | Computer Picks |
|--------------|----------------|
| 	    1      |   	    4 	    |
| 	    2      |	    3 	    |
| 	    3      |	    2	    |
| 	    4      | 	    1 	    |

Using this strategy, the computer guarantees victory if the rules are followed correctly.

---

# 🛠 Technologies Used

- C Programming Language
- Standard C Libraries
- Windows API (`windows.h`)

---

# ✨ Features

- Interactive terminal gameplay
- Replay option
- Input validation
- Simple computer AI
- Beginner-friendly C project

---

# ⚠️ Notes

- This project uses `Sleep()` from `windows.h`, so it is mainly intended for Windows systems.
- Invalid non-integer input ends the game.
- Choices outside the range `1-4` trigger an error message.

---

# 🚀 Future Improvements

- Better input handling
- Colored terminal output
- Score tracking system

---

# 📖 Disclaimer

This project was created as a learning project while practicing C programming.

Some functions and concepts from the following libraries were used with the help of online references and documentation:

- `stdlib.h`
- `windows.h`

I am still learning these libraries and used available online resources to understand and implement certain functions such as:

```c
exit();
Sleep();
```

This project is mainly focused on practicing:
- Game logic
- Loops and conditions
- Functions
- Input handling
- Basic C programming concepts

---

# 🤝 Contributions & Feedback

I am currently learning C programming and building projects to improve my skills.

Feedback, suggestions, bug reports, and code improvements are always welcome.  
If you find any issues or have ideas to improve the project, feel free to:

- Open an issue
- Suggest improvements
- Report bugs
- Share cleaner or better approaches
- Submit a pull request

I would also appreciate advice on:
- Better coding practices
- Improving logic and structure
- Writing cleaner and more efficient C code

This project is part of my learning journey, so constructive feedback is highly appreciated.

---

# 👨‍💻 Author

Developed by Devlogicx