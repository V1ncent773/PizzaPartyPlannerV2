// Pizza Party Planner
// Created by Vincent on 2026-11-21.
// Purpose: To calculate how many pizzas to order and how much the order will cost including GST (5%) in small functions
// I wrote this code myself without the assistance of AI
#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
using namespace std;
const double NUM_SLICES = 8.0; // per pizza
const double GST_TAX = 0.05; // 5% in decimal

//Prototypes-----------------------------------------------------
void printBanner();
int calcSlicesNeeded(int guests, int slicesPerGuest);
int calcPizzasNeeded(int slicesNeeded);
double calcSubtotal(int pizzas, double pricePerPizza);
double calcGst(double subtotal);
double calcCostPerGuest(double total, int guests);
void printMoneyLine(string label, double amount);

//Main Function--------------------------------------------------
int main() {
    string partyName;
    int guests = 10;
    int slicesPerGuest = 3;
    double pricePerPizza = 18.50;



    cout << "Enter party name: ";
    getline(cin, partyName);
    cout << "Number of guests: ";
    cin >> guests;
    cout << "Slices per guest: ";
    cin >> slicesPerGuest;
    cout << "Price per pizza: ";
    cin >> pricePerPizza;

    int slicesNeeded = calcSlicesNeeded(guests, slicesPerGuest);
    int pizzas = calcPizzasNeeded(slicesNeeded);
    double subtotal = calcSubtotal(pizzas, pricePerPizza);
    double gst = calcGst(subtotal);
    double total = subtotal + gst;
    double costPerGuest = calcCostPerGuest(total, guests);

    cout << endl;
    printBanner();
    cout << "Party: " << partyName << endl;
    cout << "Guests: " << guests << endl;
    cout << "Slices needed: " << slicesNeeded << endl;
    cout << "Pizzas to order: " << pizzas << endl;
    cout << "------------------------------" << endl;
    printMoneyLine("Subtotal: ", subtotal);
    printMoneyLine("GST (5%): ", gst);
    printMoneyLine("Total: ", total);
    printMoneyLine("Cost per guest: ", costPerGuest);
    cout << "==============================" << endl;

    return 0;
}
//Function Definitions---------------------------------------------

//Purpose: Prints the three line banner at the top of the receipt.
//Inputs: None
//Returns: None
void printBanner() {
    cout << "==============================" << endl;
    cout << "      PIZZA PARTY PLANNER     " << endl;
    cout << "==============================" << endl;
}

//Purpose: Calculates the total number of pizza slices needed for all guests
//Inputs: guests,slicesPerGuest
//Returns: Total slices needed
int calcSlicesNeeded(int guests, int slicesPerGuest) {
    return guests * slicesPerGuest;
}

//Purpose: Calculates the number of pizzas needed rounded up
//Inputs: slicesNeeded
//Returns: Whole pizzas to order
int calcPizzasNeeded(int slicesNeeded) {
    const double NUM_SLICES = 8.0;
    return ceil(slicesNeeded / NUM_SLICES);
}

//Purpose: Calculates the subtotal before GST
//Inputs: pizzas,pricePerPizza
//Returns: Subtotal cost
double calcSubtotal(int pizzas, double pricePerPizza) {
    return pizzas * pricePerPizza;
}

//Purpose: Calculates the 5% GST on the subtotal
//Inputs: subtotal
//Returns: GST amount
double calcGst(double subtotal) {
    const double GST_RATE = 0.05;
    return subtotal * GST_RATE;
}

//Purpose: Calculates how much each guest owes
//Inputs: total,guests
//Returns: Cost per guest
double calcCostPerGuest(double total, int guests) {
    return total / guests;
}

//Purpose: Prints a formatted receipt
//Inputs: label,amount
//Returns: None
void printMoneyLine(string label, double amount) {
    cout << label << "$" << fixed << setprecision(2) << amount << endl;
}