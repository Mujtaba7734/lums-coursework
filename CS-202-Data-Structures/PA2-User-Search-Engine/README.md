# User Search Engine

Indexes users by ID and username with binary search trees and self-balancing AVL trees.

- Insert, delete and search in a BST and an AVL tree
- LL, RR, LR and RL rotations
- Prefix search, fuzzy search by edit distance, and range queries on user IDs
- Category tree for organising posts

```bash
make run
```

This opens the course test menu; enter the number of a suite.

| Suite | Score |
| --- | --- |
| BST | 190 / 190 |
| User search engine | 220 / 220 |
| Category tree | 265 / 295 (some tests fail) |

The AVL suite includes a timing test with 50,000 inserts, which is slow: it did not finish within 70 seconds under WSL.
