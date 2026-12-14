# CIS 5 Final Project

CIS 5 (Programming Concepts and Methodology I), Moreno Valley College, Fall 2026.

## Overview

This assignment is a cumulative C++ program that uses the skills taught throughout the course. You may choose the scenario for your program. A report, a menu-driven utility, or a quiz are all acceptable, provided the requirements below are met.

## Requirements

Your program must use all of the following:

- Variables and control flow, including `if`, `else`, and a loop
- Functions
- At least one array
- A pointer and a reference
- `std::string` and a struct
- `iostream`: `cout`, and `cin` or `getline`
- `iomanip`, including `setw`, so that a report or table lines up
- One additional library introduced in Week 15: `fstream`, `cctype`, or `rand`

The following are not allowed:

- Classes
- The `vector` container
- Images
- Topics that were not covered in class

## Getting Started

1. Open the starter repository at [https://github.com/RCCD-SW/CIS-5-Final-Project](https://github.com/RCCD-SW/CIS-5-Final-Project). Click **Use this template**, or **Fork**, to create a repository under your own GitHub account. The repository must be public so that the instructor can open it.
2. Clone your repository, or open it in GitHub Codespaces, Visual Studio 2022, Replit, or a campus lab machine.
3. Write your program in `main.cpp`. The starter file compiles as written. Add your name in the comment at the top and develop your program in that file.
4. Compile and run your program:

```bash
g++ -std=c++17 -Wall -Wextra -o final main.cpp && ./final
```

To compile and run the in-class example:

```bash
g++ -std=c++17 -Wall -Wextra -o battle-demo battle-demo.cpp && ./battle-demo
```

In Visual Studio on Windows, open the `.cpp` file and use **Local Windows Debugger**.

## Example Program

`battle-demo.cpp` is an in-class example. Compile and run it, and be prepared to explain how it uses a variable, a conditional, a pointer, a reference, a struct, `cout`, and input. Submit your own program, written in `main.cpp`.

## README Write-Up

In this README, add a short explanation written in your own words. State what your program does, which course topics it uses, and paste a sample run from a session you actually completed.

The purpose of this program is to prompt the user for 3 expenses from a road trip.
It prompts the user for 3 categories and the costs.  It then takes these values and prints 
them in a table that lines up.  It also prints whether the user spent within thier
budget of $1000 dollars.  If they spent more than a $1000 the program tells them how
much the user spent overbudget.  Otherwise it prints that they were in their budget.
At the end it prints the total money spent on the roadtrip.
How it works:
  Starts in main() by passing array catcost[] into the struct "inputs".  Uses a for loop
  to collect the category and costs 3 times by walking through the array, filling the array values.
  Once it collects the Categories and costs it passes the array as well as the array size to the 
  "printexpense" function. It uses the values to print a table that lines up.
  
  The for loop in main() also sums the total of the 3 costs inputted and stores it in the variable "total".
  Next it calls the function "budgetcheck" which passes the address of "total" to a pointer called "*sum" and 
  passes budget by reference.  The function budgetcheck compares the total cost vs. the budget of 1000
  and prints whether the costs were on budget or overbudget. At the end it prints the modified value of 
  "budget" which may or may not have modified in the function "budgetcheck" since it was passed by reference.

Richard's Sample Output run:

Road Trip Expenses: 
Enter a category: 
Food
What was the cost?: 
100
Enter a category: 
Gas
What was the cost?: 
1100
Enter a category: 
ice chest
What was the cost?: 
50
Category            Cost  

Food................$100.00
Gas.................$1100.00
ice chest...........$50.00
You went $250.00 over your budget

Total Cost $1250.00

The sample session below is only an illustration of format. Your program will differ.

```
Name: Ada Lee
Score: 91.5
Name: Ben
Score: 78
Name: Cy
Score: 64.25

Name      Score
Ada Lee    91.5
Ben        78.0
Cy         64.2
Wrote report.txt
```

Example write-up:

```
This program reads three names and scores, prints a table that lines up, and writes the same table to a file. setw and left/right set the columns. A struct holds each row. A pointer is used to update a count. I used getline so a name can have a space.
```

## Demo Video

Record a short video in which you show your editor or Codespaces, scroll through your source code, and run the program. Host the video on Google Drive or YouTube, and set the sharing permissions so that the instructor can view it. Paste the link in the space below.

**Demo video link: https://youtu.be/XP_LImkCzo0

## Submission

Submit two links in the Canvas Week 16 assignment titled **Final**: the URL of your GitHub repository, and the link to your demo video. The assignment is due Monday, December 14, 2026, at 11:59 PM Pacific Time. No submission is required in Week 15 for this project. Weekly discussions follow their usual schedule and are not part of this Canvas assignment.

## Grading

The final is worth 300 points: 150 points for the code and 150 points for the video.

| Criterion | Points |
|-----------|-------:|
| Code that meets the requirements | 150 |
| Video explanation | 150 |

A missing program, video, or repository earns a score of 0. A video with no audio is capped at 60 of the 150 video points. Late work loses 10 percent per day.

## Academic Integrity

You may use artificial intelligence tools as a study aid. The program and the written explanation must be your own work. Work that you cannot explain will receive a zero.
