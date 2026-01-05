# Push_swap - 42 Project

<p align="center">
    <img src="https://img.shields.io/badge/Score-125%2F100-success?style=for-the-badge&logo=42" alt="Score 125/100">
    <img src="https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c" alt="Language C">
</p>

## 📌 Overview
**Push_swap** is a 42 school project that challenges you to sort a stack of integers using a limited set of instructions, aiming for the lowest possible number of operations.

The project consists of two parts:
1.  **push_swap**: Generates the list of instructions to sort Stack A.
2.  **checker** (Bonus): Validates if the generated instructions actually result in a sorted stack.

## 🛠️ Mechanics
The program manages two stacks, **A** and **B**, implemented as a circular doubly linked list.
* **Stack A**: Initially contains the unsorted numbers.
* **Stack B**: Used as a temporary workspace to assist in sorting.

### Instructions
| Command | Action |
| :--- | :--- |
| `sa`, `sb`, `ss` | **Swap**: Swaps the first 2 elements at the top of a stack. |
| `pa`, `pb` | **Push**: Takes the first element from one stack and puts it on the other. |
| `ra`, `rb`, `rr` | **Rotate**: Shifts all elements up by 1; the first becomes the last. |
| `rra`, `rrb`, `rrr` | **Reverse Rotate**: Shifts all elements down by 1; the last becomes the first. |

---

## 💡 Algorithm
For large sets (100+ numbers), this project implements an optimized **Turk Algorithm**.

### Main Logic:
1.  **Initialization**: Elements are pushed from A to B until only three remain in A.
2.  **Small Sort**: The remaining three elements in A are sorted using a specific three-element algorithm.
3.  **Metadata Calculation**:
    * **Positioning**: Track the current index and whether the node is above or below the median.
    * **Targeting**: For each node in B, find the smallest element in A that is still larger than the current node.
    * **Cost Analysis**: Calculate the number of moves required to bring both the node and its target to the top of their respective stacks.
4.  **Optimal Execution**: The "cheapest" node is identified and moved using optimized rotations, such as `rr` or `rrr` when both stacks can rotate simultaneously.
5.  **Final Alignment**: Once B is empty, Stack A is rotated until the smallest node is at the top.

---

## Installation and Usage

### Compilation
```bash
# Compile the push_swap program
make

# Compile the bonus (checker)
make bonus
