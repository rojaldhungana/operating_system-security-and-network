
# Lab 2.1: C Libraries, Linking, and ELF Executables

## 1. Introduction

This lab explores how C programs use libraries, how linking works, and how Linux loads executable files into memory.

The main objectives are:

- Understand the role of C header files and libraries.
- Locate C library files in Linux.
- Compare static and dynamic linking.
- Understand the ELF executable format.
- Inspect executable files using readelf and ldd.

## 2. Process Information Program

A C program named `procinfo.c` was created using the following headers:

- stdio.h
- stdlib.h
- unistd.h
- time.h

The program uses the following functions:

- getpid(): Returns the current process ID.
- getppid(): Returns the parent process ID.
- time(): Gets the current time.
- localtime(): Converts time into a local time structure.
- printf(): Displays formatted output.
- asctime(): Converts a time structure into a readable string.

The program was compiled using:

    gcc procinfo.c -o procinfo

It was executed using:

    ./procinfo

The program successfully displayed process information and the current time.

## 3. C Standard Library

The C Standard Library provides functions that programmers can use without implementing everything themselves.

On Linux, the GNU C Library is commonly known as glibc.

It has two important components.

### 3.1 Header Files

Header files contain function declarations, prototypes, macros, and data types.

Their main location is:

    /usr/include/

Examples:

- stdio.h
- unistd.h
- time.h

The command below checks the printf declaration:

    grep "printf" /usr/include/stdio.h | head -2

Header files provide information to the compiler but do not contain the actual executable machine code of the library functions.

### 3.2 Library Files

Library files contain compiled machine code.

There are two major types:

**Static Libraries (.a)**

- Contain archives of object files.
- Required library code is copied into the executable during linking.
- Produce larger executable files.

**Shared Libraries (.so)**

- Contain compiled code shared between programs.
- Loaded at runtime by the dynamic linker.
- Help reduce executable size and memory usage.

Common library locations include:

    /lib/
    /usr/lib/
    /lib/x86_64-linux-gnu/
    /usr/lib/x86_64-linux-gnu/

## 4. Static and Dynamic Linking

### 4.1 Static Linking

Static linking copies the required library code into the final executable.

Command:

    gcc -static procinfo.c -o procinfo_static

Characteristics:

- Produces larger executable files.
- Does not require external shared libraries for the linked library code.
- Can improve portability across compatible systems.
- Library updates generally require rebuilding the executable.

### 4.2 Dynamic Linking

Dynamic linking uses shared libraries that are loaded when the program runs.

Command:

    gcc procinfo.c -o procinfo_dynamic

Characteristics:

- Produces smaller executable files.
- Shares library code between running programs.
- Requires the necessary shared libraries at runtime.
- Library updates can benefit multiple programs without recompiling each one.

### 4.3 Comparison

| Static Linking | Dynamic Linking |
|---|---|
| Library code is included in executable | Uses external shared libraries |
| Larger executable | Smaller executable |
| Fewer runtime library dependencies | Requires shared libraries |
| Library changes generally require rebuilding | Shared library updates can benefit programs |

## 5. ELF Executable Format

ELF stands for Executable and Linkable Format.

It is the standard executable file format used by Linux.

The readelf tool allows us to inspect executable metadata.

### 5.1 ELF Header

Command:

    readelf -h procinfo_dynamic

The ELF header provides information about:

- File identification.
- Architecture.
- File type.
- Entry point address.
- ELF class.

For example, ELF64 indicates a 64-bit executable.

### 5.2 Program Headers

Command:

    readelf -l procinfo_dynamic

Program headers describe the segments that the operating system maps into memory.

Important entries:

- INTERP: Identifies the dynamic linker.
- LOAD: Describes segments loaded into memory.
- GNU_STACK: Describes stack permissions.

Common memory permissions:

- R: Read permission.
- W: Write permission.
- E: Execute permission.

A GNU_STACK entry with RW permissions indicates a non-executable stack.

### 5.3 Dynamic Section

Command:

    readelf -d procinfo_dynamic

The dynamic section contains information about shared-library dependencies.

An important entry is NEEDED.

For example:

    Shared library: [libc.so.6]

This indicates that the executable requires the C Standard Library at runtime.

## 6. Library Dependencies Using ldd

Command:

    ldd procinfo_dynamic

The ldd command displays the shared libraries required by a dynamically linked executable and their filesystem locations.

For example, it may show:

- libc.so.6
- linux-vdso.so.1
- The dynamic linker.

For a statically linked executable:

    ldd procinfo_static

The output is generally:

    not a dynamic executable

This indicates that the executable does not have dynamic shared-library dependencies.

## 7. Knowledge Check Questions

### Q1. What is the fundamental difference between a C header file and a shared library?

A C header file contains declarations, function prototypes, macros, and data types. It tells the compiler how functions should be used.

A shared library contains compiled machine code that can be loaded and used by programs at runtime.

Example:

- Header file: /usr/include/stdio.h
- Shared library: libc.so.6

### Q2. What is static and dynamic linking?

Static linking copies the required library code into the executable during compilation and linking. This produces a larger executable.

Dynamic linking keeps references to shared libraries in the executable. The required libraries are loaded at runtime, producing a smaller executable.

### Q3. What is an ELF Header? Write down the commands to check headers.

ELF stands for Executable and Linkable Format. The ELF header contains important information about an executable, such as its architecture, file type, class, and entry point.

Command:

    readelf -h procinfo_dynamic

Other useful commands:

    readelf -l procinfo_dynamic
    readelf -d procinfo_dynamic

### Q4. What does bookmark mean? Provide an example.

A bookmark is a saved reference to a particular webpage or location so that it can be accessed again easily.

Example: Saving a useful programming tutorial in a web browser as a bookmark allows the user to open it later without searching for it again.

Note: The term bookmark is not explained in the supplied lab material and is unrelated to the ELF and linking topics covered here. The answer above gives its general meaning.

### Q5. Create proper documentation of your findings and push it into GitHub.

The findings, commands, explanations, and knowledge-check answers are documented in this README.md file.

The source code and documentation are organized inside the week2/lab2.1 directory and uploaded to the GitHub repository.

## 8. Conclusion

This lab demonstrated how C programs use the Standard Library and how header files differ from compiled library files.

Static and dynamic linking were compared by compiling the same C program in both ways.

The readelf tool was used to inspect ELF headers, program headers, and dynamic sections. The ldd command was used to identify shared-library dependencies.

Overall, this lab provided practical understanding of C libraries, linking, executable formats, and how Linux manages executable programs.

## 9. References

1. R. E. Bryant and D. R. O'Hallaron, Computer Systems: A Programmer's Perspective, 3rd ed., Pearson, 2015.
2. W. R. Stevens and S. A. Rago, Advanced Programming in the UNIX Environment, 3rd ed., Addison-Wesley, 2013.
3. J. R. Levine, Linkers and Loaders, Morgan Kaufmann, 2000.
4. Tool Interface Standard (TIS), Executable and Linkable Format (ELF).

