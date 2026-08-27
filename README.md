## \# OOPD Assignment 1

## 

## \*\*Name:\*\* Abhiyanshu Anand  

## \*\*Roll Number:\*\* MT26009  

## \*\*Course:\*\* Object-Oriented Programming and Design (OOPD)

## 

## \## About the Assignment

## 

## This repository contains my work for Assignment 1 of Object-Oriented Programming and Design.

## 

## The assignment was completed step by step using C++, Linux system calls, NASM assembly, dynamic memory allocation, input validation, and Git/GitHub.

## 

## The assignment includes the following parts:

## 

## 1\. Creating and maintaining the GitHub repository.

## 2\. Writing and building a basic C++ program without using the standard library.

## 3\. Using the supplied assembly file and direct system calls to take a person's name and age, display the information, and confirm it.

## 4\. Extending the program to handle multiple persons using dynamic memory allocation.

## 5\. Extending the program so that the number of persons can be changed after the initial input.

## 

## \## Files

## 

## \- `MT26009\_main.cpp` - Basic C++ program.

## \- `MT26009\_part3.cpp` - Implementation of Part 3.

## \- `MT26009\_part4.cpp` - Implementation of Part 4 using dynamic memory allocation.

## \- `MT26009\_part5.cpp` - Implementation of Part 5 with changing the number of persons.

## \- `MT26009\_build.sh` - Build script.

## \- `basicIO.cpp` - Supplied basic I/O implementation.

## \- `basicIO.h` - Supplied basic I/O header.

## \- `syscall.S` - Assembly implementation of system calls.

## \- `README.md` - Assignment documentation.

## 

## \## Build Technique

## 

## The programs are compiled without linking the standard C++ library.

## 

## The C++ source files are first compiled into object files using:

## 

## `g++ -c -fno-stack-protector`

## 

## The supplied assembly file is assembled using NASM:

## 

## `nasm -f elf64 syscall.S -o syscall.o`

## 

## The object files are then linked using:

## 

## `g++ -nostdlib -no-pie`

## 

## The programs use the supplied assembly system-call functions for input, output, memory allocation, memory deallocation, and program termination.

## 

## \## Git Branches

## 

## The assignment was developed using separate Git branches for the different parts.

## 

## \- `main` - Initial assignment files and basic program.

## \- `MT26009\_part3` - Part 3 implementation.

## \- `MT26009\_part4` - Part 4 implementation.

## \- `MT26009\_part5` - Part 5 implementation.

## 

## Each completed part was committed and pushed to the corresponding GitHub branch.

## 

## \## Testing

## 

## The programs were tested after compilation and linking.

## 

## Part 3 was tested with name and age input and confirmation using `y` and `n`.

## 

## Part 4 was tested with multiple persons and dynamic memory allocation.

## 

## Part 5 was tested by increasing and decreasing the number of persons. Existing information was retained when the number was decreased, and new information was entered when the number was increased.

## 

## Input validation was also tested using invalid values such as alphabetic characters for age and invalid responses for the confirmation input.

## 

## \## Generative AI Disclosure

## 

## Generative AI was used during the development of this assignment as an assistance and learning tool.

## 

## I used it mainly for understanding the assignment requirements, debugging errors, understanding compiler and linker errors, understanding system calls and assembly, checking the logic of my implementation, and understanding Git commands.

## 

## The main questions/prompts I used included:

## 

## 1\. "How many parts are left in the assignment?"

## 

## 2\. "How do I start Part 4 after changing my local folder name?"

## 

## 3\. "Give me the code for the next part."

## 

## 4\. "Why am I getting this compilation error?"

## 

## 5\. "How can I fix the undefined reference to \_\_stack\_chk\_fail?"

## 

## 6\. "Why am I getting undefined references to operator new\[] and operator delete\[] when using -nostdlib?"

## 

## 7\. "Give me the full correct code."

## 

## 8\. "Is there a way to cut and paste the code into the terminal?"

## 

## 9\. "Explain how to use Notepad when I am unable to paste into nano."

## 

## 10\. "What should I do after completing and testing the part?"

## 

## 11\. "Explain the Git commands, branches, commits, and push process."

## 

## 12\. "Check whether the final Git branch and repository structure are correct."

## 

## 13\. "Check the final submission folder and ZIP contents."

## 

## The generated code and suggestions were reviewed, compiled, tested, and modified during the assignment development process.

