# Smart File Organizer
// some random comment
A simple C++ console application for scanning and organizing files in a selected directory.

## Overview
This project takes a directory path from the user, verifies that it exists, and scans the contents of that directory. The current implementation lists the files found inside the folder.

## Current Features
- Prompts the user to enter a directory path
- Checks whether the directory exists
- Validates that the input is a directory
- Displays files found in the target directory

## Planned Features
- Detect file types such as images, videos, and documents
- Create category folders automatically
- Move files into their matching folders based on extension

## Project Files
- `main.cpp` - Entry point of the program
- `organizer.cpp` - Implements the file organization logic
- `organizer.h` - Declares the `organizeFiles` function

## Build Instructions
Compile the program with a C++17-compatible compiler, for example:

```bash
g++ -std=c++17 [main.cpp](http://_vscodecontentref_/1) [organizer.cpp](http://_vscodecontentref_/2) -o organizer
