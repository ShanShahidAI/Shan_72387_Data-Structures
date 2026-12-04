# Lab 10 — Heap, Deque & Stack

**Student:** Shan  
**SAP ID:** 72387  
**Course:** Data Structures & Algorithms

## Problems

| Problem | Data structure | Time | Auxiliary space |
| --- | --- | --- | --- |
| [Merge k Sorted Lists](Problem_1_Merge_k_Sorted_Lists.cpp) | Min-heap, linked list | O(k + N log(k + 1)) | O(k) |
| [Sliding Window Maximum](Problem_2_Sliding_Window_Maximum.cpp) | Monotonic deque | O(n) | O(k) |
| [Largest Rectangle in Histogram (Bonus)](Bonus_Largest_Rectangle_in_Histogram.cpp) | Monotonic stack | O(n) | O(n) |

Here N is the total number of linked-list nodes, n is the input array size, and k is the number of lists or window size, respectively. Auxiliary space excludes returned output.

## Sample outputs

- Merge k Sorted Lists: `1 1 2 3 4 4 5 6`
- Sliding Window Maximum: `3 3 5 5 6 7`
- Largest Rectangle in Histogram: `10`

Each program is standalone and prints the student name and SAP ID.

## Build and run

```bash
g++ -std=c++11 Problem_1_Merge_k_Sorted_Lists.cpp -o merge
./merge
g++ -std=c++11 Problem_2_Sliding_Window_Maximum.cpp -o window
./window
g++ -std=c++11 Bonus_Largest_Rectangle_in_Histogram.cpp -o histogram
./histogram
```

## Submission report

The original `72387_Shan_Lab_10.docx` was supplied separately and contains approaches, complexity analysis, code and output images. Its binary upload is pending. All three original C++ files have been verified against their uploaded Git blob hashes.
