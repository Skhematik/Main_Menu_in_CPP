#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <cctype>
#include <ctime>
#include <algorithm>
#include "functions.h"

using namespace std;

int CREATE_MAIN_MENU(const vector<string> & choices, string title){
    int choice_value;

    cout << "\n========== "<< title <<" ==========\n";

    for (int i = 0; i < choices.size(); i++){
        cout << "[" << i + 1 << "] " << choices[i] << endl;
    }

    cout << "\n===============================\n";
    cout << "Enter choice: ";
    cin >> choice_value;

    return choice_value;
}

void clearScreen(){
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}
