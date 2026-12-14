# C Lab Programs with Sample Outputs

This repository contains 8 standalone C programs.

## Programs

1. `01_binary_tree_height.c` — Maximum depth or height of a binary tree
2. `02_root_to_leaf_paths.c` — Print all root-to-leaf paths in a binary tree
3. `03_max_heap.c` — Construct MAX-Heap
4. `04_hashing_linear_probing.c` — Hashing with collision resolution using linear probing
5. `05_graph_dfs.c` — Graph traversal using DFS
6. `06_graph_bfs.c` — Graph traversal using BFS
7. `07_directed_graph_cycle_detection.c` — Detect a cycle in a directed graph
8. `08_path_between_vertices.c` — Find whether a path exists between two vertices in a directed graph

## Compile and run

Compile with GCC:

```bash
gcc filename.c -o program
```

Run on Linux/macOS:

```bash
./program
```

On Windows:

```text
program.exe
```

## Sample outputs

### Binary tree height

```text
Maximum depth of the binary tree is: 3
```

### Root-to-leaf paths

```text
Root to leaf paths are:
10 8 3
10 8 5
10 2 2
```

### MAX-Heap

```text
Input:
8
45 36 54 27 63 72 61 18

Output:
Max Heap: 72 63 61 27 36 54 45 18
```

### DFS

```text
DFS Traversal: 0 1 3 5 2 4
```

### BFS

```text
BFS Traversal: 0 1 2 3 4 5
```

### Directed graph cycle detection

```text
No cycle detected
```

### Path between vertices

```text
There is a path from 1 to 3
```
