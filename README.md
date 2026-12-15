# My Cat S1a1

**Author:** Lucas Gabriel Da Cruz Leite

## Description

This project implements the basic behavior of the system cat command. It reads each file received as a command-line argument and writes its contents to standard output. Options are not required by the subject.

## Implementation

The program uses open to access each file, read to process its contents in blocks, write to display the data, and close to release the file descriptor.

## Questions from the subject

### What does the program receive?
It receives one or more file paths as command-line arguments.

### Does it need to support cat options?
No. The subject explicitly says that options do not have to be handled.

### Why are files read in a loop?
A file can be larger than the buffer, so the program continues reading until read returns zero.

### Why must each file be closed?
Closing each file releases its file descriptor after processing.

### What happens if a file cannot be opened?
The program skips that file and continues processing the remaining arguments.

## Author

Lucas Gabriel Da Cruz Leite
