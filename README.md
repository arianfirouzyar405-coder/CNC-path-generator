# CNC Path Generator

A C++ console prototype for exploring repeating paths in three dimensions. I wrote it after my father described a task from his CNC work. This first version explores the coordinate pattern and does not yet cover his full workflow.

> **Prototype only.** The program prints G-code-style text. The output has not been validated for machine use. Do not run it on CNC equipment.

## How the pattern works

Choose a main axis (`x`, `y` or `z`). Enter a starting value, a step size (called “function” in the prompts) and an endpoint. For each of the other two axes, enter the two values to alternate between.

For example, moving X from 0 to 6 in steps of 2 gives the following intended pattern. This table shows the positions after each full step, not the raw console output.

| Step | X | Y | Z |
| ---: | ---: | ---: | ---: |
| Start | 0 | 0 | 0 |
| 1 | 2 | 4 | 1 |
| 2 | 4 | 0 | 0 |
| 3 | 6 | 4 | 1 |

## Known limitations

- The program checks for a near-zero step, a wrong direction and a non-integer step count. A one-step X path can still overshoot the endpoint and loop indefinitely.
- Input handling assumes numeric values. Some console commands depend on Windows.
- Invalid input can call `main()` recursively, which is not valid standard C++.

## Next steps

1. Compare one expected path from the workshop with the prototype’s output.
2. Replace recursive retries with a loop and use a fixed step count for path generation.
3. Test one-step, descending, decimal and invalid inputs on all three axes.

[Read the C++ source](./CNC%20path%20generator.cpp)
