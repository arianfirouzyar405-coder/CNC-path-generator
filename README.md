# CNC Path Generator

This is a small C++ console program I wrote for my father's CNC work.

It generates simple CNC-style coordinate paths along a chosen axis (X, Y, or Z),
with a "bouncing" behavior on the other two axes. It also includes safety checks
to prevent infinite loops and invalid step sizes.

## Features

- Choose main axis: `x`, `y`, or `z`
- Supports decimal step values (double)
- Validates that `(finish - start) / function` is a positive integer number of steps
- Prints a basic G-code style header and footer
- Outputs all X, Y, Z coordinates for the path
