# RGB Triangle

A simple **C** program that draws a triangle with an RGB gradient in the console.

## Description

The program displays a triangle with a color gradient based on barycentric interpolation:

- 🔴 **Top** → pure red (R)
- 🟢 **Bottom left** → pure green (G)
- 🔵 **Bottom right** → pure blue (B)
- ⚪ **Center** → a blend of all three channels

## Requirements

- GCC compiler
- Console with ANSI escape sequence support (Windows 10/11, Linux, macOS)
- Unicode-supporting font (e.g., Consolas, Cascadia Code)

## Compilation
gcc main.c -o rbg-triangle
