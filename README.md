# 📚 Fundamentals of Data Structures — Peking University

![C++](https://img.shields.io/badge/C%2B%2B-17-blue?logo=cplusplus)
![Data Structures](https://img.shields.io/badge/Topic-Data%20Structures-orange)
![Peking University](https://img.shields.io/badge/Course-Peking%20University-red)
![GitHub](https://img.shields.io/badge/Platform-GitHub-black?logo=github)
![Status](https://img.shields.io/badge/Status-Completed-success)
![Peking University](https://www.coursera.org/account/accomplishments/verify/UHF6HAJF5A1U)
> A collection of programming exercises and implementations completed while studying **Fundamentals of Data Structures** from **Peking University**.

> 北京大学《数据结构基础》课程学习项目，包含线性表、栈与队列、字符串、二叉树、树以及图等数据结构相关编程练习。

---
https://www.coursera.org/account/accomplishments/verify/UHF6HAJF5A1U

## 📖 About This Project

This repository contains my programming exercises, implementations, and problem-solving practice from the **Fundamentals of Data Structures** course offered by **Peking University**.

The main purpose of this project is to strengthen my understanding of fundamental data structures and algorithms through hands-on programming practice using **C++**.

本项目记录我在学习北京大学《数据结构基础》课程期间完成的编程练习和数据结构相关项目。

通过实际编程练习，我进一步学习和理解了线性表、栈、队列、字符串、二叉树、树、图等基本数据结构，以及相关算法的实现方法。

---

## 🎯 Learning Objectives

### English

Through this project, I aimed to:

* Understand the fundamentals of data structures.
* Implement common data structures using C++.
* Understand how different data structures work internally.
* Practice algorithmic problem-solving.
* Analyze algorithm time and space complexity.
* Improve programming logic and coding skills.
* Apply data structures to practical programming problems.

### 中文

通过本项目，我主要学习和掌握：

* 理解数据结构的基本概念。
* 使用 C++ 实现常见的数据结构。
* 理解不同数据结构的内部工作原理。
* 提高算法问题分析与解决能力。
* 学习时间复杂度和空间复杂度分析。
* 提高 C++ 编程能力和逻辑思维能力。
* 将数据结构应用于实际编程问题。

---

# 🗂️ Repository Structure

The repository is organized into several modules based on the topics covered during the course.

仓库按照课程学习内容进行分类，主要包括以下几个部分：

```text
FundamentalsOfDataStructures_PekingUniversity/
│
├── 1_编程平台测试（不计成绩）/
│
├── 2_编程作业——线性表/
│
├── 3_编程作业——栈与队列（3题）/
│
├── 4_编程作业——字符串（3题）/
│
├── 5_编程作业——二叉树基础（3题）/
│
├── 6_编程作业——二叉树应用（3题）/
│
├── 7_编程作业——树（3题）/
│
├── 8_编程作业——图（3题）/
│
└── README.md
```

---

# 📌 Course Contents

## 1. 编程平台测试 — Programming Platform Test

This section contains introductory programming platform exercises.

### 学习内容

* Basic C++ programming
* Input and output
* Variables and data types
* Conditional statements
* Loops
* Basic algorithmic thinking

该部分主要用于熟悉编程平台和基本编程操作，为后续数据结构学习做准备。

---

## 2. 线性表 — Linear Lists

### Linear List

Linear lists are one of the fundamental linear data structures.

### 学习内容

* Linear List
* Sequential storage
* Linked storage
* Array-based implementation
* Linked-list implementation
* Insertion
* Deletion
* Searching
* Traversal

### Key Concepts

```text
Linear List
├── Sequential List
│   └── Array
│
└── Linked List
    ├── Singly Linked List
    └── Linked Structure
```

### 中文

线性表是最基本的数据结构之一，主要学习：

* 顺序表
* 链表
* 元素插入
* 元素删除
* 元素查找
* 元素遍历
* 顺序存储与链式存储

通过这些练习，可以理解数据在连续内存和链式结构中的不同组织方式。

---

# 3. 栈与队列 — Stacks & Queues

This section focuses on two important linear data structures:

* Stack
* Queue

## Stack

A stack follows the **LIFO (Last In, First Out)** principle.

```text
       ┌───────┐
       │   C   │ ← Top
       ├───────┤
       │   B   │
       ├───────┤
       │   A   │
       └───────┘
```

Common operations:

* `push`
* `pop`
* `top`
* `empty`

## Queue

A queue follows the **FIFO (First In, First Out)** principle.

```text
Front                          Rear
  ↓                              ↓
┌─────┬─────┬─────┬─────┐
│  A  │  B  │  C  │  D  │
└─────┴─────┴─────┴─────┘
  ↑
Remove                       Insert
```

Common operations:

* `enqueue`
* `dequeue`
* `front`
* `empty`

### 中文

栈遵循：

> **后进先出（LIFO）**

队列遵循：

> **先进先出（FIFO）**

通过相关题目学习栈和队列的基本操作以及实际应用。

---

# 4. 字符串 — Strings

This section focuses on string processing and string-related algorithms.

### 学习内容

* String representation
* Character processing
* String comparison
* String searching
* String manipulation
* Basic string algorithms

### 中文

字符串是程序设计中非常重要的数据类型。本部分主要学习：

* 字符串的基本操作
* 字符处理
* 字符串比较
* 字符串查找
* 字符串处理算法

这些知识也为后续更加复杂的文本处理算法打下基础。

---

# 5. 二叉树基础 — Binary Tree Fundamentals

This section introduces the basic concepts and operations of binary trees.

### 学习内容

* Binary Tree
* Tree nodes
* Root
* Left child
* Right child
* Tree height
* Tree traversal
* Recursive implementation

A binary tree can be represented as:

```text
        A
       / \
      B   C
     / \
    D   E
```

### Tree Traversal

The main traversal methods include:

#### Preorder

```text
Root → Left → Right
```

#### Inorder

```text
Left → Root → Right
```

#### Postorder

```text
Left → Right → Root
```

#### Level Order

```text
Level by Level
```

### 中文

二叉树是树结构中最重要的基础结构之一。

主要学习：

* 二叉树的基本定义
* 根节点
* 左子树
* 右子树
* 二叉树的高度
* 二叉树的遍历
* 递归算法

重点掌握：

* 先序遍历
* 中序遍历
* 后序遍历
* 层序遍历

---

# 6. 二叉树应用 — Binary Tree Applications

This section applies binary trees to practical programming problems.

### 学习内容

* Binary tree reconstruction
* Expression trees
* Tree traversal
* Recursive algorithms
* Binary tree applications
* Expression evaluation

One important application is the **Expression Tree**.

For example:

```text
       +
      / \
     *   -
    / \ / \
   A  B C  D
```

The tree can represent:

```text
(A * B) + (C - D)
```

### 中文

二叉树不仅用于存储层次结构，还可以应用于表达式计算等问题。

本部分主要通过实际问题理解二叉树的应用，例如：

* 根据遍历序列重建二叉树
* 表达式树
* 表达式求值
* 二叉树遍历
* 递归算法

---

# 7. 树 — Trees

This section focuses on general tree structures and their applications.

### 学习内容

* General Trees
* Tree representation
* Parent-child relationships
* Tree traversal
* Recursive tree algorithms
* Tree-based problem solving

General tree structure:

```text
             A
          /  |  \
         B   C   D
        / \      |
       E   F     G
```

### 中文

树是一种重要的非线性数据结构。

主要学习：

* 树的基本概念
* 父节点与子节点
* 树的层次结构
* 树的遍历
* 树的递归处理
* 树结构问题的解决方法

---

# 8. 图 — Graphs

Graphs are one of the most important non-linear data structures used to represent relationships between objects.

### 学习内容

* Graph representation
* Vertices
* Edges
* Directed graphs
* Undirected graphs
* Graph traversal
* Depth-First Search (DFS)
* Breadth-First Search (BFS)

Example:

```text
      A
     / \
    B   C
    |   |
    D---E
```

### DFS

**Depth-First Search** explores a graph by going as deep as possible before backtracking.

```text
DFS
↓
Visit a vertex
↓
Visit an unvisited neighbor
↓
Continue recursively
↓
Backtrack when necessary
```

### BFS

**Breadth-First Search** explores vertices level by level.

```text
BFS
↓
Start from a vertex
↓
Visit all adjacent vertices
↓
Move to the next level
↓
Continue using a queue
```

### 中文

图是一种用于表示对象之间关系的重要数据结构。

主要学习：

* 顶点（Vertex）
* 边（Edge）
* 有向图
* 无向图
* 图的表示方法
* 深度优先搜索（DFS）
* 广度优先搜索（BFS）

---

# 💻 Technologies

The project primarily uses:

| Technology             | Purpose                                 |
| ---------------------- | --------------------------------------- |
| **C++**                | Main programming language               |
| **C++ STL**            | Standard data structures and algorithms |
| **Git**                | Version control                         |
| **GitHub**             | Source code management and portfolio    |
| **POJ / Online Judge** | Algorithm problem practice              |

---

# 🧠 Data Structures Covered

The main data structures studied in this repository include:

```text
Data Structures
│
├── Linear Structures
│   ├── Linear List
│   ├── Array
│   ├── Linked List
│   ├── Stack
│   └── Queue
│
├── Tree Structures
│   ├── Binary Tree
│   ├── Expression Tree
│   └── General Tree
│
└── Graph Structures
    ├── Directed Graph
    ├── Undirected Graph
    ├── DFS
    └── BFS
```

---

# ⚙️ How to Run

## 1. Clone the Repository

```bash
git clone https://github.com/Afanul29/FundamentalsofDataStructures_PekingUniversity.git
```

## 2. Enter the Project

```bash
cd FundamentalsofDataStructures_PekingUniversity
```

## 3. Compile a C++ Program

For example:

```bash
g++ main.cpp -o main
```

## 4. Run

### Windows

```bash
main.exe
```

### Linux / macOS

```bash
./main
```

> Make sure that **G++** is installed and configured in your system PATH.

---

# 🛠️ Development Environment

Recommended environment:

* **Operating System:** Windows / Linux / macOS
* **Compiler:** GCC / G++
* **C++ Standard:** C++17
* **Editor:** Visual Studio Code / Code::Blocks / Dev-C++ / CLion
* **Version Control:** Git
* **Repository:** GitHub

---

# 📈 Learning Outcomes

After completing these exercises, I developed a stronger understanding of:

### Programming

* C++ syntax
* Functions
* Pointers
* References
* Structures
* Dynamic memory
* Recursion
* STL

### Data Structures

* Linear Lists
* Linked Lists
* Stacks
* Queues
* Binary Trees
* Expression Trees
* General Trees
* Graphs

### Algorithms

* Searching
* Traversal
* Recursion
* Tree algorithms
* DFS
* BFS
* Algorithm complexity analysis

### Problem Solving

The exercises also helped me improve my ability to:

1. Understand programming problems.
2. Analyze input and output requirements.
3. Select an appropriate data structure.
4. Design an algorithm.
5. Implement the solution using C++.
6. Test and debug the program.
7. Analyze time and space complexity.

---

# 📊 Complexity Analysis

Understanding algorithm complexity is an important part of this project.

Common complexity classes studied include:

| Complexity   | Example                   |
| ------------ | ------------------------- |
| `O(1)`       | Direct access             |
| `O(log n)`   | Binary search             |
| `O(n)`       | Linear traversal          |
| `O(n log n)` | Efficient sorting         |
| `O(n²)`      | Nested loops              |
| `O(2ⁿ)`      | Some recursive algorithms |

The goal is not only to make a program work, but also to understand **how efficiently it works**.

---

# 🎓 Course Context

This repository was created as part of my learning journey in **Data Structures**, based on coursework from **Peking University**.

### 中文

本项目是我学习北京大学相关数据结构课程期间整理的编程练习项目。

通过课程学习，我逐步掌握了从基础线性结构到树和图等非线性数据结构的基本知识，并通过 C++ 编程实现相关算法。

---

# 📁 Project Organization

Each directory contains exercises related to a specific topic.

| Directory           | Topic                     | Main Focus              |
| ------------------- | ------------------------- | ----------------------- |
| `1_编程平台测试（不计成绩）`    | Programming Platform Test | Basic programming       |
| `2_编程作业——线性表`       | Linear Lists              | Array & Linked List     |
| `3_编程作业——栈与队列（3题）`  | Stack & Queue             | LIFO & FIFO             |
| `4_编程作业——字符串（3题）`   | Strings                   | String processing       |
| `5_编程作业——二叉树基础（3题）` | Binary Tree Fundamentals  | Tree basics & traversal |
| `6_编程作业——二叉树应用（3题）` | Binary Tree Applications  | Practical applications  |
| `7_编程作业——树（3题）`     | Trees                     | General tree structures |
| `8_编程作业——图（3题）`     | Graphs                    | DFS & BFS               |

---

# 🚀 Future Improvements

Possible future improvements include:

* [ ] Add detailed explanations for each problem.
* [ ] Add algorithm complexity analysis to individual solutions.
* [ ] Add sample input and output for each program.
* [ ] Improve code documentation.
* [ ] Add diagrams for important data structures.
* [ ] Add more advanced data structures.
* [ ] Add sorting and searching algorithm implementations.
* [ ] Add automated test cases.
* [ ] Improve repository organization.

---

# 📚 What I Learned

This project helped me understand that data structures are not only theoretical concepts but also fundamental tools for solving programming problems efficiently.

### 中文总结

通过本项目，我认识到数据结构不仅是理论知识，更是解决实际编程问题的重要基础。

从线性表、栈和队列，到二叉树、树和图，每一种数据结构都有自己的特点和适用场景。

通过 C++ 实现这些结构和算法，我进一步提高了：

* 编程能力
* 算法思维
* 问题分析能力
* Debug 能力
* 复杂度分析能力

---

# 👨‍💻 Author

**Muhammad Afanul Mu'min**

Computer Science / Informatics

GitHub: [@Afanul29](https://github.com/Afanul29)

---

# ⭐ Acknowledgement

Special thanks to **Peking University** and the course instructors for providing the learning materials and programming exercises that helped strengthen my understanding of data structures and algorithms.

感谢北京大学相关课程及课程教师提供的学习内容和编程练习，使我能够通过实际编程进一步理解数据结构与算法。

---

# 📄 Disclaimer

This repository is intended primarily for **educational and portfolio purposes**.

The source code represents my learning and programming practice during the study of data structures. Please use it as a reference for learning and understanding algorithms rather than simply copying solutions.

本项目主要用于**学习、记录和个人作品集展示**。

仓库中的代码用于记录本人在学习数据结构过程中的编程实践，建议将其作为学习参考，理解算法思想，而不是直接复制答案。

---

## ⭐ If You Find This Repository Useful

If this repository helps you understand data structures or C++ programming, feel free to give it a ⭐ **Star**.

Thank you for visiting this repository! 🚀

感谢你的关注与支持！🚀
