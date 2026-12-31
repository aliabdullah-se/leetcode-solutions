# LeetCode Solutions

![Start · 1    2    3    4  /  Two speeds · Slow +1   /   Fast +2  /  Middle node · Return node 3](.github/images/guide.svg)

A C++ practice notebook organized by topic and problem number. The index describes the current state of each exercise.

## Exercise index

| Problem | Topic | Current state |
| --- | --- | --- |
| [0001 · Two Sum](Arrays/Hashing/0001-two-sum.cpp) | Arrays and hashing | Console scaffold awaiting the solution |
| [0206 · Reverse Linked List](LinkedList/0206-reverse-list.cpp) | Linked list | Draft showing the pointer updates for a reversal step |
| [0876 · Middle of the Linked List](LinkedList/0876-middle-node.cpp) | Linked list | Slow and fast pointers, with the second middle selected for even lengths |

## Platform and local testing

LeetCode supplies the `ListNode` definition and problem driver. For local testing, provide a compatible node type in a separate harness and call the method directly. The in-file `main()` functions set up console I/O.

## Worked example · Middle of the Linked List

In [0876](LinkedList/0876-middle-node.cpp), the fast pointer travels twice as far as the slow pointer. For a nonempty acyclic list, the returned node is at zero-based index `length / 2` using integer division.

| Input | Returned node |
| --- | --- |
| `7` | 7 |
| `1 → 2 → 3 → 4 → 5` | 3 |
| `1 → 2 → 3 → 4 → 5 → 6` | 4 |

The traversal takes **O(n)** time and **O(1)** auxiliary space. In a harness, compare node addresses as well as values so duplicate values cannot hide an off-by-one error.

## Trace both pointers

For `1 → 2 → 3 → 4`, both pointers start at node 1. After the first pass they point to 2 and 3. On the next pass the slow pointer reaches 3 while the fast pointer moves past 4. The loop stops and returns node 3.

The guard checks `fast` before reading `fast->next`. For an empty list, the first condition fails immediately. For a single node, the second condition fails and the original head is returned.

## Practice workflow

Group files by topic and use a zero-padded problem number in the filename. Record the approach and complexity once an implementation is ready to review.
