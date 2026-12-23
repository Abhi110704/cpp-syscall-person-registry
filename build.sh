#!/bin/bash

# Name: Abhiyanshu Anand

set -e

echo "Building Part 3..."
nasm -f elf64 syscall.S -o syscall.o
g++ -c -fno-stack-protector part3.cpp -o part3.o
g++ -nostdlib -no-pie syscall.o part3.o -o part3

echo "Building Part 4..."
g++ -c -fno-stack-protector part4.cpp -o part4.o
g++ -nostdlib -no-pie syscall.o part4.o -o part4

echo "Building Part 5..."
g++ -c -fno-stack-protector part5.cpp -o part5.o
g++ -nostdlib -no-pie syscall.o part5.o -o part5

echo "All parts built successfully."