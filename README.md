# Data Structures & Algorithms — Labs & Assignments

**Student:** Shan (SAP 72387)  
**Program:** BS Artificial Intelligence • Riphah International University, Islamabad

This repository contains original C++ lab work, course assignments, practice programs, supporting reports, and a small HTML array visualizer. The manually uploaded files have been reorganized without rewriting the original student source code.

## Lab work

| Folder | Material |
| --- | --- |
| [Lab 01](lab-01/) | Six numbered C++ exercises, a test program, DOCX/PDF submissions and an [array insertion visualizer](lab-01/visualizer/array-insertion.html) |
| [Lab 02](lab-02/) | Three lab tasks, a practice program, DOCX/PDF submissions |
| [Lab 03](lab-03/) | Three C++ tasks and DOCX/PDF submissions |
| [Lab 04](lab-04/) | Five C++ tasks and DOCX/PDF submissions |
| [Lab 05](lab-05/) | Two stack tasks, linked-list/stack practice programs and DOCX/PDF submissions |
| [Lab 06](lab-06/) | Queue, class/stack practice and a lab task, plus DOCX/PDF submissions |
| [Lab 07](lab-07/) | Binary search, selection sort, bubble sort and combined sorting/search exercises |
| [Lab 08 (previous index)](lab-08/) | Graph adjacency list — now filed under Week 12 |
| [Lab 09 (previous index)](lab-09/) | BFS/DFS — now filed under Week 13 |
| [Lab 10](lab-10/) | Merge k sorted lists (min-heap), sliding window maximum (deque), largest rectangle in histogram (stack, bonus); three C++ solutions, Word report pending |
| [Week 11](week-11/) | Uploaded AVL task source and lab report PDF |
| [Week 12](week-12/) | Undirected graph adjacency list, original C++ source and DOCX/PDF submissions |
| [Week 13](week-13/) | BFS/DFS graph traversal, original C++ source and DOCX/PDF submissions |

**Latest uploads:** Week 12 and Week 13 are filed under their explicitly uploaded week numbers. Earlier Lab 08/09 indexes link to these folders and do not represent additional distinct lab topics. The earlier compact graph report is archived inside Week 12. Earlier naming notes referred to different report versions; the newest Word/PDF submissions are retained unmodified. Report contents were not revalidated during this file-only reorganization.

## Assignments

- [Assignment 01](assignments/assignment-01/) — original C++ solution and PDF submission
- [Assignment 02](assignments/assignment-02/) — original C++ solution and PDF submission
- [Assignment 03](assignments/assignment-03/) — original C++ solution, DOCX and PDF report

## Additional practice

- [Midterm preparation](practice/midterm/) — arrays and pointers
- [Test preparation](practice/tests/) — additional arrays/pointers exercise

## Running a C++ file

Each original `.cpp` is generally an independent exercise. Open the file in VS Code or another C++ IDE, or use a compatible C++ compiler. For example:

```bash
g++ -std=c++11 week-13/graph-bfs-dfs.cpp -o graph-bfs-dfs
./graph-bfs-dfs
```

Windows users can run the corresponding `.exe` after compiling.

## Cleanup, provenance, and original files

- Latest Week 12 and 13 C++ sources and four original report files are preserved byte-for-byte.
- Earlier duplicate graph source paths were consolidated; the Week 13 source matches the earlier version after line-ending normalization.
- The earlier compact graph report remains in `week-12/archive/`.
- The newly uploaded generated `.exe` is excluded, consistent with `.gitignore`; its original bytes remain in Git history.
- This reorganization changes paths and documentation, not C++ algorithms or original submissions.
- Historical path mappings are documented in [docs/source-file-map.csv](docs/source-file-map.csv). Latest changes and blob checksums are in [docs/latest-upload-map.csv](docs/latest-upload-map.csv).
- The complete original upload, including all binaries and filenames, is recoverable at `backup/before-dsa-labs-reorganization-2026-11-14`.

The filename `AVL_Task.cpp` is preserved in the Week 11 source name; algorithmic balancing correctness has **not** been independently established by this cleanup.

## DSA projects (separate repositories)

- [SmartPark TRACE — DSA semester project](https://github.com/ShanShahidAI/smartpark-trace)
- [Library Management System — mini project](https://github.com/ShanShahidAI/Library_Management_System_Mini_Project-DSA) — separate repository.

[GitHub Profile](https://github.com/ShanShahidAI)
