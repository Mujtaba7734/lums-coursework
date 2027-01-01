# Connect4

CS 100 semester project, built with a partner.

- `console/SimpleConnect4.cpp`: terminal version
- `gui/Connect4GUI.cpp`: graphical version using SFML 2
- `flowchart.svg`: program flow

```bash
g++ -std=c++17 console/SimpleConnect4.cpp -o connect4 && ./connect4
g++ -std=c++17 gui/Connect4GUI.cpp -o connect4-gui -lsfml-graphics -lsfml-window -lsfml-system
```

SFML is not bundled, so install version 2 first. The graphical version loads its font from a fixed Windows path; change the `loadFromFile` line in `Connect4GUI.cpp` to a font on your machine before running it.
