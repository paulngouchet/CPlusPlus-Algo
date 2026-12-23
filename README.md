# CPlusPlus-Algo

Programming assignment 2 of EC327, Introduction to Software Engineering, Boston University, Fall 2015. Four C++ programs that run in the terminal.

| Program | Files | What it does |
|---|---|---|
| Q1 | `Q1.cpp`, `pa2Functions.cpp` | menu with math functions, reads commands from a file and saves the session |
| Q2 | `Q2.cpp` | draws a rhombus of numbers with recursion |
| Q3 | `Q3.cpp`, `q3func.cpp`, `statistics.cpp` | mean, standard deviation, smallest and largest of the numbers of `numbers.txt` |
| Q4 | `Q4.cpp` | array, its reverse and the product of everything |

## Build and run
You need make and g++ or clang++. Visual Studio does not accept two extensions used here.
```
make
./q1
./q2
./q3
./q4
```
`numbers.txt` is an example, one number per line, 1000 maximum.

Commands of Q1:

| Letter | Parameters | Result |
|---|---|---|
| F | n | factorial, 20 maximum |
| B | n | Fibonacci number, 92 maximum |
| R | first last step | square roots |
| L | first last step | natural logs |
| N | first last step | `2x + x * 6^x` |
| D | first last | odd numbers between them |
| I | file | runs the commands of the file |
| O | file | saves everything after it, until Q |
| Q | | quit |

A table stops after 10 lines.

Example of Q2 with 3:
```
    1 
  1 2 1 
1 2 3 2 1 
  1 2 1 
    1 
```

## Tests
```
make test
```

## State
Homework, finished.
