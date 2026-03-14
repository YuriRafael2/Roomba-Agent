# Roomba Agent (Vacuum World)

Inspired by the book *Artificial Intelligence: A Modern Approach*, this project implements a simple **Roomba-like agent** in the C programming language.

The goal of the program is to simulate an agent that moves through a **grid environment** and cleans dirt found on the floor.

---

# Environment

The environment is represented by a **grid (matrix)** with dimensions defined by `SIZE_X` and `SIZE_Y`.

Each cell in the grid can represent one of the following states:

* `O` — Agent (Roomba)
* `*` — Dirty floor
* `.` — Clean floor

---

# Movement Strategies

### Random Movement

The agent moves randomly through the grid (up, down, left, or right) at each iteration.

If the agent finds dirt (`*`) in its current position, it performs the **suck action**, turning the cell into clean (`.`).

---

### Systematic Movement

The agent performs a **systematic sweep** of the grid:

* Moves from **left to right** across a row
* When it reaches the end of the row, it moves **down one row**
* Then continues from **right to left**
* Repeats this process until the grid is cleaned

This pattern is similar to the **boustrophedon path**, commonly used in coverage algorithms.

---

# Future Improvements

In the future I plan to implement additional algorithms to improve the agent's efficiency, such as:

* Search algorithms (BFS / DFS)
* Heuristic search (A*)
* Model-based agents
* Reinforcement Learning

---

# Motivation

This project is a simple implementation inspired by concepts presented in *Artificial Intelligence: A Modern Approach*, especially the **Vacuum World** environment used to introduce intelligent agents.
