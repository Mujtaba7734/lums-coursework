# Social Network Backend

A C++ simulation of the backend of a social media platform.

- Create and manage users, with follow and unfollow
- Create and delete posts, with undo and redo
- Templated linked list, operation stack and ingestion queue
- Memory pool that reuses storage for posts

`include/` has the headers, `src/` the implementation and `tests/` the course tests.

```bash
cd tests
g++ -std=c++17 tests.cpp ../src/*.cpp -o tests
./tests
```

`integration_tests.cpp`, `integration_tests_combined.cpp` and `performance_tests.cpp` build the same way. Add `-O2` for the performance tests, which are slow without it.
