# Robot Task Dispatcher

CS212 Data Structures, Fall 2026-2027
Misr University for Science & Technology, College of Information Technology
Practical section (CRN): 7204 | Team number: 86 | Project idea 86

A menu-driven C++ console program for managing robots and their commands.
It uses a Queue, a Stack, a Linked List and a Binary Search Tree, all written by hand
(no std::stack, std::queue, std::list or std::map).

## Team

| Name | ID | Role |
|---|---|---|
| Abdelkarim Ahmed Abdelkarim Ammar Tag Eldin | 200067166 | Team Leader, Big-O analysis |
| Abdullah ElSayed Ali Ridwan Darwesh | 200069143 | Queue |
| Mahmoud Mohamed Mahmoud Al-Baz | 200085156 | Stack |
| Mahmoud Mohamed Abdulhamid Abdulrahim | 200065701 | Linked List and Sort |
| Youssef Mohamed Saeed Mohamed Hassan | 200067614 | Binary Search Tree |
| Amr Hasan Ahmed Muhammad Aly | 200072140 | Integration (main) |

## How to compile and run (Visual Studio)

1. Open Visual Studio and choose File > New > Project > Empty Project (C++).
2. In Solution Explorer, right-click Source Files > Add > Existing Item, and choose `Source_Code/main.cpp`.
3. Press Ctrl + F5 (Start Without Debugging).
4. Type a menu number and press Enter. Type 0 to exit.

The program is one file, `main.cpp`, and needs no other files or libraries.

## Menu

| Option | Action | Structures used |
|---|---|---|
| 1 | Add robot | Linked List |
| 2 | Remove robot | Linked List |
| 3 | Update robot status (0 = Free, 1 = Busy) | Linked List |
| 4 | Show all robots | Linked List |
| 5 | Create command | BST + Queue |
| 6 | Dispatch next command | Queue + BST + Linked List + Stack |
| 7 | Undo last completed command | Stack + Queue |
| 8 | Search task by ID | BST |
| 9 | Show all tasks (inorder / preorder / postorder) | BST |
| 10 | Sort robots by battery | Linked List sort |
| 11 | Delete task by ID | BST |
| 12 | Show waiting and completed commands | Queue + Stack |
| 0 | Exit | |

## Quick demo

1. `1` > `101` > `90` (add robot 101 with 90% battery)
2. `5` > `50` (create task 50)
3. `6` (dispatch: robot 101 completes task 50)
4. `8` > `50` (task 50 is found in the BST)
5. `7` (undo: task 50 goes back to the queue)
6. `12` (show waiting and completed commands)

## Folder contents

- `Source_Code/` - main.cpp
- `Report/` - project_report.pdf
- `Screenshots/` - labeled screenshots of every test and the end-to-end run
- `Tests/` - test_cases.txt (inputs, expected and actual results)
