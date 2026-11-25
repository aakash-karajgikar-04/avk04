#include <iostream>
#include <iomanip>
#include <cmath>
#include <cstdlib>
#include <string>
using namespace std;

int main()
{
	// Initializing a constant variable [for] pi.
	const double PI = 3.14159265358979323846;

	// Declaring double and integer variables.
	int choice;
	double input, area, radius, height, width;

	// Initializing a string variable for the error message. 
	string errorMsg = "Sorry, this is not correct, please enter a positive numeric value.";

	// Displaying a menu of three different options of shapes for calculating the area.
	cout << "Area Calculator\n";
	cout << "1. Circle\n";
	cout << "2. Rectangle\n";
	cout << "3. Triangle\n";
	cout << "4. Exit\n\n";

	// Displaying a message for the user to enter one of the four above choices.
	cout << "Enter your choice (1-4): ";

	// Getting the user input on the choice to be selected. 
	cin >> input;

	// Changing the data type for the "input" variable from double to int.
	choice = static_cast<int>(input);

	// Setting every numeric value to be only within and not exceed ten decimal places.
	cout << setprecision(10);

	// Using conditionals to check whether or not the user entered a number between 1 and 4, inclusively.
	// If the user enters a choice number that inlcudes fractional parts, those fractional parts will be
	// discarded. There will be an error message when the user enters a number outside the
	// range of choices, and non-positive values for width and height of triangles and rectangles each, 
	// or the radius of the circles. 
	if (choice == 1) {
		// The first choice of shape is a circle. 
		// Prompting the user to enter the radius of a circle and getting
		// user input on the radius of the circle. 
		cout << "What is the radius of your circle? ";
		cin >> radius;
		// Making sure the radius is positive. If the radius is negative or zero, 
		// then an error message will be displayed. 
		if (radius > 0) {
			// As the radius entered is positive, setting the area to be
			// the area of a circle.
			area = PI * pow(radius, 2);
			// Displaying a message based on the area of the circle.
			cout << "The total area of this circle is " << area << " square units.\n";
		}
		else {
			// Displaying an error message because the radius is negative or zero.
			cout << errorMsg;
		}
	}
	else if (choice == 2) {
		// The second choice of shape is a rectangle. Here I am promtping the user
		// for the height and width of the rectangle and getting user 
		// input from the height and width.
		cout << "What is the height of your rectangle? ";
		cin >> height;
		cout << "What is the width of your rectangle? ";
		cin >> width;
		// When the height and width are only positive real numbers,
		// purely greater than zero, I am setting 
		// the area to be the product of the height and width, which would be
		// the area of a rectangle. 
		if (height > 0 && width > 0) {
			area = height * width;
			// Displaying a message based on the area of a rectangle.
			cout << "The total area of the rectangle is " << area << " square units.\n";
		}
		else {
			// Displaying the error message when and if the user entered a negative
			// number for the height or a negative value for the width, or both.
			cout << errorMsg;
		}
	}
	else if (choice == 3) {
		// Prompting the user to enter the width and height of a triangle,
		// where numbers can include digits to the right side of the decimal
		// point (meaning there can be fractional parts), but neither the width
		// or the height can be a negative value.
		cout << "What is the height of your triangle? ";
		cin >> height;
		cout << "What is the width of your triangle? ";
		cin >> width;
		if (height > 0 && width > 0) {
			// Setting the double variable area to be the area of the triangle. 
			area = 0.5 * height * width;
			// Displaying a message about the area of the triangle.
			cout << "The total area of the triangle is " << area << " square units.\n";
		}
		else {
			// Displaying the error message for negative height and/or width values.
			cout << errorMsg;
		}
	}
	else if (choice == 4) {
		// The final fourth option, this "goodbye" message appears and the program stops 
		// running at this point.
		cout << "You chose the option to quit. Goodbye!\n";
	}
	else {
		// Displaying an error message when the choice number is not between 1 and 4.
		cout << "This is not a valid number, please choose between the integer 1 and 4 for the options.\n";
	}

	return 0;
}