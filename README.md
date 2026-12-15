# My Cat S1a1

**Author:** Lucas Gabriel Da Cruz Leite

## Task

The task is to create `ex00/my_cat.c`, a C program that reproduces the basic behavior of the system `cat` command. It must read the files received as command-line arguments and print their contents. Command options are not required for this activity.

## Description

This project implements a simple file reader in C. The program processes one or more file paths, opens each file, reads its contents in a loop, writes the data to standard output, and closes the file before continuing. This preserves the order of the provided arguments.

## Installation

Clone the repository, enter the project directory, and compile the source file with a C compiler. For example, run `gcc ex00/my_cat.c -o ex00/my_cat`. Compilation should be completed before running the executable with sample text files.

## Usage

Run the executable followed by one or more file paths, such as `./ex00/my_cat file1 file2`. The program prints the contents of `file1` and then `file2` to standard output. Each input file is handled in argument order.

## Qwasar Reference

This implementation follows the My Cat S1a1 subject from Qwasar Season 01 Arc 01. The subject requires reading file arguments without handling command options. The related Unix reference is the `cat` manual page.

## Questions From the Subject

### What does the program receive?

It receives one or more file paths as command-line arguments.

### Does it need to support cat options?

No. The subject explicitly states that command options do not have to be handled.

### Why are files read in a loop?

A file can be larger than the buffer, so the program continues reading until the read operation returns zero.

### Why must each file be closed?

Closing each file releases its file descriptor after the program finishes processing that file.
