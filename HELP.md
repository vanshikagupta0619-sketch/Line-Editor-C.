# Line Editor Help

The program stores document lines in a doubly linked list. Line positions are 1-based.

| Command | Purpose | Example |
|---|---|---|
| 1 – Insert | Insert text at a position | Choose 1, enter position `1`, then `Hello` |
| 2 – Delete | Delete a line | Choose 2, enter `1` |
| 3 – Replace | Replace line contents | Choose 3, enter `1`, then `Welcome` |
| 4 – Display | Show all lines | Choose 4 |
| 5 – Save | Save all lines to a text file | Choose 5, enter `notes.txt` |
| 6 – Load | Replace current document with a text file | Choose 6, enter `notes.txt` |
| 7 – Help | Show command list | Choose 7 |
| 0 – Exit | Exit the program | Choose 0 |

## Usage example
1. Compile using `gcc -std=c11 -Wall -Wextra main.c -o line_editor`.
2. Run `./line_editor` (Windows: `line_editor.exe`).
3. Choose `1`, enter line number `1`, and type `Hello world`.
4. Choose `4` to display the line.
5. Choose `5` and enter `notes.txt` to save it.
