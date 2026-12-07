#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double priceFirstBook;
    double priceSecondBook;
    double priceThirdBook;
    double totalCost;
    const double TAX_RATE = 9.5;
    double tax;
    cout << "Enter the price of the first book: ";
    cin >> priceFirstBook;

    
    cout << "Enter the price of the second book: ";
    cin >> priceSecondBook;

    
    cout << "Enter the price of the third book: ";
    cin >> priceThirdBook;

    
    totalCost = priceFirstBook + priceSecondBook + priceThirdBook;
    
    cout << fixed
         << setprecision(2)
         << "The total cost is $"
         << totalCost << "." << endl;
    
    tax = totalCost * TAX_RATE/100;
    cout << fixed
         << setprecision(2)
         << "The tax is $"
         << tax << "." << endl;
    
    totalCost += tax;
    cout << fixed
         << setprecision(2)
         << "Total with tax is $"
         << totalCost << "." << endl;
    
    return(0);
}
