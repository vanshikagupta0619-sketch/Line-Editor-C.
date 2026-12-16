# Line Editor in C — Activity 7

## Team members
- Vanshika Gupta — implementation and documentation
- USN: add the correct university USN before final submission.

## Overview
A menu-driven line editor implemented in C using a doubly linked list. Each node stores one line of text and links to its previous and next nodes.

## Features
- Insert a line at a 1-based position.
- Delete a line by position.
- Replace the contents of a line.
- Display the document with line numbers.
- Save the document to a text file.
- Load a text file into the editor.
- Display command help.
- Free dynamically allocated nodes on exit.

## Data structure
A doubly linked list is used because it supports insertion and deletion by relinking nodes without shifting an array. `head` and `tail` identify the ends of the document. Finding a numbered line takes O(n) time; insertion/deletion after locating the node takes O(1).

## Files
- `main.c` — program implementation.
- `HELP.md` — command reference and usage example.
- `design/PAPER-DESIGN.md` — design explanation and handwritten-diagram guide.

## Compile and run
With GCC:

```bash
gcc -std=c11 -Wall -Wextra -pedantic main.c -o line_editor
```

Linux/macOS:

```bash
./line_editor
```

Windows PowerShell:

```powershell
.\line_editor.exe
```

## Sample usage
```text
LINE EDITOR - Doubly Linked List
Choice: 1
Insert at line number: 1
Text: Hello
Line inserted.
Choice: 4
1: Hello
Choice: 0
Goodbye.
```

See [HELP.md](HELP.md) for examples of all commands. The activity's paper-design requirement still needs a genuinely handwritten and photographed/scanned page; typed notes are provided as a guide, not as a substitute.
