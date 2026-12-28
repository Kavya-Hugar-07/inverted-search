# Inverted Search

A small search engine in C. It indexes the words in text files, then shows which files contain a word and how many times. The index is a hash table with linked lists.

## Features

- Create and display the word index
- Search for a word across all files
- Save the index to a `.txt` file
- Update a saved index with new files

## How it works

```text
hash table            word                files
[0]  a  ---------->  are    ---------->  file.txt (1) --> abc.txt (2) --> text.txt (1)
[7]  h  ---------->  hello  ---------->  file.txt (1) --> text.txt (1)
[26] not a letter
```

## Project structure

```text
inverted-search/
├── main.c        Menu and program flow
├── inverted.c    Checks and lists the input files
├── inverted.h    Structures and declarations
├── create.c      Builds the index
├── display.c     Prints the index
├── search.c      Searches for a word
├── save.c        Saves the index to a file
├── load.c        Loads a saved index
├── update.c      Adds new files to a saved index
├── exit.c        Exit message
├── Makefile      Build rules
├── file.txt      Sample input
├── abc.txt       Sample input
├── text.txt      Sample input
├── back.txt      Sample saved index
├── back1.txt     Sample saved index
├── backup.txt    Sample saved index
└── README.md
```

## Build and run

Needs Linux, GCC and Make.

```bash
make
./a.out file.txt abc.txt text.txt
```

Press Esc and then Enter to leave the search prompt.

## Terminal preview

```text
Select your choice among following operations:
1. Create Database
2. Display Database
3. Save Database
4. Search
5. Update Database
6. Exit

Enter your choice : 4

Enter word you want to search: hello
|------------------------------------------------------------------|
|INDEX      WORD       FILE COUNT      FILE NAME       WORD COUNT  |
|------------------------------------------------------------------|
|7          hello      2                file.txt        1          |
|                                       text.txt        1          |
|------------------------------------------------------------------|
```

## Author

Kavya S Hugar
