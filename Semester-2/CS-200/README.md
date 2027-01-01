# CS 200: Introduction to Programming

| Assignment | Topic |
| --- | --- |
| PA1 | Inventory and order management in one C++ file |
| PA2 | Manual memory management in C: key chains, locators and a navigator |
| PA3 | Pokemon battle game with classes, composition and deep copies |
| PA4 | Aircraft classes: inheritance, polymorphism and operator overloading |
| PA5 | Champions Trophy statistics |

`Labs/` holds labs 2 to 13. `C-Practice/` holds short exercises on strings, pointers, recursion and dynamic memory.

## Compiling

The assignments are written against course tests, which are not included, so most have no `main` function. To check that one compiles:

```bash
g++ -std=c++17 -c Assignments/PA3/src/*.cpp
```

## Known issue

In PA3, `Shop::sellArmorTo` and `Pokemon::useMove` can reach the end of the function without returning a value. With a recent GCC, course tests 4 and 5 crash because of this. The code is kept as submitted.
