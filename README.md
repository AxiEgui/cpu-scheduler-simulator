# CPU Scheduler Simulator

A concurrent **CPU Scheduler Simulator** written in C using POSIX threads (`pthreads`), mutexes, and condition variables. This project simulates a computer's hardware topology (CPUs, Cores, and Threads) and dispatches processes (PCBs) using different scheduling policies.

Designed as an educational project for the **Operating Systems** course.

---

## 🚀 Features

- **Customizable Hardware Topology**: Configure the number of CPUs, Cores per CPU, and Threads per Core dynamically.
- **Process Generation**: Simulates process arrival (PCB) with random execution times.
- **Scheduling Algorithms**:
  - **FCFS (First-Come, First-Served)**: Processes are dispatched in the exact order they arrive.
  - **SJF (Shortest Job First)**: Processes are ordered by execution time, prioritizing the shortest tasks first to minimize average waiting time.
- **Concurrent Simulation**: Separate threads manage the master clock (`erlojua`), the process generator timer, and the scheduler loop.

---

## 🛠️ Compilation and Execution

### Prerequisites
Make sure you have a C compiler installed (`gcc` or `clang`). On macOS, you will need the Command Line Tools (`xcode-select --install`).

### 1. Compile
Navigate to the `src/` directory and compile the source files:
```bash
cd src
gcc -I ../headers -o proiektua proiektua.c pcb.c scheduler.c
```

### 2. Run
Execute the compiled binary:
```bash
./proiektua
```

---

## ⚙️ Configuration Parameters
Upon execution, the program will prompt you for the following inputs:
1. **Zenbat CPU nahi dituzu makinan?** (Number of CPUs in the machine)
2. **Zenbat kore nahi dituzu CPU-rako?** (Number of Cores per CPU)
3. **Eta hari koreko?** (Number of Threads per Core)
4. **Aukeratu Politika** (Select Scheduling Policy):
   - Enter `1` for **FCFS**
   - Enter `2` for **SJF**
5. **Ze maiztasuna nahi duzu erlojurako? (segundutan)** (Clock tick frequency in seconds, e.g., `1`)
6. **Ze maiztasun nahi duzu pcb tenporizadorearentzat?** (Process creation interval in clock ticks, e.g., `3`)
7. **Ze maiztasun nahi duzu scheduler tenporizadorearentzat?** (Scheduler dispatch interval in clock ticks, e.g., `2`)

---

## 🌐 Language & Terminology Note
The code comments, variable names, and terminal logs utilize **Basque** terminology. Here is a quick translation guide:
- **Hari** = Thread (Execution thread)
- **Erlojua** = Clock
- **Politika** = Policy (FCFS / SJF)
- **Kop** = Count / Amount
- **Libre: 0** = Thread is Idle
- **Libre: 1** = Thread is Busy / Running a process
- **Ezin da sartu** = Queue is full (processes cannot be added)

---

## 📂 Project Structure
- `src/`: Core implementation files.
  - `proiektua.c`: Main entry point, threads initialization, and clock/timers loop.
  - `pcb.c`: PCB generation and queue sorting algorithms (FCFS & SJF).
  - `scheduler.c`: Core scheduler logic that allocates waiting PCBs to idle threads.
- `headers/`: Header files defining the machine components and PCB structures.
