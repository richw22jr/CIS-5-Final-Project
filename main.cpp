//CIS 5 Final Project
// Programming Concepts and Methodology I
// Moreno Valley College, Fall 2026
// Student name: Richard Webster
//
// Write your program in this file. Your program must use variables,
// if/else, a loop, functions, at least one array, a pointer, a
// reference, std::string, a struct, iostream, iomanip (including setw),
// and one additional library from Week 15: fstream, cctype, or rand.
// Classes, the vector container, and images are not allowed.

// if/else DONE
// Loop (for, while) DONE
// functions DONE
// One array DONE
// Pointer DONE
// reference DONE
// std:: string DONE
// struct DONE
// iostream DONE
// iomanip (setw) DONE
// fstream, cctype, or rand

//The purpose of this program is to prompt the user for 3 expenses from a road trip.
//It prompts the user for 3 categories and the costs.  It then takes these values and prints 
//them in a table that lines up.  It also prints whether the user spent within thier
//budget of $1000 dollars.  If they spent more than a $1000 the program tells them how
//much the user spent overbudget.  Otherwise it prints that they were in their budget.
//At the end it prints the total money spent on the roadtrip.

#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using std::string;
using std::cin;
using std::cout;
using std::setw;
using std::left;
using std::right;
using std::endl;
using std::setfill;
using std::setprecision;
using std::fixed;

struct inputs {string category; double cost;};

void printexpense(const inputs expenses[], int cats2) {
  cout << endl;
  cout <<left << setw(20) <<  "Category";
  cout <<left << setw(6) << "Cost" << endl << endl;
  for (int i = 0; i < cats2; i++) {
    cout << setfill('.') << left << setw(20) << expenses[i].category;
    cout << "$" << left << setw(5) << fixed << setprecision(2);
    cout << expenses[i].cost << endl;
  }
}

void budgetcheck(double *sum, double &newbudget) {
  if (*sum > newbudget){
   double overbudget = *sum - newbudget;
   cout << "You went $" << overbudget << " over your budget" << endl;
   newbudget = overbudget + newbudget;
  }
  else {cout << "You were within your budget" << endl;
        newbudget =  *sum;
  }
}


int main() {
  cout << "CIS 5 Final Project\n" << "\n";
  cout << "Road Trip Expenses: \n";
  
  const int cats = 3;
  inputs catcost[cats];
  double total = 0.0;
  
  for (int i = 0; i < 3; i++) {
  cout << "Enter a category: " << endl;
  getline(std::cin, catcost[i].category);
  cout << "What was the cost?: " << endl;
  cin >> catcost[i].cost;
  cin.ignore();
  total += catcost[i].cost;
  }
  double budget = 1000.00;

  printexpense(catcost, cats);
  budgetcheck(&total, budget);
  cout << endl << "Total Cost $" << budget << endl;

  return 0;
}
//How it works:
  //Starts in main() by passing array catcost[] into the struct "inputs".  Uses a for loop
  //to collect the category and costs 3 times by walking through the array, filling the array values.
  //Once it collects the Categories and costs it passes the array as well as the array size to the 
  //"printexpense" function. It uses the values to print a table that lines up.
  
  //The for loop in main() also sums the total of the 3 costs inputted and stores it in the variable "total".
  //Next it calls the function "budgetcheck" which passes the address of "total" to a pointer called "*sum" and 
  //passes budget by reference.  The function budgetcheck compares the total cost vs. the budget of 1000
  //and prints whether the costs were on budget or overbudget. At the end it prints the modified value of 
  //"budget" which may or may not have modified in the function "budgetcheck" since it was passed by reference.