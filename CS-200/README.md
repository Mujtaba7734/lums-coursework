# CS 200: Introduction to Programming

| Assignment | Topic |
| --- | --- |
| PA1 | Inventory and order management in one C++ file |
| PA2 | Manual memory management in C: key chains, locators and a navigator |
| PA3 | Pokemon battle game with classes, composition and deep copies |
| PA4 | Aircraft classes: inheritance, polymorphism and operator overloading |
| PA5 | Champions Trophy statistics |

`Labs/` holds labs 2 to 13. `C-Practice/` holds short exercises on strings, pointers, recursion and dynamic memory.

## Running the tests

```bash
cd Assignments/PA2 && mkdir -p bin && make && ./bin/test_keychain
cd Assignments/PA3/tests && g++ -std=c++17 test1.cpp ../src/*.cpp -o test1 && ./test1
cd Assignments/PA4/Test/TestClasses && g++ -std=c++17 Test_Combat.cpp -o test && ./test
cd Assignments/PA5 && g++ -std=c++17 test_file.cpp champions_trophy.cpp -o test && ./test
```

Run each line from this folder. The `run_*` targets in PA2 also need Valgrind.

## Known issue

In PA3, `Shop::sellArmorTo` and `Pokemon::useMove` can reach the end of the function without returning a value. With a recent GCC, tests 4 and 5 crash because of this. The code is kept as submitted.
