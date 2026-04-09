## Program: Sequence using fork()

### Description
A C program that creates a child process using fork(). The child process generates a sequence by dividing the input number by 2 until it reaches 1.

### Features
- Input via command-line argument
- Validates positive integer
- Uses fork() to create child process
- Parent uses wait() for synchronization

### Example
Input:
./sequence 8

Output:
8 4 2 1
