#include <string>
#include <iomanip>
#include <iostream>
using namespace std;

int get_size();
int *make_array(int size);
void set_scores(int scores[], int size);
double find_average(int scores[], int size);
void print(int scores[], int size);

int main()
{
    int size = get_size();
    int *scores = make_array(size);
    set_scores(scores, size);
    print(scores, size);

    delete [] scores;
    scores = nullptr;

    return 0;
}

int get_size()
{
    int size;
    do{
        cout << "Enter a size greater than 0: ";
        cin >> size;

        if (cin.fail()){
            cin.clear();
            string item;
            cin >> item;
            size = -1;
        }

        if (size < 1){
            cout << "Error. Try again." << endl;
        }
    }
    while (size < 1);
    return size;
}

int *make_array(int size)
{
    int *array = new int[size];
    return array;
}

void set_scores(int scores[], int size)
{
    for (int i = 0; i < size; i++){
        cout << "Enter score #" << (i + 1) << ": ";
        cin >> scores[i];
    }
}

double find_average(int scores[], int size)
{
    double total = 0.0;
    for (int i = 0; i < size; i++){
        total += scores[i];
    }

    return total / size;
}

void print(int scores[], int size)
{
    cout << endl << endl << "You entered " << size << " scores:";
    for (int i = 0; i < size; i++){
        cout << " " << scores[i];
    }

    cout << "." << endl << endl;
    cout << fixed << setprecision(1)
         << "The average score is " << find_average(scores, size) << "." << endl;
}