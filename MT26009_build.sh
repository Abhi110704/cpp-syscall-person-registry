#!/bin/bash

# Roll No.: MT26009
# Name: Abhiyanshu Anand

nasm -f elf64 syscall.S -o syscall.o
g++ -c -fno-stack-protector MT26009_part3.cpp -o MT26009_part3.o
g++ -nostdlib -no-pie syscall.o MT26009_part3.o -o MT26009_part3
