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
| [Lab 08](lab-08/) | Graph representation using an undirected adjacency list, C++ source and report PDF |
| [Lab 09](lab-09/) | Undirected graph adjacency list, BFS (queue) and DFS (recursion), C++ source |
| [Lab 10](lab-10/) | Merge k sorted lists (min-heap), sliding window maximum (deque), largest rectangle in histogram (stack, bonus); three C++ solutions, Word report pending |
| [Week 11](week-11/) | Uploaded AVL task source and lab report PDF |

The uploaded **Week 12** folder contained only `tempCodeRunnerFile.exe`, a generated executable with no associated source file. It has therefore not been included on the cleaned `main` branch. Original bytes remain on the backup branch.

**Lab 08 naming note:** The uploaded report labels the work as **Week 11**, while its source filename is `Lab_12_Graph_Adjacency_List.cpp`. It is stored in `lab-08/` as the next lab upload in this repository; the report's original Week 11 label is documented in that folder.

**Lab 09 naming/indexing note:** The uploaded report labels the work as **Week 14** and uses zero-based vertex numbering in its printed code. The separately uploaded C++ source uses one-based numbering. Both original files were reviewed; the difference is documented in [Lab 09](lab-09/README.md). The report PDF has not yet been added to this repository.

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
g++ -std=c++11 lab-09/Graph_BFS_DFS.cpp -o graph-bfs-dfs
./graph-bfs-dfs
```

Windows users can run the corresponding `.exe` after compiling.

## Cleanup, provenance, and original files

- **44 original C++ source files** retained byte-for-byte, plus the Lab 08 and Lab 09 C++ sources and three Lab 10 C++ sources.
- **7 original Word reports**, **10 original PDFs**, and **1 HTML visualizer** retained byte-for-byte from the initial reorganization.
- The Lab 08 report PDF in this repository is a compact re-rendered copy of the uploaded report's code and output content; it is not byte-identical to the uploaded PDF.
- **37 generated `.exe` binaries** removed from the current main branch; they are build artifacts, not source.
- Original `README.md` was replaced with this project index.
- Original to current paths and blob checksums are documented in [docs/source-file-map.csv](docs/source-file-map.csv).
- The complete original upload, including all binaries and filenames, is recoverable at `backup/before-dsa-labs-reorganization-2026-11-14`.

The filename `AVL_Task.cpp` is preserved in the Week 11 source name; algorithmic balancing correctness has **not** been independently established by this cleanup.

## DSA projects (separate repositories)

- [SmartPark TRACE — DSA semester project](https://github.com/ShanShahidAI/smartpark-trace) — repository initialized, source upload pending.
- [Library Management System — mini project](https://github.com/ShanShahidAI/Library_Management_System_Mini_Project-DSA) — separate repository; its source has not yet been uploaded.

[GitHub Profile](https://github.com/ShanShahidAI)
