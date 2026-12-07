#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double priceFirstBook;
    double priceSecondBook;
    double priceThirdBook;
    double totalCost;
    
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
         << totalCost << endl;
    
    return(0);
}
