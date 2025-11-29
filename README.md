# Bus-reservation-project
Overview

This project is a simple Bus Reservation System implemented in the C programming language.
It allows users to:

View available buses

Check seat availability

Book a seat

Cancel a booked seat

View the seat map of any bus

This project demonstrates the use of arrays, functions, loops, conditional statements, and menu-driven programming.

📁 Repository Structure

Your GitHub repo must follow this structure (as required):

/
|-- src/                 # All .c source code files
|-- include/             # Header files (if any)
|-- docs/                # Project Report, Flowcharts, Diagrams
|-- assets/              # Screenshots or output images (optional)
|-- README.md            # Project description
|-- sample_input.txt     # (Optional) example test inputs

🚀 Features

5 predefined buses

32 seats per bus

User-friendly seat map display

Prevention of double-booking

Booking cancellation system

Menu-driven interface

🛠 Technologies Used

Language: C

Compiler: GCC / MinGW / Turbo C / CodeBlocks

Environment: Windows or Linux terminal

📜 How to Run

Clone the repository:

git clone https://github.com/<your-username>/<repo-name>.git


Navigate to the src/ folder:

cd src


Compile the program:

gcc bus_reservation.c -o bus_system


Run the program:

./bus_system

📘 Program Flow

Display menu

User chooses an option

Program performs:

View buses

Book seat

Cancel seat

View seat map

Returns to menu

Exit

🧠 Concepts Used

2D arrays

Functions

Switch-case

Loops

Conditional logic

Input validation

🧪 Testing

The project was tested with:

Valid bus IDs

Invalid bus IDs

Valid seat numbers

Already booked seats

Cancellation of bookings

Boundary test cases (seat 1, seat 32, outside range)

All test cases passed successfully.

📄 Project Report

The full ProjectReport.pdf is available in:

/docs/ProjectReport.pdf


It contains:

Abstract

Problem Definition

Algorithms

Flowchart

Implementation details

Testing

Conclusion & future work

📅 Future Enhancements

Add file handling for saving bookings

Add user authentication

Store passenger details

Add admin panel

Add bus timing & date selection

Add GUI-based interface

👤 Author

Name: Your Name
Course: C Programming
Year: 2025
