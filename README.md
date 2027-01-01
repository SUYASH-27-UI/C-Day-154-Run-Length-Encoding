# C-Day-154-Run-Length-Encoding
# C Day 154 - Run-Length Encoding Compression

## Description
A C program that demonstrates Run-Length Encoding (RLE), a simple lossless compression technique.

## Features
- Compresses repeated characters.
- Decodes compressed text.
- Displays original and compressed text.
- Verifies restored data.
- Detects invalid compressed input.

## Technologies Used
- C Programming
- String Handling
- Arrays
- Loops
- Compression Algorithms

## File
`rle_compression.c`

## Compile
```bash
gcc rle_compression.c -o rle
```

## Run
```bash
./rle
```

## Example
Input: `AAAABBBCCDDDD`

Compressed: `A4B3C2D4`

## Learning Outcome
Learned the basics of lossless compression, character frequency counting and decompression.
