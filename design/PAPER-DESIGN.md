# Line Editor — Data Structure and Paper Design Notes

> These typed notes explain the design. The activity also asks for a handwritten paper design: reproduce the node diagram and core logic by hand, then scan or photograph it and add the image/PDF to this folder.

## 1. Problem
Build a simple text editor that stores a document as individually addressable lines. The user can insert, delete, replace, display, save, and load lines.

## 2. Data structure choice: doubly linked list
Each line is stored in one node:

```text
+-------------------------------+
| prev | text[MAX_LINE] | next |
+-------------------------------+
```

The list is maintained using:
- `head`: first node (NULL when empty).
- `tail`: last node (NULL when empty).
- `line_count`: number of nodes.

Example with three lines:

```text
NULL <- [Line 1] <-> [Line 2] <-> [Line 3] -> NULL
          head                         tail
```

A doubly linked list is suitable because lines can be inserted and deleted without shifting every later line. Traversal is required to locate a numbered line.

## 3. Core operations

### Insert(position, text)
1. Check that position is between 1 and line_count + 1.
2. Allocate a new node and copy the text.
3. If the list is empty, set both head and tail to the new node.
4. If inserting at the beginning, connect the new node before head and update head.
5. If inserting at the end, connect it after tail and update tail.
6. Otherwise, locate the node currently at the requested position and connect the new node before it.
7. Increment line_count.

### Delete(position)
1. Locate the node at the requested position.
2. If it does not exist, report an invalid line number.
3. Connect its previous node to its next node.
4. Update head or tail when deleting an endpoint.
5. Free the removed node.
6. Decrement line_count.

### Replace(position, text)
1. Locate the node.
2. If it does not exist, report an invalid line number.
3. Copy the replacement text into the node.

### Display
Traverse from head to tail, printing each line with its 1-based position. If head is NULL, display that the document is empty.

### Save(filename)
Open the file for writing, traverse the list, and write each node's text followed by a newline. Close the file and report any file-opening error.

### Load(filename)
Open the file for reading. Clear the existing list, read one line at a time, remove newline characters, and append each line to the list. Close the file.

## 4. Complexity

Let n be the number of lines.

| Operation | Time complexity |
|---|---:|
| Locate a line by position | O(n) |
| Insert at a known position | O(1) after locating |
| Delete at a known position | O(1) after locating |
| Replace at a position | O(n) including lookup |
| Display all lines | O(n) |
| Save all lines | O(n) |
| Load n lines | O(n) |

## 5. Test cases to perform

1. Insert one line into an empty document; display it.
2. Insert at the beginning, middle, and end.
3. Delete the first, middle, and last line.
4. Attempt to delete or replace a line from an empty document.
5. Replace an existing line and display the result.
6. Save a document, clear/restart the program, and load the saved file.
7. Enter an invalid menu option and a non-numeric menu input.
8. Exit and confirm the program terminates cleanly.

## 6. Node-linking sketch for handwritten submission

Draw three boxes labelled Line 1, Line 2, and Line 3. Each box should contain three fields: `prev`, `text`, and `next`. Draw two-way arrows between adjacent boxes. Mark the outer `prev` and `next` links as NULL. Add labels for `head` and `tail`.
