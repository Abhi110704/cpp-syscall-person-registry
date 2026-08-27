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
- `syscall.S` - Supplied NASM assembly file for system calls.
- `README.md` - Assignment documentation.

## Build

The programs are compiled into object files and linked with the supplied NASM assembly file.

Example commands used during development:

```bash
g++ -c -fno-stack-protector MT26009_part5.cpp -o MT26009_part5.o
nasm -f elf64 syscall.S -o syscall.o
g++ -nostdlib -no-pie syscall.o MT26009_part5.o -o MT26009_part5
```

The supplied build script can also be used for compilation.

## Testing

The programs were compiled and tested in the Linux/WSL environment.

The following cases were tested:

- Taking a person's name and age.
- Rejecting non-numeric input for age.
- Confirming information using `y` or `Y`.
- Rejecting invalid confirmation input.
- Taking information for multiple persons.
- Dynamically allocating memory for multiple persons.
- Increasing the number of persons and entering additional information.
- Decreasing the number of persons while retaining the required existing information.
- Releasing dynamically allocated memory after use.

## Git and GitHub

The assignment was developed using separate Git branches for the different parts:

- `main`
- `MT26009_part3`
- `MT26009_part4`
- `MT26009_part5`

Each part was committed separately and pushed to the corresponding GitHub branch.

## Generative AI Disclosure

Generative AI was used during the development of this assignment as an assistance and learning tool.

I used AI for understanding the assignment requirements, debugging compiler and linker errors, understanding C++ syntax and concepts, understanding Linux system calls and NASM assembly, preparing and checking build commands, understanding Git/GitHub commands, testing the programs, and preparing this README.

The code was compiled and tested by me in the Linux/WSL environment before being committed and pushed to GitHub.

## AI Prompts and Questions Used

The following prompts and questions were used during the development of the assignment:

1. "Now tell me how to start this assignment."
2. "what to do in readme I'm in readme file content in humanisee"
3. "Done After this"
4. "I'm on Windows not in Artix"
5. "how to remain"
6. "tell me step and command"
7. "tell me step by step"
8. "after this"
9. "With No Comments Just name and roll no and humanise"
10. "After that"
11. "How many Parts are Left"
12. "My Powershell is closed how to start for part4 I have changed my Folder Name in local OOPD_Assignment"
13. "First lets complete the assignment then we will understand each and every steps concepts flag why that's used everything but after the completion of assignment"
14. "give me full correct code is there any way to cut and paste"
15. "unable to paste in nano"
16. "then"
17. "give me code"
18. "so tell me what to do"
19. "Readme With my information and questions"
20. "As discussed, generative AI is allowed, but the prompts should be disclosed in the README file."
21. "I don't get where in the readme it's mentioned for the Ai prompt can you update readme from everywhere i.e main and sub branchs too"
22. "First give me proper readme and then tell me code"
23. "This is incomplete"
24. "create a proper notepad file with readme and replace it"
25. "After that"
26. "With No Comments Just name and roll no and humanise"
27. "First give me proper readme and then tell me code"

### Debugging and Technical Questions

During development, I also asked AI for help with compiler, linker, and implementation errors, including:

- `expected primary-expression before ']' token`
- `ISO C++ forbids comparison between pointer and integer`
- `undefined reference to 'operator new[](unsigned long)'`
- `undefined reference to 'operator delete[](void*)'`
- `undefined reference to '__cxa_throw_bad_array_new_length'`
- `undefined reference to '__gxx_personality_v0'`
- Errors related to `syscall3` and `syscall6`.
- Questions about compiling with `g++`.
- Questions about assembling `syscall.S` using NASM.
- Questions about linking without the standard C++ library.
- Questions about the flags `-c`, `-fno-stack-protector`, `-nostdlib`, and `-no-pie`.
- Questions about dynamic memory allocation using system calls.
- Questions about input validation and buffer handling.
- Questions about changing the number of persons and retaining existing information.
- Questions about Git branches, commits, pushing changes to GitHub, and checking repository status.
- Questions about creating and verifying the final ZIP submission.

## AI Assistance Summary

Generative AI was used for guidance, debugging, explanations, code assistance, testing guidance, Git/GitHub assistance, and documentation.

I reviewed, modified, compiled, tested, committed, and pushed the final source files myself.
