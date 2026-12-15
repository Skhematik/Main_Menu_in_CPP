#include <iostream>
#include <vector>
#include <string>

#include "functions.h"

using namespace std;

const string ACCOUNT_USERNAME = "MJadmin123";
const string ACCOUNT_PASSWORD = "password123";

void CREATE_MAIN_MENU(const vector<string> & choices, string title){

    cout << "\n========== "<< title <<" ==========\n";

    for (int i = 0; i < choices.size(); i++){
        cout << "[" << i + 1 << "] " << choices[i] << endl;
    }

    cout << "\n===============================\n";
}

void clearScreen(){
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}


bool ACCOUNT_LOGIN(){
    string username, password;

    cout << "Enter your username: ";
    cin >> username;

    cout << "Enter your password: ";
    cin >> password;

    if(username == ACCOUNT_USERNAME && password == ACCOUNT_PASSWORD){
        return true;
    } else{
        return false;
    }
}

