#include "functions.h"
#include <thread>
#include <chrono>

using namespace std;

void appRun(){
    // MAIN MENU
    const vector<string> MAIN_MENU_BODY = {
        "SEQUENCE PROGRAMS",
        "SELECTION PROGRAMS",
        "ITERATION PROGRAMS",
        "EXIT"
    };

    // SEQUENCE
    const vector<string> SEQUENCE_MAIN_MENU_BODY = 
    {
        "Print Name 5 Times",
        "Value Switching",
        "Simple Math Computation",
        "Celcius to Fahrenheit Converter",
        "Total Sales Calculator",
        "Average Grade Computation",
        "Squared and Cubed Calculator",
        "Rectangle Perimeter and Area",
        "Circle Circumference and Area",
        "Triangle Perimeter and Area",
        "Back to Main Menu"
    };

    // SELECTION
    const vector<string> SELECTION_MAIN_MENU_BODY = {
        "Passed/Failed Test for Grades",
        "Positive/Negative Checker",
        "Odd/Even Checker",
        "Largest Number Identifier (on 2 numbers)",
        "Smallest Number Identifier (on 3 numbers)",
        "Average to Grade-Point Scale Converter",
        "Temperature Notifier",
        "Commission Calculator",
        "Day Number Converter",
        "Vowel/Consonant Checker",
        "Back to Main Menu"
    };

    // ITERATION
    const vector<string> ITERATION_MAIN_MENU_BODY = {
        "Print Name 5 Times (Iterations)",
        "Print Numbers 1-5",
        "Print Even Numbers 1 to N",
        "Print Even Numbers N to M",
        "Odd Sum from 2 random Numbers",
        "Factorial of an Inputted Number",
        "Sum of all the Number Digits",
        "Fibonacci Sequence",
        "Prime Number Checker",
        "Binary Encoder",
        "Back to Main Menu"
    };

    int choice_main = 0;
    do
    {
        CREATE_MAIN_MENU(MAIN_MENU_BODY, "MAIN MENU FINAL PROJECT");

        cout << "ENTER YOUR CHOICE: ";
        cin >> choice_main;

        clearScreen();
        switch (choice_main)
        {
        case 1:{
            int sequence_choice = 0;
            do
            {
                CREATE_MAIN_MENU(SEQUENCE_MAIN_MENU_BODY, "SEQUENCE PROGRAM LIST");

                cout << "ENTER YOUR CHOICE: ";
                cin >> sequence_choice;

                clearScreen();
                switch (sequence_choice)
                {
                case 1:
                    sequence_function_1();
                    cout << "\nAutomatically going back to Sequence Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;
                
                case 2:
                    sequence_function_2();
                    cout << "\nAutomatically going back to Sequence Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 3:
                    sequence_function_3();
                    cout << "\nAutomatically going back to Sequence Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 4:
                    sequence_function_4();
                    cout << "\nAutomatically going back to Sequence Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 5:
                    sequence_function_5();
                    cout << "\nAutomatically going back to Sequence Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 6:
                    sequence_function_6();
                    cout << "\nAutomatically going back to Sequence Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 7:
                    sequence_function_7();
                    cout << "\nAutomatically going back to Sequence Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 8:
                    sequence_function_8();
                    cout << "\nAutomatically going back to Sequence Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;
                
                case 9:
                    sequence_function_9();
                    cout << "\nAutomatically going back to Sequence Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 10:
                    sequence_function_10();
                    cout << "\nAutomatically going back to Sequence Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 11:
                    cout << "Going Back to Main Menu...";
                    this_thread::sleep_for(chrono::seconds(2));
                    clearScreen();
                    break;
                
                default:
                    cout << "Invalid Input. Please try again.";
                    this_thread::sleep_for(chrono::seconds(1));
                    clearScreen();
                    break;
                }
            } while (sequence_choice != 11);
            clearScreen();
            break;
        }
        case 2:{
            int selection_choice = 0;
            do
            {
                CREATE_MAIN_MENU(SELECTION_MAIN_MENU_BODY, "SELECTION PROGRAM LIST");

                cout << "ENTER YOUR CHOICE: ";
                cin >> selection_choice;

                clearScreen();
                switch (selection_choice)
                {
                case 1:
                    selection_function_1();
                    cout << "\nAutomatically going back to Selection Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;
                
                case 2:
                    selection_function_2();
                    cout << "\nAutomatically going back to Selection Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 3:
                    selection_function_3();
                    cout << "\nAutomatically going back to Selection Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 4:
                    selection_function_4();
                    cout << "\nAutomatically going back to Selection Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 5:
                    selection_function_5();
                    cout << "\nAutomatically going back to Selection Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 6:
                    selection_function_6();
                    cout << "\nAutomatically going back to Selection Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 7:
                    selection_function_7();
                    cout << "\nAutomatically going back to Selection Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 8:
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    selection_function_8();
                    cout << "\nAutomatically going back to Selection Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;
                
                case 9:
                    selection_function_9();
                    cout << "\nAutomatically going back to Selection Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 10:
                    selection_function_10();
                    cout << "\nAutomatically going back to Selection Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 11:
                    cout << "Going Back to Main Menu...";
                    this_thread::sleep_for(chrono::seconds(2));
                    clearScreen();
                    break;
                
                default:
                    cout << "Invalid Input. Please try again.";
                    this_thread::sleep_for(chrono::seconds(1));
                    clearScreen();
                    break;
                }
            } while (selection_choice != 11);
            clearScreen();
            break;
        }
        case 3:{
            int iteration_choice = 0;
            do
            {
                CREATE_MAIN_MENU(ITERATION_MAIN_MENU_BODY, "ITERATION PROGRAM LIST");

                cout << "ENTER YOUR CHOICE: ";
                cin >> iteration_choice;

                clearScreen();
                switch (iteration_choice)
                {
                case 1:
                    iteration_function_1();
                    cout << "\nAutomatically going back to Iteration Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;
                
                case 2:
                    iteration_function_2();
                    cout << "\nAutomatically going back to Iteration Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 3:
                    iteration_function_3();
                    cout << "\nAutomatically going back to Iteration Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 4:
                    iteration_function_4();
                    cout << "\nAutomatically going back to Iteration Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 5:
                    iteration_function_5();
                    cout << "\nAutomatically going back to Iteration Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 6:
                    iteration_function_6();
                    cout << "\nAutomatically going back to Iteration Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 7:
                    iteration_function_7();
                    cout << "\nAutomatically going back to Iteration Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 8:
                    iteration_function_8();
                    cout << "\nAutomatically going back to Iteration Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;
                
                case 9:
                    iteration_function_9();
                    cout << "\nAutomatically going back to Iteration Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 10:
                    iteration_function_10();
                    cout << "\nAutomatically going back to Iteration Main Menu...";
                    this_thread::sleep_for(chrono::seconds(3));
                    clearScreen();
                    break;

                case 11:
                    cout << "Going Back to Main Menu...";
                    this_thread::sleep_for(chrono::seconds(2));
                    clearScreen();
                    break;
                
                default:
                    cout << "Invalid Input. Please try again.";
                    this_thread::sleep_for(chrono::seconds(1));
                    clearScreen();
                    break;
                }
            } while (iteration_choice != 11);
            clearScreen();
            break;
        }
        case 4:
            cout << "Thank you for using the program!";
            this_thread::sleep_for(chrono::seconds(2));
            clearScreen();
            break;

        
        default:
            cout << "Invalid Input. Please try again.";
            this_thread::sleep_for(chrono::seconds(1));
            clearScreen();
            break;
        }
    } while (choice_main != 4);
}

int main(){
    bool program = ACCOUNT_LOGIN();

    while(program == false){
        clearScreen();
        cout << "Username or Password is incorrect. Please try again";
        this_thread::sleep_for(chrono::seconds(1));
        clearScreen();
        program = ACCOUNT_LOGIN();
    }

    clearScreen();
    appRun();

    return 0;
}