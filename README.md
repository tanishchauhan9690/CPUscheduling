# CPU Scheduling Algorithms

## About

This repository contains CPU Scheduling Algorithms implemented using C language.

The purpose of this project is to understand how an Operating System manages CPU execution among different processes.

## Algorithms

### 1. First Come First Serve (FCFS)

FCFS is a CPU scheduling algorithm in which the process that arrives first gets the CPU first.

**File:** `FCFS.c`

### 2. Shortest Job First (SJF)

SJF is a CPU scheduling algorithm in which the process with the shortest burst time is executed first.

**File:** `SJF.c`

### 3. Shortest Remaining Time First (SRTF)

SRTF is the preemptive version of SJF. The process with the shortest remaining burst time gets the CPU.

**File:** `SRTF.c`

### 4. Round Robin (RR)

Round Robin is a preemptive CPU scheduling algorithm in which each process gets CPU time for a fixed time quantum.

**File:** `RR.c`

### 5. First In First Out (FIFO)

FIFO is an algorithm in which the process or item that enters first is served first.

**File:** `FIFO.c`

## Technologies Used

- C Programming Language
- GCC Compiler
- Visual Studio Code
- Git and GitHub

## How to Compile and Run

**FCFS:**

```bash
gcc FCFS.c -o FCFS
```

```powershell
.\FCFS.exe
```

**SJF:**

```bash
gcc SJF.c -o SJF
```

```powershell
.\SJF.exe
```

**SRTF:**

```bash
gcc SRTF.c -o SRTF
```

```powershell
.\SRTF.exe
```

**RR:**

```bash
gcc RR.c -o RR
```

```powershell
.\RR.exe
```

**FIFO:**

```bash
gcc FIFO.c -o FIFO
```

```powershell
.\FIFO.exe
```

## Author

Tanish
