#include <iostream>
#include <cctype>
#include <cstring>
using namespace std;

void get_password(char password[], int size);
bool has_upper(char password[]);
bool has_punct(char password[]);
bool has_length(char password[]);
void print(char password[]);

int main()
{
    const int SIZE = 14;
    char password[SIZE];

    get_password(password, SIZE);
    print(password);

    return 0;
}

void get_password(char password[], int size)
{
    cout << "Enter a password: ";
    cin.getline(password, size);
}

bool has_upper(char password[])
{
    for (int i = 0; password[i] != '\0'; i++){
        if (isupper(password[i])){
            return true;
        }
    }
    return false;
}

bool has_punct(char password[])
{
    for (int i = 0; password[i] != '\0'; i++){
        if (ispunct(password[i])){
            return true;
        }
    }
    return false;
}

bool has_length(char password[])
{
    int length = strlen(password);
    return (length >= 6 && length <= 12);
}

void print(char password[])
{
    bool upper = has_upper(password);
    bool punct = has_punct(password);
    bool length = has_length(password);

    cout << endl << endl;

    if (upper && punct && length){
        cout << "Password valid." << endl;
    }
    else{
        if (!upper){
            cout << "Password must contain at least one uppercase letter." << endl;
        }
        if (!punct){
            cout << "Password must contain at least one punctuation character." << endl;
        }
        if (!length){
            cout << "Password is an invalid length." << endl;
        }
    }
}