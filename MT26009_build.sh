#!/bin/bash

# Roll No.: MT26009
# Name: Abhiyanshu Anand

set -e

echo "Building Part 3..."
nasm -f elf64 syscall.S -o syscall.o
g++ -c -fno-stack-protector MT26009_part3.cpp -o MT26009_part3.o
g++ -nostdlib -no-pie syscall.o MT26009_part3.o -o MT26009_part3

echo "Building Part 4..."
g++ -c -fno-stack-protector MT26009_part4.cpp -o MT26009_part4.o
g++ -nostdlib -no-pie syscall.o MT26009_part4.o -o MT26009_part4

echo "Building Part 5..."
g++ -c -fno-stack-protector MT26009_part5.cpp -o MT26009_part5.o
g++ -nostdlib -no-pie syscall.o MT26009_part5.o -o MT26009_part5

echo "All parts built successfully."