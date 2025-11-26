# Filter-CSV-by-age
Filter CSV by Age

This program reads a CSV file containing names and ages, then prints only the rows where the age is greater than or equal to a user-defined limit. It is a small data-filtering tool written in C to practice file handling, string parsing, and command-line arguments.

Purpose of the Assignment

The goal of this project is to learn how C programs can:

Read input from external files

Parse structured text (CSV format)

Convert strings into integers

Use command-line arguments

Filter and output only the data that matches a condition

The CSV file must contain lines in the format:

Name,Age


For example:

Ahmed,22
Sara,19
Lars,31

Features

Reads an age limit from the command line

Opens and processes a CSV file

Extracts name and age from each line

Prints only the rows where age >= limit

Handles invalid arguments or missing files gracefully

File Structure
Filter CSV by age/
│
├── filter.c      # The main C source code
├── people.csv    # Example input file (optional)
└── README.md     # Documentation

How to Compile

Use clang, as required by the course setup:

clang filter.c -o filter


This creates an executable file named filter (or filter.exe on Windows).

How to Run

Run the program with:

./filter <age-limit> <csv-file>


Example:

./filter 20 people.csv
