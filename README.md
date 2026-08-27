# OOPD Assignment 1

**Name:** Abhiyanshu Anand  
**Roll Number:** MT26009  
**Course:** Object-Oriented Programming and Design (OOPD)

## About the Assignment

This repository contains my work for Assignment 1 of Object-Oriented Programming and Design.

The assignment was completed step by step using C++, Linux system calls, NASM assembly, dynamic memory allocation, input validation, and Git/GitHub.

## Assignment Parts

1. Creating and maintaining the GitHub repository.
2. Writing and building a basic C++ program without using the standard library.
3. Using the supplied assembly file and direct system calls to take a person's name and age, display the information, and confirm it.
4. Extending the program to handle multiple persons using dynamic memory allocation.
5. Extending the program so that the number of persons can be changed after the initial input.

## Files

- `MT26009_main.cpp` - Basic C++ program.
- `MT26009_part3.cpp` - Implementation of Part 3.
- `MT26009_part4.cpp` - Implementation of Part 4.
- `MT26009_part5.cpp` - Implementation of Part 5.
- `MT26009_build.sh` - Build script.
- `basicIO.cpp` - Supplied basic I/O implementation.
- `basicIO.h` - Supplied basic I/O header.
- `syscall.S` - Assembly implementation of system calls.
- `README.md` - Assignment documentation.

## Build

The programs are compiled into object files and linked with the supplied NASM assembly file.

Example commands used during development:

```bash
g++ -c -fno-stack-protector MT26009_part5.cpp -o MT26009_part5.o
nasm -f elf64 syscall.S -o syscall.o
g++ -nostdlib -no-pie syscall.o MT26009_part5.o -o MT26009_part5