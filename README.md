# 💻 C Programming Practice

![Language](https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c&logoColor=white)
![Compiler](https://img.shields.io/badge/Compiler-GCC-orange?style=for-the-badge&logo=gnu&logoColor=white)
![IDE](https://img.shields.io/badge/IDE-VS%20Code-007ACC?style=for-the-badge&logo=visualstudiocode&logoColor=white)
![Focus](https://img.shields.io/badge/Focus-DSA%20%2B%20Fundamentals-success?style=for-the-badge)

A collection of C programs created to practice programming fundamentals, improve problem-solving skills, and build a strong foundation in C.

## 📚 Topics Covered

* 🟦 Basic Input and Output
* 🟦 Variables and Data Types
* 🟦 Operators
* 🟩 Conditional Statements (`if-else`, `switch`)
* 🟩 Loops (`for`, `while`, `do-while`)
* 🟩 Patterns
* 🟨 Functions
* 🟨 Arrays
* 🟨 Strings
* 🟧 Pointers
* 🟧 Structures
* 🟥 Recursion
* 🟥 File Handling

## 🧱 Data Structures (DSA)

### 🟨 Array
> **An array is a collection of elements of the same data type stored in contiguous memory locations, accessed using an index.**

```
Index:   0     1     2     3     4
        🟥10  🟧20  🟨30  🟩40  🟦50
```

* Traversal, Insertion, Deletion
* 2D Arrays (Matrix operations)

### 🔗 Linked List
> **A linked list is a linear data structure in which elements (nodes) are connected using pointers, and each node stores data and the address of the next node.**

```mermaid
flowchart LR
    H([HEAD]) --> A["10 | next"] --> B["20 | next"] --> C["30 | next"] --> N([NULL])
    style H fill:#ff6b6b,color:#fff,stroke:#c0392b
    style A fill:#4dabf7,color:#fff,stroke:#1c7ed6
    style B fill:#51cf66,color:#fff,stroke:#2f9e44
    style C fill:#fcc419,color:#000,stroke:#f59f00
    style N fill:#868e96,color:#fff,stroke:#495057
```

* Singly Linked List (insertion, deletion, traversal, searching, reversal)
* Doubly Linked List
* Circular Linked List

### 📚 Stack
> **A stack is a linear data structure that follows the LIFO (Last In, First Out) principle: the element inserted last is removed first.**

```mermaid
flowchart TB
    T([TOP]) --> S3["30 (last in, first out)"]
    S3 --> S2["20"]
    S2 --> S1["10"]
    style T fill:#ff6b6b,color:#fff,stroke:#c0392b
    style S3 fill:#fcc419,color:#000,stroke:#f59f00
    style S2 fill:#51cf66,color:#fff,stroke:#2f9e44
    style S1 fill:#4dabf7,color:#fff,stroke:#1c7ed6
```

* Implementation using Array
* Implementation using Linked List
* Push, Pop, Peek operations

### 🚶 Queue
> **A queue is a linear data structure that follows the FIFO (First In, First Out) principle: the element inserted first is removed first.**

```mermaid
flowchart LR
    D([Dequeue]) --- F["FRONT: 10"] --> Q2["20"] --> Q3["30"] --> R["REAR: 40"] --- E([Enqueue])
    style D fill:#ff6b6b,color:#fff,stroke:#c0392b
    style F fill:#4dabf7,color:#fff,stroke:#1c7ed6
    style Q2 fill:#51cf66,color:#fff,stroke:#2f9e44
    style Q3 fill:#fcc419,color:#000,stroke:#f59f00
    style R fill:#ff922b,color:#fff,stroke:#e8590c
    style E fill:#20c997,color:#fff,stroke:#0ca678
```

* Simple Queue using Array
* Circular Queue
* Implementation using Linked List
* Enqueue, Dequeue, Front operations

### 🔍 Searching
> **Searching is the process of finding the location of a given element (key) in a collection of data.**

```
Linear Search (key = 30):
🟥10 → 🟧20 → 🟩30 ✅ found at index 2

Binary Search (sorted array, key = 30):
🟦10  🟦20  🟩30  🟦40  🟦50
 low        mid        high   → compare key with mid, discard one half each step
```

* Linear Search
* Binary Search

### 🔃 Sorting
> **Sorting is the process of arranging elements in a particular order, either ascending or descending.**

```
Before:  🟥40  🟦10  🟪50  🟧20  🟩30
                    ⬇ Sorting ⬇
After:   🟦10  🟧20  🟩30  🟥40  🟪50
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
