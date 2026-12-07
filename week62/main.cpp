#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

void get_names(vector<string>& names);
void sort_names(vector<string>& names);
string pick_name(const vector<string>& names);
void print_names(const vector<string>& names);

int main(){
    srand(time(0));
    vector <string> names;
    get_names(names);
    sort_names(names);
    print_names(names);

    return 0;
}

void get_names(vector<string>& names){
    string name;
    cout << "Enter a list of first names and I will pick one for you." 
             << endl << "Enter \"quit\" when done." << endl << endl;
        
    while (true){
        cout << "Enter a name: ";
        cin >> name;
        if (name == "quit"){
            break;
        }
        names.push_back(name);
    }
}

void sort_names(vector<string>& names){
    int size = names.size();
    for (int unsorted = 0; unsorted < size - 1; unsorted++){
        int min_pos = unsorted;
        for(int i = unsorted + 1; i < size; i++){
            if(names[i] < names[min_pos]){min_pos = i;}
        }
        if(min_pos!=unsorted)
        {
            string temp = names[min_pos];
            names[min_pos] = names[unsorted];
            names[unsorted] = temp;
        }
    }
}

string pick_name(const vector<string>& names){
    int size = names.size();
    int random_pos = rand()%size;
    return(names[random_pos]);
}

void print_names(const vector<string>& names){
    if (names.size() == 0){
        cout << "No names were entered" << endl;
        return;
    }

    cout << "Of the following names: "<< endl << endl;

    for(string name:names){
        cout << name << endl;
    }

    cout << endl << "I chose the name " << pick_name(names) << " for you." << endl;
}
