// Basic Stuff that has to be added, input and ouytput, math functions, limits
#include <iostream>
#include <cmath>
#include <limits>
using namespace std;

// Overloaded functions
double calculateArea(const double radius) {
    const double PI = 3.14159; //says that PI is a constant
    return PI * radius * radius; // circle radius
}

double calculateArea(const double length, const double width) {
    return length * width; // rectangle area, a = l x w
}

double calculatePerimeter(const double radius) {
    const double PI = 3.14159;
    return 2 * PI * radius; // circumferance 
}

double calculatePerimeter(const double length, const double width) {
    return 2 * (length + width); //rectangle, 2 x (l + w)
}

// Helper function to get a positive number with validation
double getPositiveNumber(const string& prompt) {
    double num;
    while (true) {
        cout << prompt;
        cin >> num;

        if (cin.fail() || num <= 0) {
            cout << "Invalid input. Please enter a positive number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else {
            return num;
        }
    }
}

int main() {
    int choice;
    do {
        cout << "\n===== Geometric Calculator!! =====" << endl;
        cout << "1. Area of a Circle?" << endl;
        cout << "2. Perimeter of a Circle?" << endl;
        cout << "3. Area of a Rectangle?" << endl;
        cout << "4. Perimeter of a Rectangle?" << endl;
        cout << "5. Quit!" << endl;

        cout << "Enter your choice (1-5): ";
        cin >> choice;

        if (cin.fail() || choice < 1 || choice > 5) {
            cout << "Cannot input that numver choice, please try again!." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue; // restart loop
        }

        switch (choice) {
        case 1: {
            double r = getPositiveNumber("Enter the circle's radius: ");
            cout << "The area of that circle is: " << calculateArea(r) << endl;
            break;
        }
        case 2: {
            double r = getPositiveNumber("Enter the circle's radius: ");
            cout << "Perimeter (circumference) of that circle is: " << calculatePerimeter(r) << endl;
            break;
        }
        case 3: {
            double l = getPositiveNumber("Enter the rectangle's length: ");
            double w = getPositiveNumber("Enter the rectangle's width: ");
            cout << "Area of the rectangle: " << calculateArea(l, w) << endl;
            break;
        }
        case 4: {
            double l = getPositiveNumber("Enter the rectangle's length: ");
            double w = getPositiveNumber("Enter the rectangle's width: ");
            cout << "Perimeter of the rectangle: " << calculatePerimeter(l, w) << endl;
            break;
        }
        case 5:
            cout << "CLosing The Program Now!" << endl;
            break;
        }
    } while (choice != 5);

    return 0;
}
