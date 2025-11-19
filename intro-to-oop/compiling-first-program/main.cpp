// ---------------------------------------------------------------
//   INTRO TO OOP — FIRST PROGRAM (DETAILED COMPILATION EXPLAINED)
// ---------------------------------------------------------------
//
//  This file will teach you:
//  ✓ How a simple C++ program works
//  ✓ What happens behind the scenes when you compile it
//  ✓ What each compilation command does (g++, .o, .s, .exe)
//  ✓ How the CPU executes your program step-by-step
//
//  The goal is to build CLEAR CONCEPTS of how code becomes machine instructions.
// ---------------------------------------------------------------

#include <iostream> // A standard library header that allows printing output.

// ---------------------------------------------------------------
//                      MAIN FUNCTION
// ---------------------------------------------------------------
//  • This is the entry point of every C++ program.
//  • Execution begins from the first line inside main().
// ---------------------------------------------------------------
int main()
{
    // -----------------------------------------------------------
    //  STEP 1: VARIABLE DECLARATION + INITIALIZATION
    // -----------------------------------------------------------
    int a = 10; // Store integer 10 in memory (RAM)
    int b = 20; // Store integer 20 in memory
                // RAM assigns each variable a memory address.

    // -----------------------------------------------------------
    //  STEP 2: PROCESSING (Arithmetic operation)
    // -----------------------------------------------------------
    int c = a + b; // CPU's ALU (Arithmetic Logic Unit) performs addition

    // -----------------------------------------------------------
    //  STEP 3: OUTPUT
    // -----------------------------------------------------------
    std::cout << c << std::endl; // Print result to the console

    // -----------------------------------------------------------
    //  END OF PROGRAM
    // -----------------------------------------------------------
    return 0; // Return 0 = program ran successfully.
}

// ============================================================================
//                             COMPILATION THEORY
// ============================================================================
//
//  When we compile a C++ file, the process goes through 4 major stages:
//
//  1️⃣ PREPROCESSING  →   Removes comments, handles #include, #define, etc.
//  2️⃣ COMPILATION    →   Converts C++ code to Assembly (.s)
//  3️⃣ ASSEMBLY       →   Converts Assembly to Machine Code (.o)
//  4️⃣ LINKING        →   Combines our machine code + library machine code
//                         into a final executable (.exe)
//
//  Visual Flow:
//      main.cpp
//        │
//        ├──> Preprocessor → cleaned code
//        ├──> Compiler     → main.s (assembly)
//        ├──> Assembler    → main.o (binary machine code)
//        └──> Linker       → myprogram.exe (final executable)
// ============================================================================

// ============================================================================
//                       COMMAND-BY-COMMAND EXPLANATION
// ============================================================================
//
//  ---------------------------------------------------------------
//  COMMAND 1:  g++ -c main.cpp
//  ---------------------------------------------------------------
//  • Performs: Preprocessing + Compilation + Assembly
//  • DOES NOT link into an executable.
//  • Output: main.o
//      - This file contains ONLY machine code for *your* program,
//        NOT the library code.
//
//  Purpose:
//      Used in large projects where each .cpp file compiles separately.
//
//
//
//  ---------------------------------------------------------------
//  COMMAND 2:  g++ -S main.cpp
//  ---------------------------------------------------------------
//  • Generates Assembly output.
//  • Output: main.s
//      - Human-readable instructions that the CPU will later convert
//        to binary machine code.
//
//  Purpose:
//      Used for learning, debugging, and optimization.
//
//
//
//  ---------------------------------------------------------------
//  COMMAND 3:  g++ main.cpp
//  ---------------------------------------------------------------
//  • Compiles + Assembles + Links everything.
//  • Output: a.exe (Windows)   OR   a.out (Linux/macOS)
//
//  What happens here:
//      - Your code (main.o)
//      - Library code (from iostream)
//      - Runtime startup code
//      are all combined into one final executable.
//
//
//
//  ---------------------------------------------------------------
//  COMMAND 4:  g++ main.cpp -o myprogram.exe
//  ---------------------------------------------------------------
//  Same as above, but you choose the output name.
//
//  Output: myprogram.exe
//
//  Purpose:
//      Organizing multiple programs with meaningful names.
//
// ============================================================================

// ============================================================================
//                    HOW THE EXECUTABLE RUNS IN THE CPU
// ============================================================================
//
//  1️⃣ Program is loaded from storage → into RAM
//
//  2️⃣ CPU's Control Unit (CU):
//      - Fetches each instruction
//      - Decodes it (understands what to do)
//      - Sends it to the ALU if it’s an arithmetic/logic operation
//
//  3️⃣ ALU (Arithmetic Logic Unit):
//      - Performs operations like +, -, *, /
//      - Handles comparisons and logic (==, >, <)
//
//  4️⃣ Variables are stored in RAM
//      - The program uses memory addresses (not variable names).
//      - std::cout reads from RAM to print values.
//
//  5️⃣ Output is sent to the console.
//
//  This cycle continues until "return 0;" ends the program.
// ============================================================================
