#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

const double PI = 3.14159;

char get_choice();
void get_dimension(double &dimension, string dimension_name);
double find_circle_area(double radius);
double find_square_area(double side);
double find_triangle_area(double base, double height);
void print(double area);

int main()
{
    double area;
    char choice = get_choice();

    if (choice == '1'){
        double radius;
        get_dimension(radius, "radius");
        area = find_circle_area(radius);
    }
    else if (choice == '2'){
        double side;
        get_dimension(side, "side length");
        area = find_square_area(side);
    }
    else if (choice == '3'){
        double base, height;
        get_dimension(base, "base length");
        get_dimension(height, "height");
        area = find_triangle_area(base, height);
    }
    else{
        cout << "Invalid choice. Please run the program again and select a valid option." << endl;
        return 1;
    }

    print(area);

    return 0;
}

char get_choice()
{
    char choice;
    cout << "Choose a shape to calculate the area for:" << endl;

    cout << "1. circle" << endl;
    cout << "2. square" << endl;
    cout << "3. triangle" << endl;
    cout << endl;

    cout << "Enter choice: ";
    cin >> choice;
    cout << endl;

    return choice;
}

void get_dimension(double &dimension, string dimension_name)
{
    while (true){
        cout << "Enter the " << dimension_name << ": ";
        cin >> dimension;
        cout << endl;

        if (cin.fail() || dimension < 0){
            cout << "Input must be a nonnegative number. Please try again." << endl<<endl;
            cin.clear();
            cin.ignore(1000, '\n');
        }
        else{
            break;
        }
    }
}

double find_circle_area(double radius)
{
    return(radius*radius*PI);
}

double find_square_area(double side)
{
    return(side*side);
}

double find_triangle_area(double base, double height)
{
    return(base*height/2);
}

void print(double area)
{
    cout << fixed << setprecision(2);
    cout << "The area of the shape is: " << area <<"." << endl<< endl;
}