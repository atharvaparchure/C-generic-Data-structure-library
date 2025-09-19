# DS_Toolkit.h

A comprehensive, header-only, generic C++ library of fundamental data structures and algorithms. This toolkit is designed to be a reusable and easy-to-integrate solution for various programming needs.

*Author:* Atharva Prasad Parchure
*Version:* 1.0.0
*License:* MIT

---

## 🌟 Overview

`DS_Toolkit.h` provides a collection of the most commonly used data structures and algorithms, all implemented in a generic, template-based fashion. This means they can be used with any data type (`int`, `float`, `char`, `double`, or custom objects) without modification. The entire library is contained within a single header file for maximum portability and ease of use.

## ✨ Features

The toolkit is organized into several key components:

### 1. Core Data Structures

A robust implementation of various linear and non-linear data structures.

| Structure | Description | Key Operations |
| :--- | :--- | :--- |
| **SinglyLLLG** | Singly Linear Linked List | `InsertFirst`, `InsertLast`, `InsertAtPos`, `DeleteFirst`, `DeleteLast`, `DeleteAtPos` |
| **DoublyLL** | Doubly Linear Linked List | `InsertFirst`, `InsertLast`, `InsertAtPos`, `DeleteFirst`, `DeleteLast`, `DeleteAtPos` |
| **SinglyCLL** | Singly Circular Linked List | `InsertFirst`, `InsertLast`, `InsertAtPos`, `DeleteFirst`, `DeleteLast`, `DeleteAtPos` |
| **DoublyCLL** | Doubly Circular Linked List | `InsertFirst`, `InsertLast`, `InsertAtPos`, `DeleteFirst`, `DeleteLast`, `DeleteAtPos` |
| **StackX** | LIFO Stack (implemented with a linked list) | `push`, `pop`, `Count`, `Display` |
| **QueueX** | FIFO Queue (implemented with a linked list) | `enqueue`, `dequeue`, `Count`, `Display` |
| **BST** | Binary Search Tree | `Insert`, `search`, `Inorder`, `Preorder`, `Postorder`, `Count` |

### 2. Array-Based Algorithms

The `ArrayX` class provides a generic container for arrays with various searching capabilities.

| Class | Algorithm | Description |
| :--- | :--- | :--- |
| **ArrayX** | `LinearSearch` | Sequentially searches for an element in an unsorted array. |
| | `BinarySearchinc` | Efficiently finds an element in an **increasingly sorted** array. |
| | `BinarySearchEfficientinc` | Performs a smart search, using binary search on sorted data and falling back to linear search otherwise. |
| | `BinarySearchdec` | Efficiently finds an element in a **decreasingly sorted** array. |
| | `BinarySearchEfficientdec` | Performs a smart search on a decreasingly sorted array, with a fallback to linear search. |

### 3. Specialized Utility Classes

These classes are built upon the linked list structure to perform specific data analysis tasks.

| Class | Description | Key Operations |
| :--- | :--- | :--- |
| **DataSequence** | A versatile container for sequential data with analytical functions. | `Insert`, `Display`, `Count`, `FindFirst`, `FindLast`, `Aggregate`, `FindMax`, `FindMin` |
| **NumericCollection**| A collection for performing mathematical analysis on numerical data. | `Add`, `Display`, `DisplayPerfect`, `DisplayPrime`, `SumEven`, `SecondLargest`, `DisplayDigitSum` |
| **DigitAnalyzer** | A class for digit-level analysis of integers within a collection. | `Add`, `Display`, `DisplayReverse`, `DisplayPalindrome`, `DisplaySmallestDigits`, `DisplayLargestDigits` |

## How to Use

To integrate this toolkit into your project, simply include the header file:

```cpp
#include "DS_Toolkit.h"
