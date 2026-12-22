# File Handling in C Programming

File handling in C allows us to **store data permanently in a file and
retrieve it whenever required**.

Normally, variables store data in RAM. When a program terminates, that
data is lost. File handling lets us save information in files such as
`.txt` and `.dat`, so it can be used again later.

## 1. Why Do We Need File Handling?

Imagine creating a Student Management System.

**Without file handling:** - Enter student details. - Store them in
variables. - Close the program. - The data is lost.

**With file handling:** - Enter student details. - Save them in a
file. - Close the program. - Open the program again. - Retrieve the
previously saved details.

## 2. Types of Files in C

There are two main types of files:

Text File Binary File

---

Stores data as readable characters Stores data in binary form
Can be read using a text editor Not normally human-readable
Example: `.txt` Example: `.dat`

## 3. File Pointer (`FILE *`)

In C, a file pointer is used to access and manipulate files.

```c
FILE *fp;
```

- `FILE` is a type defined in the `stdio.h` header file.
- `fp` is the file pointer.
- It is used with functions such as `fopen()`, `fprintf()`, and
  `fclose()`.

## 4. Opening a File --- `fopen()`

The `fopen()` function opens a file.

**Syntax:**

```c
fp = fopen("filename.txt", "mode");
```

### File opening modes

---

Mode Meaning

---

`"r"` Opens an existing file for reading

`"w"` Opens for writing; creates the file
or overwrites existing content

`"a"` Opens for appending; new data is
added at the end

`"r+"` Opens an existing file for reading
and writing

`"w+"` Opens for reading and writing;
creates or overwrites the file

`"a+"` Opens for reading and appending

---

**Example:**

```c
FILE *fp;
fp = fopen("data.txt", "w");
```

Always check whether the file opened successfully:

```c
if (fp == NULL)
{
    printf("File cannot be opened!");
    return 1;
}
```

## 5. Writing Data into a File

### A. `fprintf()`

Works similarly to `printf()`, but writes formatted data into a file.

```c
fprintf(fp, "Hello World!");
```

### B. `fputc()`

Writes one character into a file.

```c
fputc('A', fp);
```

### C. `fputs()`

Writes a string into a file.

```c
fputs("Hello C Programming", fp);
```

## 6. Reading Data from a File

### A. `fscanf()`

Reads formatted data from a file.

```c
int num;
fscanf(fp, "%d", &num);
```

### B. `fgetc()`

Reads one character at a time.

```c
char ch;
ch = fgetc(fp);
```

### C. `fgets()`

Reads a line or a specified number of characters from a file.

```c
char str[100];
fgets(str, sizeof(str), fp);
```

## 7. Complete Program: Write and Read a File

This program writes a message into `data.txt`, closes the file, opens it
again in read mode, and displays the saved message.

```c
#include <stdio.h>

int main()
{
    FILE *fp;
    char data[100];

    // Open the file in write mode
    fp = fopen("data.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    // Write data into the file
    fprintf(fp, "Welcome to C File Handling!");

    // Close the file
    fclose(fp);

    // Open the file in read mode
    fp = fopen("data.txt", "r");

    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    // Read data from the file
    if (fgets(data, sizeof(data), fp) != NULL)
    {
        printf("Data from file: %s\n", data);
    }

    // Close the file
    fclose(fp);

    return 0;
}
```

**Output:**

```text
Data from file: Welcome to C File Handling!
```

## 8. Closing a File --- `fclose()`

After completing file operations, close the file using `fclose()`.

**Syntax:**

```c
fclose(fp);
```

Closing a file: - Releases resources associated with the file. - Ensures
buffered output is properly written. - Helps prevent unnecessary
resource usage.

## 9. Important File Handling Functions

Function Purpose

---

`fopen()` Opens a file
`fclose()` Closes a file
`fprintf()` Writes formatted data
`fscanf()` Reads formatted data
`fputc()` Writes one character
`fgetc()` Reads one character
`fputs()` Writes a string
`fgets()` Reads a string or line
`fwrite()` Writes binary data
`fread()` Reads binary data
`fseek()` Moves the file position
`ftell()` Returns the current file position
`rewind()` Moves the file position to the beginning

## 10. Practice Programs

Try these programs in order:

1.  Create a file and write your name into it.
2.  Read and display the contents of a file.
3.  Append new data to an existing file.
4.  Count the number of characters in a file.
5.  Count the number of words in a file.
6.  Copy the contents of one file into another.
7.  Store 5 student records in a file.
8.  Read and display all student records from a file.
9.  Search for a student by roll number in a file.
10. Create a simple contact management system using file handling.

## 11. Quick Knowledge Check

1.  Which function opens a file? --- `fopen()`
2.  Which mode is used to append data? --- `"a"`
3.  Which function reads one character? --- `fgetc()`
4.  Which function closes a file? --- `fclose()`

## 12. Recommended Learning Order

1.  Understand `FILE *` and file pointers.
2.  Practise `fopen()` and file opening modes.
3.  Learn writing functions: `fprintf()`, `fputc()`, and `fputs()`.
4.  Learn reading functions: `fscanf()`, `fgetc()`, and `fgets()`.
5.  Practise `fclose()` and checking for errors.
6.  Move on to binary file handling with `fwrite()` and `fread()`.
7.  Build a small project that stores and retrieves records.

---

**Key takeaway:** File handling makes it possible for C programs to save
and retrieve data even after the program has been closed.
