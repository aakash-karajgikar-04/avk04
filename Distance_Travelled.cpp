#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	// Declaring and initializing variables. Instead of the "time" variable, I will use the 
	// "num_hours" variable instead so that I am specifying that the vehicle the user
	// is driving is measured in a certain distance PER HOUR. That would make more
	// sense compared to using the time variable.
	int speed, num_hours, distance, hour = 0;

	// Prompting the user to provide information about the speed of their vehicle
	cout << "What is the speed of your vehicle in miles per hour? ";

	// Gathering user input on the speed of the vehicle they drive
	cin >> speed;

	// Prompting the user for the number of hours the vehicle has travelled
	cout << "How many hours has your vehicle traveled? ";

	// Getting user input based on the number of hours the vehicle has travelled. 
	cin >> num_hours;

	// Displaying a table with the first column stating the hour and the
	// second column stating the distance travelled. 
	cout << "Hour \t\t\tDistance Traveled\n";

	// Setting the distance variable to be the product of the speed variable and the num_hours
	// variable.
	distance = speed * num_hours;

	// Using repetitionl logic to display the distance from after each and every hour.
	while (hour < num_hours) {
		// Incrementing the hours variable by 1 every time the loop iterates. This is the
		// counter variable.
		hour++;
		cout << hour << "\t\t\t" << hour * speed << endl;
	}
	
	return 0;
}

/*


// TEXTBOOK FORMAT PSEUDOCODE (AND THE SYNTAX OF WORDS USED IN THE FLOWCHARTS)
// FROM TEXTBOOK "STARTING OUT WITH PROGRAMMING LOGIC AND DESGIN":

// Here also, just like how I would in C++, I will be placing a semicolon at the end
// of every statement to mark the end of that statement, even if it was not told
// that I would need to when I learn to program this way in CIS-1400 the previous semester.
// Also everything inside strings will stay as is, like the "\t", and the "\n" for the
// tab operator and the new line operator, respectively. I will not be using the "endl"
// that I would in C++ here becuase I have not learned to use it this way when I was
// taking the course before C++ that I am doing during the summer.

// Plus, I won't write comments here because this is as good as pseudocode that
// should provide sufficient amount of documentation. I have included comments
// when I wrote acutal C++ code. 

// ------------------------------------PROGRAM BEGINS------------------------------------

Declare Integer speed, num_hours, distance, hour = 0;

Display "What is the speed of your vehicle in miles per hour? ";
Input speed;

Display "How many hours has your vehicle traveled? ";
Input num_hours;

Display "Hour \t\t\tDistance Traveled\n";

Set distance = speed * num_hours;

While (hour < num_hours)
	Set hour = hour + 1;
	Display hour, "\t\t\t", hour * speed, "\n";
End While

// ------------------------------------PROGRAM ENDS------------------------------------



*/