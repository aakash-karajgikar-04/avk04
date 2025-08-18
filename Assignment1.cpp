// Including two header files from preprocessor directives, <iostream> and <iomanip>
#include <iostream>
#include <iomanip>

// Telling the compiler to use the standard namespace for predefined symbols
using namespace std;

int main() {

	// Number of stock shares purchased will use the variable "numStockShares" 
	// Price of each stock share will use the variable "stockSharePrices" 

	int numStockShares; // Number of stock shares 
	float stockSharePrices; // Prices for each stock share

	// Setting a constant variable BROKERS_COMMISSION to be 2% 
	const float BROKERS_COMMISSION = 0.02;

	// Displaying a message to get user input on the number of stock shares
	cout << "Number of stock shares: " << endl;

	// Actually getting the user input on number of stock shares
	cin >> numStockShares;

	// Displaying a message to get the user input on the price for each stock share
	cout << "Price for each stock share: \n$";

	// Getting the price for each stock share from the user
	cin >> stockSharePrices;

	/* Calculating the product of the number of stock shares and the prices for each stock share,
	and storing it in a new variable. */
	float stockComOnlyAmt = numStockShares * stockSharePrices;

	// Setting currency formatting to only two decimal places max.
	cout << fixed << setprecision(2);

	// Displaying the amount paid for the stock alone
	cout << "The total amount paid for the stock alone is $" <<  stockComOnlyAmt << ", also known as stock price. \n";

	// Calculating the commission amount given the stock amoung and brokers commission.
	float percentOfComsn = stockComOnlyAmt * BROKERS_COMMISSION;

	// Displaying the amount of the brokers' commission given the stock prices
	cout << "The Brokers' Commission amount with respect to the given total stock price is $" << percentOfComsn << ". \n";

	// Calculating the final/actual total by summing up the commission amount and the amount of stock prices.
	float actualTotal = stockComOnlyAmt + percentOfComsn;

	// Displaying the total amount paid, even after the brokers' commission
	cout << "The total amount paid for the stock with the Brokers' Commission amount into consideration is $" <<  actualTotal << ". \n";

	// Return from main
	// return 0; 
	// No need to have this in the modern main standard, 
}
