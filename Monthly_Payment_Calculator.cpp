#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {

	// Writing a program statement such that every number with floating-point data types in the program, 
	// with digits to the right side of the decimal points are only rounded to two decimal places.
	cout << fixed << setprecision(2);

	// Declaring a Real variable of loan amount, and getting user input.
	float loanAmount;
	cout << "What is your loan? ";
	cout << "$";
	cin >> loanAmount;

	// Declaring another varaible of the Real data type, and getting user input on the rate compared 
	// to the loan amount.
	float rate;
	cout << "What is your monthly interest rate percent? ";
	cin >> rate;

	// Dividng the interest rate by 1/100th of the original value from the user input.
	// Converting the percentage of the user input of the rate to a decimal value.
	rate /= 100;

	// Gathering user input on the number of payments
	int numPayments;
	cout << "Number of payments: ";
	cin >> numPayments;

	// Displaying messages from the user input about the loan amount, the rate, and the number of 
	// payments. 

	cout << endl << "Your loan amount is $" << loanAmount << "." << endl;

	cout << "The monthly interest rate is " << rate << ".\n";

	cout << "You have " << numPayments << " payments due.\n";

	// Declaring a Real variable of monthly payment and setting it equal to an advanced formula from 
	// the above variables and user inputs.

	float monthlyPayment = ((rate * pow(1 + rate, numPayments)) / ((pow(1 + rate, numPayments) - 1))) * loanAmount;

	// Displaying the monthly payment from the given information.

	cout << "\nYour monthly payment is $" << monthlyPayment << " for " << numPayments << " months. \n";

	// Declaring a real variable for the total amount to pay, then displaying it.
	// Setting the total amount to pay to be the product of the monthly payment and the number of 
	// payments.

	float total = monthlyPayment * numPayments;

	cout << "The total amount needed for payment is $" << total << ".\n";

	// Declaring a real variable of total amount of interest, then displaying it.
	// Calculating the total interest amount by subtracting the loan amount from the total amount 
	// to pay.

	float totalInterest = total - loanAmount;

	cout << "The total interest amount paid would turn out to be $" << totalInterest << ".\n";

	return 0;
}