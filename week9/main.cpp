#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
using namespace std;

int main()
{
    ifstream inFile;
    vector<int> scores;
    int score;

    inFile.open("scores.txt");

    if (inFile){
        while (inFile >> score){
            scores.push_back(score);
        }

        inFile.close();

        if (scores.size() > 0){
            int highest = scores[0];
            int lowest = scores[0];
            int total = 0;
            double average;

            cout << "Here are the scores: ";
            for (int i = 0; i < scores.size(); i++){
                cout << scores[i] << " ";
            }
            cout << endl;

            for (int i = 1; i < scores.size(); i++){
                if (scores[i] > highest){
                    highest = scores[i];
                }
            }

            for (int i = 1; i < scores.size(); i++){
                if (scores[i] < lowest){
                    lowest = scores[i];
                }
            }

            for (int i = 0; i < scores.size(); i++){
                total += scores[i];
            }
            average = static_cast<double>(total) / scores.size();

            cout << "The high score is " << highest << "." << endl;
            cout << "The low score is " << lowest << "." << endl;
            cout << fixed << setprecision(2);
            cout << "The average score is: " << average << endl;
        }
        else{
            cout << "The file does not contain any scores." << endl;
        }
    }
    else{
        cout << "Error. File not found." << endl;
    }

    return 0;
}