# C++ Syscall Person Registry

A low-level C++ person-information program built without the standard library, using Linux system calls and NASM assembly.

## About

This repository contains a set of progressively extended person-information programs, from a single record to a dynamically resizable collection.

I built this project using C++, Linux system calls, NASM assembly, dynamic memory allocation, input handling, and Git/GitHub. I used WSL as the Linux environment to compile and test the programs.

**Key features:**
- C++ compiled without the standard library (`-nostdlib`), linked with NASM system-call code
- Input handling and validation for names, ages, and confirmation prompts
- Dynamic memory allocation for multiple person records
- Resizing the collection up or down while preserving existing records
- Build script for Linux/WSL

## What I Implemented

### Part 1: GitHub Repository

I created and maintained the GitHub repository and used Git commits and branches to keep track of my work.

### Part 2: Basic C++ Program

I created the required basic C++ program with a `main()` function that returns 0.

### Part 3: Single Person Information

This part takes information for one person and displays it back to the user.

The program:

- Takes the person's name.
- Takes the person's age.
- Checks that the age contains digits only.
- Displays the entered information.
- Asks the user to confirm the information using `y` or `n`.

Example:

```text
Enter your name: Anshu
Enter your age: 23

Name: Anshu
Age: 23

Is this info is correct? (y/n): y
Information Confirmed.
```

### Part 4: Multiple Persons

I extended the program so that it can store information for multiple persons.

The program first asks for the number of persons, allocates enough memory for them, takes their names and ages, and then displays the stored information.

The input is checked so that invalid numeric input and an invalid number of persons are rejected.

### Part 5: Changing the Number of Persons

In the final part, I extended the multiple-person program so that the user can change the number of persons after entering the initial data.

The program can increase or decrease the number of persons, keeps the existing information that still fits in the new allocation, asks for details of any newly added persons, and releases the old memory after resizing.

## Files in the Repository

- `main.cpp` - Basic C++ program for Part 2.
- `part3.cpp` - Single-person implementation.
- `part4.cpp` - Multiple-person implementation.
- `part5.cpp` - Resizable multiple-person implementation.
- `build.sh` - Script used to build Parts 3, 4, and 5.
- `basicIO.cpp` - Supplied I/O source file.
- `basicIO.h` - Supplied I/O header file.
- `syscall.S` - Supplied NASM system-call implementation.
- `README.md` - Project documentation.

## How I Built It

The C++ programs were compiled without the standard library and linked with the supplied NASM system-call implementation.

The build script can be run in Linux/WSL with:

```bash
chmod +x build.sh
./build.sh
```

The main commands used by the script are:

```bash
nasm -f elf64 syscall.S -o syscall.o

g++ -c -fno-stack-protector part3.cpp -o part3.o
g++ -nostdlib -no-pie syscall.o part3.o -o part3

g++ -c -fno-stack-protector part4.cpp -o part4.o
g++ -nostdlib -no-pie syscall.o part4.o -o part4

g++ -c -fno-stack-protector part5.cpp -o part5.o
g++ -nostdlib -no-pie syscall.o part5.o -o part5
```

## Testing

I compiled and tested the programs in WSL.

I checked the following cases:

- Entering a person's name and age.
- Rejecting invalid numeric input.
- Confirming and rejecting the entered information.
- Entering multiple persons.
- Allocating memory according to the requested number of persons.
- Increasing the number of persons.
- Decreasing the number of persons.
- Keeping existing information after resizing.
- Releasing allocated memory after use.
- Building Parts 3, 4, and 5 successfully with the build script.

A successful build produced:

```text
Building Part 3...
Building Part 4...
Building Part 5...
All parts built successfully.
```

## Git and GitHub

I used Git to keep track of the changes made during development.

The final repository contains these two branches:

- `main` - Final integrated version of the project.
- `part3` - Part 3 development history.

Parts 4 and 5 were integrated into `main` before finalizing the repository.

The repository was checked with:

```bash
git status
git branch -a
git log --oneline --decorate --graph --all
```

## Generative AI Disclosure

I used Generative AI during the development of this project as a learning and debugging aid.

I used it mainly to understand the project requirements, learn unfamiliar C++ and Linux concepts, understand NASM system calls, debug compiler and linker errors, work through dynamic memory allocation, prepare build commands, use Git/GitHub, and plan testing.

I also used AI while preparing the README and organizing the repository.

The final code was reviewed by me, compiled and tested in WSL, and the GitHub repository was checked before publishing.

## Examples of AI Questions I Used

Some representative questions I asked while working on the project were:

- "How should I start this project?"
- "How should I implement the multiple-person functionality?"
- "How can I change the number of persons dynamically?"
- "How can I retain existing information when resizing?"
- "How do `syscall3` and `syscall6` work?"
- "How do I compile and link this C++ program without the standard library?"
- "Why am I getting this compiler or linker error?"
- "What do the `-c`, `-fno-stack-protector`, `-nostdlib`, and `-no-pie` options do?"
- "How do I assemble the `.S` file using NASM?"
- "How do I create, switch, commit, push, and verify Git branches?"
- "How should I test the final programs?"

## Final Note

This repository contains the source files, build script, supplied files, and documentation for the project. The final version was compiled, tested, and checked before publishing.
