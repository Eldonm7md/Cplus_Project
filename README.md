# C++ Problem-Solving Journey

This repository documents my progress in learning C++ through Abu-Hadhoud's Programming Advices courses. It contains my original solutions to exercises from Problem Solving Level 1 and Problem Solving Level 2.

The solutions are kept in the style in which I wrote them while learning. The repository organization, filenames, and Visual Studio project metadata are maintained separately so the history of that learning process remains visible.

## Repository structure

```text
Cplus_Project/
|-- 01-Problem-Solving-Level-1/   # 26 Level 1 solutions
|-- 02-Problem-Solving-Level-2/   # 5 Level 2 solutions
|-- Course3.sln                   # Visual Studio solution
|-- Course3.vcxproj               # Visual Studio C++ project
|-- Course3.vcxproj.filters       # Solution Explorer organization
|-- .gitignore
`-- README.md
```

## Topics covered

The exercises practice foundational C++ and problem-solving concepts, including:

- Console input and output
- Variables, data types, arithmetic, and type conversion
- Conditions, `switch` statements, and enumerations
- `for`, `while`, and `do-while` loops
- Functions and parameter passing
- Arrays, structures, and strings
- Number problems such as primes, perfect numbers, factorials, and powers
- Breaking a problem into small reusable functions

## Running a solution

Every `.cpp` file is a standalone exercise and may contain its own `main()` function. They must not all be linked into one executable at the same time.

### Visual Studio

1. Open `Course3.sln` in Visual Studio 2022.
2. In Solution Explorer, find the exercise under one of the two level folders.
3. Open the properties of the currently selected source file and set **Excluded From Build** to **Yes** for all configurations.
4. Open the properties of the exercise you want to run and set **Excluded From Build** to **No** for the active configuration.
5. Build and run the project.

`02-Problem-Solving-Level-2/PrintReversedNumber.cpp` is selected as the default build target so the solution builds immediately after cloning.

### Command line

Compile one source file at a time with a C++ compiler. For example, with Microsoft C++ Build Tools:

```powershell
cl /EHsc "02-Problem-Solving-Level-2\PrintReversedNumber.cpp"
```

With GCC or Clang, use the corresponding compiler and select a C++ standard supported by the exercise:

```bash
g++ -std=c++17 02-Problem-Solving-Level-2/PrintReversedNumber.cpp -o solution
```

## Notes

- Generated Visual Studio files and build artifacts are excluded from version control.
- The solution and project files use relative paths; no machine-specific directory is stored in the repository.
- An Object-Oriented Programming folder will be added later, when that stage of the learning journey begins.
