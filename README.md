# OOPD Assignment 1

**Name:** Abhiyanshu Anand  
**Roll Number:** MT26009  
**Course:** Object-Oriented Programming and Design (OOPD)

## About the Assignment

This repository contains my work for Assignment 1 of Object-Oriented Programming and Design (OOPD).

The assignment was completed using C++, Linux system calls, NASM assembly, dynamic memory allocation, input handling, and Git/GitHub for version control. The programs were compiled and tested in a Linux environment using WSL.

## Assignment Parts

### Part 1: GitHub Repository

A GitHub repository was created and maintained for the assignment using Git. Git branches and commits were used to track the development of the different parts of the assignment.

### Part 2: Basic C++ Program

The required basic C++ program was created and built as part of the assignment.

### Part 3: Single Person Information

A program was implemented to take and display information about one person using the supplied system call implementation.

The program:

- Takes a person's name as input.
- Takes a person's age as input.
- Displays the entered name and age.
- Asks the user to confirm whether the information is correct.

Example interaction:

```text
Enter your name: Anshu
Enter your age: 23

Name: Anshu
Age: 23

Is this info is correct? (y/n): y
Information Confirmed.
```

### Part 4: Multiple Persons

The program was extended to support information for multiple persons.

The program:

- Takes the number of persons.
- Dynamically allocates memory for the required number of persons.
- Takes the name and age of each person.
- Displays the details of all entered persons.
- Releases the allocated memory after use.

### Part 5: Changing the Number of Persons

The multiple-person program was further extended to allow the number of persons to be changed after the initial input.

The program:

- Takes the initial number of persons.
- Stores information for each person.
- Displays the current information.
- Allows the user to change the number of persons.
- Supports both increasing and decreasing the number of persons.
- Retains the required existing information when resizing.
- Releases dynamically allocated memory after use.

## Repository Files

- `MT26009_main.cpp` - Basic C++ program.
- `MT26009_part3.cpp` - Implementation of Part 3.
- `MT26009_part4.cpp` - Implementation of Part 4.
- `MT26009_part5.cpp` - Implementation of Part 5.
- `MT26009_build.sh` - Build script for Parts 3, 4, and 5.
- `basicIO.cpp` - Supplied basic I/O implementation.
- `basicIO.h` - Supplied basic I/O header file.
- `syscall.S` - Supplied NASM assembly file for Linux system calls.
- `README.md` - Assignment documentation.

## Building the Programs

The programs are compiled into object files and linked with the supplied NASM assembly implementation.

The build script can be used as follows:

```bash
chmod +x MT26009_build.sh
./MT26009_build.sh
```

The build script builds:

- Part 3
- Part 4
- Part 5

Example commands used during development:

```bash
nasm -f elf64 syscall.S -o syscall.o

g++ -c -fno-stack-protector MT26009_part3.cpp -o MT26009_part3.o
g++ -nostdlib -no-pie syscall.o MT26009_part3.o -o MT26009_part3

g++ -c -fno-stack-protector MT26009_part4.cpp -o MT26009_part4.o
g++ -nostdlib -no-pie syscall.o MT26009_part4.o -o MT26009_part4

g++ -c -fno-stack-protector MT26009_part5.cpp -o MT26009_part5.o
g++ -nostdlib -no-pie syscall.o MT26009_part5.o -o MT26009_part5
```

## Testing

The programs were compiled and tested in a Linux/WSL environment.

The following functionality was tested:

- Taking a person's name and age.
- Displaying entered information.
- Confirming information.
- Handling multiple persons.
- Dynamically allocating memory.
- Increasing the number of persons.
- Decreasing the number of persons.
- Retaining existing information after resizing.
- Releasing dynamically allocated memory after use.
- Building all required parts successfully using the build script.

The build script was successfully executed using:

```bash
./MT26009_build.sh
```

The output was:

```text
Building Part 3...
Building Part 4...
Building Part 5...
All parts built successfully.
```

## Git and GitHub

Git and GitHub were used for version control throughout the assignment.

The final repository contains two branches:

- `main` - Final integrated version containing the completed assignment.
- `MT26009_part3` - Branch preserving the Part 3 implementation history.

The work from Parts 4 and 5 was integrated into the final `main` branch before the repository was finalized.

The final repository status was verified using:

```bash
git status
git branch -a
git log --oneline --decorate --graph --all
```

