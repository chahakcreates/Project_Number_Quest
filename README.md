# Number Quest – FOCP-I Mini Project

## Project overview
Number Quest is a console-based number guessing game developed in C for the FOCP-I mini project.
The computer generates a secret number and the player tries to guess it within a limited number of attempts. The game provides higher/lower hints.

## Team members
1. Name: KUNJAN KHATRI  Roll No.: 26CSU180
   Repository link - https://github.com/kunjan100/Project_NumberQuest
3. Name: KHANAK JAIN  Roll No.: 26CSU205
   Repository link - https://github.com/codewith-khanak
5. Name: CHAHAK  Roll No.: 26CSU207
   Repository link -https://github.com/chahakcreates/Project_Number_Quest.git

## Features
- Main menu with Start Game, How to Play, and Exit
- Easy, Medium, and Hard difficulty levels
- Random secret number generation
- Higher/lower hints
- Limited attempts
- Win/loss messages and score calculation
- Input checks for non-numeric menu/guess input and out-of-range guesses

## Difficulty settings
| Level | Range | Attempts |
|---|---:|---:|
| Easy | 1–50 | 10 |
| Medium | 1–100 | 7 |
| Hard | 1–200 | 5 |

These settings are the team's implementation choices.

## Requirements
- A C compiler such as GCC
- VS Code or another text editor (optional)

## Compile and run
On Windows using GCC:
```bash
gcc -Wall -Wextra main.c -o number_quest.exe
number_quest.exe
```

On Linux/macOS:
```bash
gcc -Wall -Wextra main.c -o number_quest
./number_quest
```

## Project files
- `main.c` – complete C source code
- `screenshots/` – add at least 3 screenshots: menu, gameplay, and result
- `docs/` – add the completed project documentation

## Important before submission
- Run the code on your own system and test all difficulty levels.
- Add actual team names and roll numbers.
- Take genuine screenshots of your program running.
- Complete the faculty-provided Project Documentation Template if one was provided.
- Each member must make meaningful commits from their own GitHub account.
- Keep the repository public until evaluation is complete.
- Every team member must understand and be able to explain the complete program.
