Arbitrary Precision Calculator (APC)

📌 Description

The Arbitrary Precision Calculator is a console-based application developed in C under the Advanced C Programming module. It performs arithmetic operations on very large integers that exceed standard data type limits by using doubly linked lists for digit-wise computation.

This project demonstrates dynamic memory management, data structures, and modular programming in C.

⚙️ Features

Perform addition, subtraction, multiplication, and division

Supports very large numbers (no size limitation of int/long)

Uses doubly linked lists to store digits

Handles negative results in subtraction

Command-line based execution

🛠 Technologies Used

Language: C Programming

Modules Covered: Data Structures, Pointers, Dynamic Memory, Functions

Compiler/IDE: GCC / Code::Blocks / DevC++

📂 Project Structure

APC/
├── apc.h # Header file with structures & prototypes
├── main.c # Main driver program
├── addition.c # Addition logic
├── subtraction.c# Subtraction logic
├── multiplication.c # Multiplication logic
├── division.c # Division logic

▶️ Usage

Compile the program:

gcc *.c -o apc


Run the program:

./apc <num1> <operator> <num2>


Example:

./apc 123456789 + 987654321


📚 Learning Outcomes

Implementing arithmetic using linked lists

Understanding arbitrary precision computation

Efficient memory management

Modular and structured programming in C

🚧 Limitations

Supports only integer values

Division gives only quotient

No floating-point support

👨‍💻 Author

Amulya M

📜 License

Open-source and available for educational purposes
