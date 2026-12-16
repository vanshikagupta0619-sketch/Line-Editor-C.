# Line Editor in C

## Project details
- **Project:** Menu-driven Line Editor
- **Author:** Vanshika Gupta
- **Team:** Individual project
- **USN:** Add your university USN before submission.

## Overview
A menu-driven text line editor implemented in C using a doubly linked list. Each node stores one line of text and pointers to the previous and next nodes.

## Data structure
The project uses a doubly linked list:
- Each node stores a text line in a character array.
- `prev` points to the preceding node.
- `next` points to the following node.
- `head` and `tail` identify the first and last nodes.

This structure supports insertion and deletion without shifting an array. Finding a line takes O(n) time in the worst case; relinking or deleting the node after it has been found takes O(1) time.

## Features implemented
- Insert a line at a specified 1-based position.
- Delete a line by position.
- Replace the contents of a line.
- Display the complete document.
- Save the document to a text file.
- Load a text file into the editor.
- Display command help.
- Release allocated nodes before exiting.

## Files
- `main.c` — C implementation.
- `HELP.md` — commands and usage examples.
- `design/PAPER-DESIGN.md` — typed design notes and core logic. The required handwritten design should also be submitted as a scan/photo or PDF.

## Compile and run

Using GCC:

```bash
gcc -std=c11 -Wall -Wextra -pedantic main.c -o line_editor
```

On Linux/macOS:

```bash
./line_editor
```

On Windows:

```powershell
.\line_editor.exe
```

## Sample session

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

See [HELP.md](HELP.md) for a usage example for every command.
