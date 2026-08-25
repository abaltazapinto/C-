# C Programming For Beginners — Master the C Language

Personal learning repository for systematically studying **C programming**, experimenting with the language, debugging programs, and building foundations for **Embedded Systems / Firmware Engineering**.

This repository follows the Udemy course **C Programming For Beginners — Master the C Language**.

> The objective is not to copy course material.
> The objective is to **understand, implement, modify, break, debug, and document** C code.

---

## 🎯 Objectives

By completing this repository, I want to be able to:

* Write C programs confidently from scratch
* Understand compilation and linking
* Understand variables, types, scope, and storage
* Work comfortably with arrays and strings
* Design and use functions
* Understand pointers deeply
* Understand pointer arithmetic
* Understand stack vs. heap
* Use dynamic memory safely
* Work with structures
* Perform file I/O
* Use the C Standard Library effectively
* Debug programs using professional Linux tools
* Recognize undefined behaviour and memory errors
* Build a strong C foundation for embedded firmware

The long-term progression is:

```text
C fundamentals
      ↓
memory + pointers
      ↓
debugging
      ↓
computer architecture
      ↓
microcontrollers
      ↓
registers / peripherals
      ↓
embedded C
      ↓
firmware engineering
```

---

# 📚 Course Progress

|  # | Section                      | Status |
| -: | ---------------------------- | :----: |
| 01 | C Language Fundamentals      |    ⬜   |
| 02 | Development Tools            |    ⬜   |
| 03 | First Code & Basic Syntax    |    ⬜   |
| 04 | Input, Output & Preprocessor |    ⬜   |
| 05 | Variables & Data Types       |    ⬜   |
| 06 | Operators                    |    ⬜   |
| 07 | Control Flow                 |    ⬜   |
| 08 | Arrays                       |    ⬜   |
| 09 | Functions                    |    ⬜   |
| 10 | Strings                      |    ⬜   |
| 11 | Debugging                    |    ⬜   |
| 12 | Pointers                     |    ⬜   |
| 13 | Pointer Utilization          |    ⬜   |
| 14 | Pointer Arithmetic           |    ⬜   |
| 15 | Dynamic Memory               |    ⬜   |
| 16 | Structures                   |    ⬜   |
| 17 | File I/O                     |    ⬜   |
| 18 | C Standard Library           |    ⬜   |
| 19 | Next Steps                   |    ⬜   |

### Status

```text
⬜ Not started
🟡 In progress
🧪 Experimenting
✅ Completed
```

---

# 🗂 Repository Structure

```text
C_Programming_For_Beginners_MASTER_C_LANGUAGE/
│
├── README.md
│
├── 01_C_Language_Fundamentals/
├── 02_Development_Tools/
├── 03_First_Code_Basic_Syntax/
├── 04_Input_Output_Preprocessor/
├── 05_Variables_Data_Types/
├── 06_Operators/
├── 07_Control_Flow/
├── 08_Arrays/
├── 09_Functions/
├── 10_Strings/
├── 11_Debugging/
├── 12_Pointers/
├── 13_Pointer_Utilization/
├── 14_Pointer_Arithmetic/
├── 15_Dynamic_Memory/
├── 16_Structures/
├── 17_File_IO/
├── 18_C_Standard_Library/
├── 19_Next_Steps/
│
└── notes/
```

Each section may contain:

```text
README.md       → my understanding and lecture references
examples/       → small examples
experiments/    → modifications and experiments
exercises/      → exercises solved independently
```

Not every section needs all of these directories.

---

# 🧠 Learning Method

For every important concept:

```text
WATCH
  ↓
UNDERSTAND
  ↓
WRITE IT MYSELF
  ↓
COMPILE
  ↓
RUN
  ↓
CHANGE IT
  ↓
BREAK IT
  ↓
DEBUG IT
  ↓
DOCUMENT WHAT I LEARNED
  ↓
COMMIT
```

Watching a lecture is **not** considered completion.

A concept is learned when I can explain what the code does, modify it, predict its behaviour, and investigate failures.

---

# 🔬 Experimental Method

Before running unfamiliar code:

### 1. Hypothesis

What do I think will happen?

### 2. Experiment

Compile and execute the program.

### 3. Observation

What actually happened?

### 4. Investigation

If the result differs from my hypothesis:

