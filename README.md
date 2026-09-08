# OOPD Assignment 1

**Name:** Abhiyanshu Anand  
**Roll Number:** MT26009  
**Course:** Object-Oriented Programming and Design (OOPD)

## About the Assignment

This repository contains my work for Assignment 1 of Object-Oriented Programming and Design (OOPD).

The assignment was completed using C++, Linux system calls, NASM assembly, dynamic memory allocation, input handling, and Git/GitHub for version control.

The programs were compiled and tested in a Linux environment using WSL.

## Assignment Parts

### Part 1: GitHub Repository

Created and maintained the GitHub repository for the assignment using Git.

### Part 2: Basic C++ Program

Created and built the required basic C++ program.

### Part 3: Single Person Information

Implemented a program using the supplied system call implementation to:

- Take a person's name as input.
- Take a person's age as input.
- Display the entered name and age.
- Ask the user whether the information is correct.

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

Extended the program to support multiple persons.

The program:

- Takes the number of persons.
- Dynamically allocates memory for the persons.
- Takes the name and age of each person.
- Displays the details of all entered persons.

### Part 5: Changing the Number of Persons

Extended the multiple-person program to allow resizing the number of persons.

The program:

- Takes the initial number of persons.
- Stores information for each person.
- Displays the current information.
- Allows the user to change the number of persons.
- Supports increasing or decreasing the number of persons.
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
- Dynamic memory allocation.
- Increasing the number of persons.
- Decreasing the number of persons.
- Retaining existing information after resizing.
- Releasing dynamically allocated memory after use.
- Building all required parts successfully using the build script.

The build script was successfully executed using:

```bash
./MT26009_build.sh
```

The successful output was:

```text
Building Part 3...
Building Part 4...
Building Part 5...
All parts built successfully.
```

## Git and GitHub

Git and GitHub were used for version control during the development of the assignment.

The final repository contains two branches:

- `main`
- `MT26009_part3`

The `main` branch contains the final integrated repository state.

The repository status was verified using:

```bash
git status
git branch -a
git log --oneline --decorate --graph --all
```

The final repository was checked to ensure that the working tree was clean before submission.

## Generative AI Disclosure

Generative AI was used as an assistance and learning tool during the development of this assignment.

AI was used to assist with:

- Understanding the assignment requirements.
- Understanding the implementation approach.
- Learning C++ syntax and concepts.
- Understanding Linux system calls.
- Understanding NASM assembly.
- Debugging compiler and linker errors.
- Understanding dynamic memory allocation without relying on the standard C++ library.
- Understanding input handling and validation.
- Preparing and checking build commands.
- Understanding Git and GitHub commands.
- Testing and verifying the implementation.
- Preparing and improving the project documentation.

The final source files were reviewed, compiled, tested, committed, and managed by me.

## AI Prompts and Questions Used

The following representative prompts and questions were used while developing the assignment.

### Assignment and Implementation

- "How should I start this assignment?"
- "Tell me the steps required to complete this assignment."
- "What should I do after completing this part?"
- "How many parts are remaining?"
- "Explain what I need to implement in the next part."
- "How should I implement the multiple-person functionality?"
- "How should I change the number of persons dynamically?"
- "How can I retain existing information when resizing the number of persons?"
- "Give me the correct implementation and explain how to use it."

### C++ and Technical Questions

- "How do I compile this C++ program?"
- "Why am I getting this compiler error?"
- "How can I resolve an undefined reference error?"
- "How can dynamic memory allocation work without the standard C++ library?"
- "How should input validation and buffer handling be implemented?"
- "How do `syscall3` and `syscall6` work?"
- "How do I assemble `syscall.S` using NASM?"
- "How do I link the program without the standard C++ library?"
- "What do the compiler and linker flags mean?"

### Compiler and Linker Errors Discussed

AI assistance was used to understand errors including:

- `expected primary-expression before ']' token`
- `ISO C++ forbids comparison between pointer and integer`
- `undefined reference to 'operator new[](unsigned long)'`
- `undefined reference to 'operator delete[](void*)'`
- `undefined reference to '__cxa_throw_bad_array_new_length'`
- `undefined reference to '__gxx_personality_v0'`
- Errors related to `syscall3` and `syscall6`

### Build Commands and Flags

Questions were asked about commands and flags including:

```bash
g++ -c
g++ -fno-stack-protector
g++ -nostdlib
g++ -no-pie
nasm -f elf64
```

Questions included:

- "What does the `-c` flag do?"
- "Why is `-fno-stack-protector` used?"
- "Why is `-nostdlib` required?"
- "What does `-no-pie` do?"
- "How does NASM generate an object file?"

### Git and GitHub

AI assistance was used for questions such as:

- "How do I check the current Git branch?"
- "How do I create and switch branches?"
- "How do I commit and push changes?"
- "How do I check whether my working tree is clean?"
- "How do I update my local branch from GitHub?"
- "How do I delete unnecessary branches?"
- "How do I verify that only the required branches remain?"
- "How do I check ignored build files?"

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

AI assistance was also used for:

- Setting up a Linux environment using WSL.
- Installing the required build tools.
- Installing `g++`.
- Installing NASM.
- Installing Git.
- Making the build script executable.
- Running the build script.
- Checking available disk space and system information.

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

AI assistance was used for:

- Identifying test cases.
- Testing all program parts.
- Verifying the build script.
- Checking generated executables.
- Checking ignored object files and executables.
- Verifying Git repository status.
- Creating and verifying the final ZIP submission.

Commands used included:

```bash
git status
git check-ignore -v MT26009_part3 MT26009_part3.o MT26009_part4 MT26009_part5
```

## AI Assistance Summary

Generative AI was used for guidance, learning, debugging, implementation assistance, testing guidance, Git/GitHub support, Linux/WSL setup, and documentation.

AI was not used as a substitute for testing the final submission. The final programs were compiled and tested by me in a Linux/WSL environment.

The final repository state, build process, source files, and submission contents were reviewed and managed by me.