The final working tree was clean, and the repository contained only the required branches.

## Generative AI Disclosure

Generative AI was used as an assistance and learning tool during the development of this assignment.

AI was used to help with:

- Understanding the assignment requirements.
- Understanding the implementation approach for each part.
- Learning and understanding C++ concepts.
- Understanding Linux system calls and NASM assembly.
- Debugging compiler and linker errors.
- Understanding dynamic memory allocation.
- Understanding input handling.
- Preparing and checking build commands.
- Understanding Git and GitHub commands.
- Testing and verifying the implementation.
- Setting up the Linux/WSL development environment.
- Preparing and improving the project documentation.

The use of AI was primarily for guidance, explanations, debugging assistance, and understanding the development process.

## Representative AI Prompts and Questions

The following types of questions and prompts were used while developing the assignment.

### Assignment and Implementation

- "How should I start this assignment?"
- "What are the steps required to complete this assignment?"
- "What should I implement in the next part?"
- "How should I implement the multiple-person functionality?"
- "How can I dynamically change the number of persons?"
- "How can existing information be retained when resizing?"
- "How should this part of the program be tested?"

### C++ and Technical Questions

- "How do I compile this C++ program?"
- "Why am I getting this compiler error?"
- "How can I resolve an undefined reference error?"
- "How can dynamic memory allocation work in this implementation?"
- "How should input handling and buffer management be implemented?"
- "How do the supplied system call functions work?"
- "How do I assemble the assembly source using NASM?"
- "How do I link the program correctly?"

### Compiler and Linker Errors

AI was also used to understand and debug errors encountered during development, including:

- `expected primary-expression before ']' token`
- `ISO C++ forbids comparison between pointer and integer`
- `undefined reference to 'operator new[](unsigned long)'`
- `undefined reference to 'operator delete[](void*)'`
- `undefined reference to '__cxa_throw_bad_array_new_length'`
- `undefined reference to '__gxx_personality_v0'`
- Errors related to `syscall3` and `syscall6`

### Build Commands and Compiler Flags

Questions were asked about commands and flags such as:

```bash
g++ -c
g++ -fno-stack-protector
g++ -nostdlib
g++ -no-pie
nasm -f elf64
```

This included understanding:

- The purpose of the `-c` flag.
- Why `-fno-stack-protector` was used.
- The purpose of `-nostdlib`.
- The purpose of `-no-pie`.
- How NASM produces an object file.

### Git and GitHub

AI assistance was used to understand Git and GitHub operations such as:

- Checking the current branch.
- Creating and switching branches.
- Committing and pushing changes.
- Checking whether the working tree is clean.
- Updating the local branch from the remote repository.
- Removing unnecessary branches.
- Verifying the final branch structure.
- Checking ignored build files.

Commands used during repository management included:

```bash
git status
git branch -a
git branch -vv
git switch main
git switch MT26009_part3
git add
git commit
git push
git pull --ff-only
git fetch --prune
git check-ignore -v
git log --oneline --decorate --graph --all
```

### Linux and WSL

AI was also used for guidance related to setting up and using the Linux development environment.

This included:

- Setting up and using WSL.
- Installing the required build tools.
- Installing `g++`.
- Installing NASM.
- Installing Git.
- Making the build script executable.
- Running the build script.
- Checking the installed tool versions.

Commands used included:

```bash
sudo apt update
sudo apt install -y build-essential nasm git

chmod +x MT26009_build.sh
./MT26009_build.sh

g++ --version
nasm -v
git --version
bash --version
```

### Testing and Submission

AI assistance was used for guidance on:

- Identifying suitable test cases.
- Testing the different program parts.
- Verifying the build script.
- Checking generated executables and object files.
- Verifying ignored build files.
- Checking the final Git repository status.
- Creating and verifying the final ZIP submission.

Commands used during verification included:

```bash
git status
git branch -a
git check-ignore -v MT26009_part3 MT26009_part3.o MT26009_part4 MT26009_part5
```

## AI Assistance Summary

Generative AI was used for learning, guidance, debugging, implementation assistance, testing guidance, Git/GitHub support, Linux/WSL setup, and documentation.

The final programs were compiled and tested in a Linux/WSL environment before finalizing the repository. The final repository state, build process, source files, and submission contents were also reviewed before submission.