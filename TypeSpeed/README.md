# Type Speed

A command-line typing speed tester built using C.

## Features

- Generates random typing paragraphs using words from an external text file.
- Accepts user input through the terminal.
- Calculates typing accuracy.
- Measures the time taken to complete the test.
- Calculates typing speed in Words Per Minute (WPM).

## Technologies Used

- C
- Standard C Library
- File Handling
- String Manipulation
- Random Number Generation
- Time Handling

## Project Structure

```text
TypeSpeed/
├── src/
│   └── main.c
├── data/
│   └── words.txt
├── README.md
└── .gitignore
```

## Requirements

- GCC compiler
- A terminal or command prompt
- Git (for cloning or contributing)

## How to Run

Clone the repository:

```bash
git clone https://github.com/reyan-kundu/C---Projects.git
cd TypeSpeed
```

Compile the program:

```bash
gcc main.c -o typespeed
```

Run it:

```bash
./typespeed
```

On Windows:

```bash
typespeed.exe
```

Make sure `data/words.txt` is present in the project directory.

## Future Improvements

- Better character alignment using a two-pointer approach.
- Levenshtein distance using Dynamic Programming.
- Difficulty levels.
- Saving previous test results.
- Personal best and average performance tracking.

## Author

Reyan Kundu
