#include <iostream>
using namespace std;

void get_numbers(int numbers[], int size);
int find_total(int numbers[], int size);
void print(int numbers[], int size, int total);

int main()
{
    const int SIZE = 5;
    int numbers[SIZE];
    int total;

    get_numbers(numbers, SIZE);
    cout << endl;
    total = find_total(numbers, SIZE);
    print(numbers, SIZE, total);
    

    return 0;
}

void get_numbers(int numbers[], int size)
{
    for (int i = 0; i < size; i++){
        cout << "Enter integer " << i + 1 << ": ";
        cin >> numbers[i];
    }
}

int find_total(int numbers[], int size)
{
    int total = 0;

    for (int i = 0; i < size; i++){
        total += numbers[i];
    }

    return total;
}

void print(int numbers[], int size, int total)
{
    cout << "The integers are: ";

    for (int i = 0; i < size; i++){
        cout << numbers[i] << " ";
    }
    cout << endl <<endl;
    cout << "The total is: " << total << endl;
    cout << endl;
    cout << "Goodbye!" << endl;
}