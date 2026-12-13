// CIS 5 Final Project
// Programming Concepts and Methodology I
// Moreno Valley College, Fall 2026
// Student name:
//
// Write your program in this file. Your program must use variables,
// if/else, a loop, functions, at least one array, a pointer, a
// reference, std::string, a struct, iostream, iomanip (including setw),
// and one additional library from Week 15: fstream, cctype, or rand.
// Classes, the vector container, and images are not allowed.

// if/else
// Loop (for, while)
// functions
// One array
// Pointer
// reference
// std:: string
// struct
// iostream
// iomanip (setw)
// fstream, cctype, or rand

//The sample session below is only an illustration of format. Your program will differ.

//```
//Name: Ada Lee
//Score: 91.5
//Name: Ben
//Score: 78
//Name: Cy
//Score: 64.25

//Name      Score
//Ada Lee    91.5
//Ben        78.0
//Cy         64.2
//Wrote report.txt
//```

//Example write-up:

//```
//This program reads three names and scores, prints a table that lines up, and writes the same table to a file. 
//setw and left/right set the columns. A struct holds each row. A pointer is used to update a count. I used getline so a name can have a space.

//My proposal:
//Track: Roadtrip expense
//Struct: Expense { category, cost}
//Features: list expenses, how much money spent, check if you have enough money to get home.

//reads 5 expenses and costs, prints a table that lines up, writes the same table to a file, setw and left/right set columns


#include <iostream>
#include <string>
#include <iomanip>
using std::string;
using std::cin;
using std::cout;
using std::setw;
using std::left;
using std::right;

void printexpense(const double& s) {
  cout << s;
}
int main() {
  cout << "CIS 5 Final Project\n" << "\n";

  double food;
  
  cout << "Road Trip Expenses: \n";
  cout << "Enter Cost of Food";
  cin >> food;
  printexpense(food);
  //cout << "\n" << left << setw(10) << expense;
  return 0;
}
