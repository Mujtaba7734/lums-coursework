# Social Network Backend

A C++ simulation of the backend of a social media platform.

- Create and manage users, with follow and unfollow
- Create and delete posts, with undo and redo
- Templated linked list, operation stack and ingestion queue
- Memory pool that reuses storage for posts

`include/` has the headers and `src/` the implementation. To check that it compiles:

```bash
g++ -std=c++17 -c src/*.cpp
```

All course tests pass. The course handouts and test files are not included.
