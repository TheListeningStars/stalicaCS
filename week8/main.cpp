#include <iostream>
#include <iomanip>
#include <string>

using namespace std;
struct Student
{
    string name;
    int score;
};

Student get_score();
void set_scores(Student students[], int size);
void print(const Student students[], int size);

int main()
{
    const int SIZE = 5;
    Student students[SIZE];

    set_scores(students, SIZE);
    print(students, SIZE);
    return 0;
}

Student get_score()
{
    Student temp;
    cout << "Enter the student's first name: ";
    cin >> temp.name;
    cout << "Enter the student's score: ";
    cin >> temp.score;
    return temp;
}

void set_scores(Student students[], int size)
{
    for (int i = 0; i < size; ++i){
        students[i] = get_score();
    }
}

void print(const Student students[], int size)
{
    cout << left << setw(20) << "Name"
         << right << setw(6) << "Score" << endl;

    for (int i = 0; i < size; ++i){
        cout << left << setw(20) << students[i].name
             << right << setw(6) << students[i].score << endl;
    }
}