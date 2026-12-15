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

void loadingWindow(){
    cout << "Loading selected function...";
    this_thread::sleep_for(chrono::seconds(2));
    clearScreen();
}

void exitWindow(){
    cout << "Going back to Main Menu...";
    this_thread::sleep_for(chrono::seconds(2));
    clearScreen();
}

void clearScreen(){
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

void waitForEnter(){
    cout << "\n\nPress Enter to go back to the menu...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');  // clears leftover input
    cin.get();                                             // waits for Enter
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

