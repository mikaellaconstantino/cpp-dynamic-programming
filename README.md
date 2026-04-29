# C++ Dynamic Programming

A collection of C++ dynamic programming solutions
developed as part of programming coursework at the
University of the Philippines Diliman.

## Problems Included

### 1. Knapsack Potion — Dependency-Constrained
Finds the maximum value combination of potion
ingredients within a weight limit, where some
ingredients require other ingredients to be
included first (dependency constraint).

#### How It Works
1. Uses a 2D DP table indexed by ingredient
   count and total weight
2. For each ingredient, checks if its dependency
   is already satisfied before including it
3. Iterates in reverse to avoid overwriting
   states in the same pass
4. Returns the maximum value achievable within
   the weight limit

#### Input Format

    n W
    weight1 value1 dependency1
    weight2 value2 dependency2
    ...

Where dependency is -1 if there is no dependency,
or the index of the required ingredient.

#### Sample Input and Output

    Input:
    3 10
    3 4 -1
    4 5 -1
    5 6 -1

    Output:
    11

## Technologies Used
- **Language:** C++
- **Concepts:** Dynamic Programming, 0/1 Knapsack,
  Dependency Constraints, Memoization, 2D DP Table

## Course
Data Structures and Algorithms
University of the Philippines Diliman

## Status
Completed — University Laboratory Exercise
