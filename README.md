# C Programming Practice
A collection of C programs created to practice programming fundamentals, improve problem-solving skills, and build a strong foundation in C.

## 📚 Topics Covered

* Basic Input and Output
* Variables and Data Types
* Operators
* Conditional Statements (`if-else`, `switch`)
* Loops (`for`, `while`, `do-while`)
* Patterns
* Functions
* Arrays
* Strings
* Pointers
* Structures
* Recursion
* File Handling

## 🧱 Data Structures (DSA)

### Array
> **An array is a collection of elements of the same data type stored in contiguous memory locations, accessed using an index.**

```
Index:    0     1     2     3     4
        +-----+-----+-----+-----+-----+
arr[] = | 10  | 20  | 30  | 40  | 50  |
        +-----+-----+-----+-----+-----+
```

* Traversal, Insertion, Deletion
* 2D Arrays (Matrix operations)

### Linked List
> **A linked list is a linear data structure in which elements (nodes) are connected using pointers, and each node stores data and the address of the next node.**

```
HEAD
  |
  v
+------+------+     +------+------+     +------+------+
| 10   |  *---+---->| 20   |  *---+---->| 30   | NULL |
+------+------+     +------+------+     +------+------+
 data   next         data   next         data   next
```

* Singly Linked List (insertion, deletion, traversal, searching, reversal)
* Doubly Linked List
* Circular Linked List

### Stack
> **A stack is a linear data structure that follows the LIFO (Last In, First Out) principle: the element inserted last is removed first.**

```
        |      |
 TOP -> |  30  |   <- Push / Pop happen here
        |  20  |
        |  10  |
        +------+
```

* Implementation using Array
* Implementation using Linked List
* Push, Pop, Peek operations

### Queue
> **A queue is a linear data structure that follows the FIFO (First In, First Out) principle: the element inserted first is removed first.**

```
 Dequeue <-  FRONT                    REAR  <- Enqueue
              |                        |
              v                        v
            +----+----+----+----+----+
            | 10 | 20 | 30 | 40 | 50 |
            +----+----+----+----+----+
```

* Simple Queue using Array
* Circular Queue
* Implementation using Linked List
* Enqueue, Dequeue, Front operations

### Searching
> **Searching is the process of finding the location of a given element (key) in a collection of data.**

```
Linear Search (key = 30):
[10] -> [20] -> [30] found at index 2

Binary Search (sorted array, key = 30):
[10, 20, 30, 40, 50]
       low  mid  high   -> compare key with mid, discard one half each step
```

* Linear Search
* Binary Search

### Sorting
> **Sorting is the process of arranging elements in a particular order, either ascending or descending.**

```
Before:  [ 40, 10, 50, 20, 30 ]
                |
             Sorting
                |
                v
After:   [ 10, 20, 30, 40, 50 ]
```

* Bubble Sort
* Selection Sort
* Insertion Sort
* Merge Sort
* Quick Sort

## 🛠️ Language & Tools

* Language: C
* Compiler: GCC
* IDE: Visual Studio Code

## 🎯 Purpose

* Practice C programming concepts.
* Improve logical thinking and problem-solving skills.
* Strengthen programming fundamentals.
* Build a base in data structures (Array, Linked List, Stack, Queue) and in searching and sorting algorithms.
* Maintain a record of my coding practice.

## 🚀 How to Run

1. Clone this repository.
2. Open the project in VS Code.
3. Compile a C program using GCC.

⭐ This repository is part of my programming learning journey. More programs and concepts will be added as I progress.
