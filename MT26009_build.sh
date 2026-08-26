#!/bin/bash

# Roll No.: MT26009
# Name: Abhiyanshu Anand

nasm -f elf64 syscall.S -o syscall.o
g++ -c MT26009_main.cpp -o MT26009_main.o
g++ -nostdlib -no-pie syscall.o MT26009_main.o -o MT26009_program
