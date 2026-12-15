# Line Editor in C

## Team
- Team type: Individual / Group (edit this to match your actual submission)
- Member name(s): [Add actual names]
- USN(s): [Add actual USNs]

## Overview
A menu-driven line editor implemented in C using a doubly linked list. Each node stores one line of text and links to its previous and next nodes.

## Features
- Insert a line at a chosen position
- Delete a line
- Replace a line
- Display the document
- Save document to a text file
- Load document from a text file
- Help menu and clean exit

## Data structure
Each node contains a character array and two pointers (`prev` and `next`). A doubly linked list supports insertion and deletion without shifting an array. Locating a line takes O(n) in the worst case; insertion/deletion after locating it takes O(1).

## Compile and run
```bash
gcc -std=c11 -Wall -Wextra main.c -o line_editor
./line_editor
```
On Windows, run `line_editor.exe`.

## Paper design
See `design/PAPER-DESIGN.md`. Export or print it as PDF if a paper-design PDF is required.
