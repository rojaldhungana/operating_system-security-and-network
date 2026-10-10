
# Lab 3: Investigating Process Lifecycles and OS Interaction

## 1. Introduction

An operating system manages processes and system resources. A process is a program that is currently executing.

This laboratory explores how C programs interact with the Linux operating system through process identification, execution delays, standard input/output, and exit codes.

### Objectives

- Understand how Linux manages running processes.
- Identify processes using PID and PPID.
- Monitor background processes using Linux commands.
- Understand how sleep() controls process execution.
- Understand standard input and output streams.
- Examine how exit codes communicate program success or failure.

## 2. Task 1: The Long-Running Process

### Theory

A long-running process is a program that remains active for a period of time while the operating system manages its execution.

The sleep() function pauses the execution of a program for a specified number of seconds.

The ampersand (&) runs a program in the background, allowing the terminal to execute other commands.

### Source File

task1_alive.c

### Compilation

    gcc -Wall task1_alive.c -o task1

### Execution

    ./task1 &

### Process Monitoring

    ps aux | grep '[t]ask1'

### Observation

The program ran for approximately 30 seconds. While it was running in the background, its process could be identified using the ps command.

### Flow Diagram

```mermaid
flowchart TD
    A([Start]) --> B[Display starting message]
    B --> C[Wait for 1 second]
    C --> D{30 seconds completed?}
    D -- No --> C
    D -- Yes --> E[Display finished message]
    E --> F([End])
```

## 3. Task 2: Process Identity (PID and PPID)

### Theory

Every running process in Linux has a unique Process ID (PID).

The Parent Process ID (PPID) identifies the process that created the current process.

The getpid() function returns the current process ID, while getppid() returns the parent process ID.

### Source File

task2_identity.c

### Compilation

    gcc -Wall task2_identity.c -o task2

### Execution

    ./task2 &

### Verification

    ps -p PID -o pid,ppid,cmd

Replace PID with the actual process ID.

### Observation

The program displayed its PID and PPID. The process remained active for 20 seconds, allowing its identity to be checked using the ps command.

### Flow Diagram

```mermaid
flowchart TD
    A([Start]) --> B[Get current PID]
    B --> C[Get parent PPID]
    C --> D[Display PID and PPID]
    D --> E[Sleep for 20 seconds]
    E --> F([End])
```

## 4. Task 3: Exit Codes and OS Feedback

### Theory

An exit code is an integer value returned by a program when it finishes execution.

- 0 indicates successful execution.
- A non-zero value indicates failure or an unsuccessful result.

The shell stores the exit status of the most recently completed command in the special variable $?.

### Source File

task3_exit.c

### Compilation

    gcc -Wall task3_exit.c -o task3

### Execution

    ./task3

Positive input returns 0, while zero or negative input returns 1.

### Verification

    echo $?

### Observation

The program returned exit code 0 for positive input and exit code 1 for zero or negative input.

This demonstrated how programs communicate their execution status to the operating system.

### Flow Diagram

```mermaid
flowchart TD
    A([Start]) --> B[Read integer]
    B --> C{Number greater than 0?}
    C -- Yes --> D[Display Success]
    D --> E[Return 0]
    C -- No --> F[Display Failure]
    F --> G[Return 1]
    E --> H([End])
    G --> H
```

## 5. Task 4: Standard Input and Output Streams

### Theory

Linux provides standard input and output streams for communication between programs and users.

- stdin: Standard input, normally the keyboard.
- stdout: Standard output, normally the terminal.
- stderr: Standard error, used for error messages.

The scanf() function reads input from stdin, while printf() displays output through stdout.

### Source File

task4_input.c

### Compilation

    gcc -Wall task4_input.c -o task4

### Execution

    ./task4

### Observation

The program accepted the user's name through standard input and displayed a personalized greeting using standard output.

### Flow Diagram

```mermaid
flowchart TD
    A([Start]) --> B[Display input prompt]
    B --> C[Read name using scanf]
    C --> D[Display greeting using printf]
    D --> E([End])
```

## 6. Task 5: Conditional Execution and Termination

### Theory

Conditional execution allows a program to make decisions based on user input.

The if-else statement determines which section of code should execute.

The program uses getpid() to display its process ID and sleep() to pause execution when the user chooses to continue.

The program returns 0 for the continue option and 1 for the exit option.

### Source File

task5_control.c

### Compilation

    gcc -Wall task5_control.c -o task5

### Execution

    ./task5

### Observation

When the user entered 1, the program continued execution, waited for five seconds, and returned exit code 0.

When the user entered 0, the program displayed an exit message and returned exit code 1.

### Flow Diagram

```mermaid
flowchart TD
    A([Start]) --> B[Display PID]
    B --> C[Ask user for choice]
    C --> D{Choice equals 1?}
    D -- Yes --> E[Display Continuing]
    E --> F[Sleep for 5 seconds]
    F --> G[Return 0]
    D -- No --> H[Display Exiting]
    H --> I[Return 1]
    G --> J([End])
    I --> J
```

## 7. Important Linux Commands

| Command | Purpose |
|---|---|
| ps | Displays process information |
| ps aux | Lists detailed running processes |
| top | Monitors processes in real time |
| jobs | Displays background jobs |
| sleep | Pauses execution |
| kill | Sends a signal to a process |
| echo $? | Displays the previous exit status |

## 8. Conclusion

This laboratory demonstrated how C programs interact with the Linux operating system and how processes are managed during execution.

The five tasks explored long-running processes, process identification, exit codes, standard input/output streams, and conditional execution.

Functions such as getpid(), getppid(), and sleep() helped demonstrate process management, while Linux commands such as ps and jobs allowed processes to be monitored.

Overall, the laboratory provided practical understanding of process lifecycles and communication between applications and the operating system.

## 9. References

1. A. Silberschatz, P. B. Galvin, and G. Gagne, Operating System Concepts.
2. W. R. Stevens and S. A. Rago, Advanced Programming in the UNIX Environment.
3. Linux manual pages: ps(1), sleep(3), getpid(2), getppid(2), and wait(1).