```text
compiler warnings
      ↓
debugger
      ↓
memory tools
      ↓
documentation
```

### 5. Conclusion

Write one short explanation of what was learned.

---

# 🔨 Build Philosophy

Compile manually whenever useful instead of hiding the build process behind an IDE.

Basic compilation:

```bash
gcc main.c -o main
```

Use warnings aggressively:

```bash
gcc -Wall -Wextra -Wpedantic main.c -o main
```

During debugging and experimentation:

```bash
gcc -Wall -Wextra -Wpedantic -g main.c -o main
```

Additional diagnostics may be introduced as the course progresses.

---

# 🐛 Debugging

Debugging is treated as part of programming, not as something done only when code fails.

Tools explored in this repository may include:

```text
gcc
gdb
gdb-tui
AddressSanitizer
Valgrind
objdump
readelf
nm
```

Questions to ask when something breaks:

```text
What did I expect?

What actually happened?

Did the compiler warn me?

Where is the relevant data stored?

Is the pointer valid?

Who owns this memory?

What is the lifetime of this object?

Can I reproduce the failure?

Can GDB show me where my assumption became false?
```

---

# 🧠 Pointers & Memory

Pointers are particularly important for the transition from normal C programming to embedded development.

Experiments should eventually investigate concepts such as:

```text
variable
   │
   ├── value
   │
   └── address
         │
         ▼
       pointer
         │
         ▼
   dereference
```

and:

```text
process memory
│
├── code
├── global/static data
├── heap
└── stack
```

The goal is not merely to know pointer syntax.

The goal is to understand **what address is being manipulated, what object exists there, and how long that object remains valid**.

---

# 🔧 Connection to Embedded Systems

The concepts studied here will later be applied to microcontrollers.

Examples:

```c
uint8_t value;
uint8_t *ptr = &value;
```

eventually lead toward concepts such as:

```c
volatile uint8_t *reg;
```

and memory-mapped peripheral access.

The progression is:

```text
C variable
    ↓
memory
    ↓
address
    ↓
pointer
    ↓
memory-mapped address
    ↓
hardware register
    ↓
peripheral
```

Later projects will apply C to:

* GPIO
* timers
* interrupts
* PWM
* ADC
* UART / USART
* SPI
* I²C
* CAN
* RTOS concepts
* microcontroller registers

---

# 📝 Notes

The `notes/` directory is reserved for knowledge that applies across multiple course sections.

Examples:

```text
notes/
├── compilation.md
├── memory_model.md
├── debugging_commands.md
├── gcc_flags.md
└── undefined_behavior.md
```

These files should evolve as my understanding improves.

---

# 🎫 GitHub Issues

Issues can be used for concepts that require investigation rather than being forgotten.

Examples:

```text
Understand stack vs heap

Investigate dangling pointers

Why does sizeof(pointer) return this value?

Understand undefined behaviour

Experiment with pointer arithmetic

Debug first segmentation fault with GDB
```

An issue should ideally finish with:

```text
QUESTION
   ↓
HYPOTHESIS
   ↓
EXPERIMENT
   ↓
RESULT
   ↓
EXPLANATION
   ↓
CLOSE ISSUE
```

---

# 🌿 Git Workflow

Commits should represent meaningful learning progress.

Examples:

```bash
git commit -m "learn: add integer type experiments"

git commit -m "learn: explore array indexing"

git commit -m "experiment: compare pointer addresses"

git commit -m "debug: investigate segmentation fault with gdb"

git commit -m "docs: document stack and heap observations"
```

Avoid meaningless commits such as:

```text
update
stuff
changes
test
```

---

# 📖 References

Primary course:

* **C Programming For Beginners — Master the C Language** — Udemy

Additional references will be added when they are actually used.

Priority should be given to:

1. Official documentation
2. C standard / reliable C references
3. Compiler documentation
4. Microcontroller datasheets and reference manuals
5. Technical books
6. Application notes
7. Reputable technical articles and lectures

---

# 🚀 Definition of Done

This repository is **not complete because every Udemy video has a checkmark**.

It is complete when I can take a blank terminal and confidently:

```text
write C
    ↓
compile it
    ↓
understand warnings
    ↓
run it
    ↓
inspect memory
    ↓
debug failures
    ↓
reason about pointers
    ↓
explain what the program is doing
```

That foundation will then be transferred to **Embedded C and firmware development**.
