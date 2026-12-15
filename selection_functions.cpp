#include <iostream>
#include <string>
#include <cctype>
#include "functions.h"

using namespace std;

// SELECTION FUNCTIONS
void selection_function_1(){
    int prelim, midterm, finals;
    double average;

    cout << "Enter your Preliminary grade: ";
    cin >> prelim;

    cout << "\nEnter your Midterm grade: ";
    cin >> midterm;

    cout << "\nEnter your Finals grade: ";
    cin >> finals;

    average = (prelim + midterm + finals) / 3.0;

    cout << "\nThe Average of your grade is " << average << endl;

    if (average >= 75) {
        cout << "You Passed";
    } else {
        cout << "You Failed";
    }
}

void selection_function_2(){
    int num;

    cout << "Input a Number: ";
    cin >> num;

    cout << ((num >=0 ) ? "The number is Positive" : "The number is Negative");
}

void selection_function_3(){
    int num;

    cout << "Enter your Number: ";
    cin >> num;

    if (num % 2 != 0) {
        cout << "The number is Odd";
    } else {
        cout << "The number is Even";
    }
}

void selection_function_4(){
    int num1, num2;

    cout << "Enter your first Number: ";
    cin >> num1;

    cout << "\nEnter your second Number: ";
    cin >> num2;

    if (num1 > num2) {
        cout << "First number is Largest";
    } else if(num1 < num2){
        cout << "Second number is Largest";
    } else{
        cout << "Both are Equal";
    }
}

void selection_function_5(){
     int num1, num2, num3;

    cout << "Input your first number: ";
    cin >> num1;

    cout << "Input your second number: ";
    cin >> num2;

    cout << "Input your third number: ";
    cin >> num3;

    if(num1 == num2 && num2 == num3){
        cout << "All are Equal";
    } else if (num1 < num2) {
        if (num1 < num3){
            cout << "\nFirst Number is the smallest";
        } else {
            cout << "\nThird Number is the smallest";
        }
    } else {
        if (num2 < num3){
            cout << "\nSecond Number is smallest";
        } else{
            cout << "\nThird Number is smallest";
        }
    }
}

void selection_function_6(){
    int prelim, midterm, finals;
    double average;
    double equivalentGrade;

    cout << "Enter your Preliminary grade: ";
    cin >> prelim;
    cout << "\nEnter your Midterm grade: ";
    cin >> midterm;
    cout << "\nEnter your FInals grade: ";
    cin >> finals;

    average = (prelim + midterm + finals) / 3.0;

    cout << "\nThe Average of your grade is " << average << endl;
    cout << ((average >= 75) ? "You Passed" : "You Failed");

    //if..elseif stack for the conditions and initialization of equivalentGrade
    if (average >= 97) {
            equivalentGrade = 1.0;
        } else if (average >= 94) {
            equivalentGrade = 1.25;
        } else if (average >= 91) {
            equivalentGrade = 1.5;
        } else if (average >= 88) {
            equivalentGrade = 1.75;
        } else if (average >= 85) {
            equivalentGrade = 2.0;
        } else if (average >= 82) {
            equivalentGrade = 2.25;
        } else if (average >= 79) {
            equivalentGrade = 2.5;
        } else if (average >= 76) {
            equivalentGrade = 2.75;
        } else if (average >= 75) {
            equivalentGrade = 3.0;
        } else {
            equivalentGrade = 5.0;
        }

    cout << "\nThe equivalent grade is: " << equivalentGrade << endl;
}

void selection_function_7(){
    double temp;

    cout << "Temperature: ";
    cin >> temp;

    //if..elseif checker for temp conditions
    if (temp < 0) {
        cout << "Freezing Weather";
    } else if (temp < 10) {
        cout << "Very Cold Weather";
    } else if (temp < 20) {
        cout << "Cold Weather";
    } else if (temp < 30) {
        cout << "Normal";
    } else if (temp < 40) {
        cout << "It's Hot";
    }else {
        cout << "It's very Hot";
    }
}

void selection_function_8(){
    string salesman_name, salesman_number;
    int unit_sold, unit_price, total_sales;
    double commission_percentage, commission;

    cout << "Salesman Name: ";
    getline(cin, salesman_name);
    cout << "\nSalesman Number: ";
    cin >> salesman_number;
    cout << "\nUnit Sold: ";
    cin >> unit_sold;
    cout << "\nUnit Price: ";
    cin >> unit_price;

    total_sales = unit_price * unit_sold;
    cout << "\nTotal Sales: " << total_sales;

    if (total_sales <= 15000) {
        commission_percentage = 0.15;
        commission = total_sales * commission_percentage;
        cout << "\nCommission: " << commission;

    } else if (total_sales <= 20000) {
        commission_percentage = 0.2;
        commission = total_sales * commission_percentage;
        cout << "\nCommission: " << commission;

    } else if (total_sales <= 25000) {
        commission_percentage = 0.25;
        commission = total_sales * commission_percentage;
        cout << "\nCommission: " << commission;

    } else if (total_sales <= 30000) {
        commission_percentage = 0.3;
        commission = total_sales * commission_percentage;
        cout << "\nCommission: " << commission;

    } else {
        commission_percentage = 0.4;
        commission = total_sales * commission_percentage;
        cout << "\nCommission: " << commission;

    }
}

void selection_function_9(){
    int day_number;

    cout << "Input a day number: ";
    cin >> day_number;

    switch (day_number){
        case 1:
            cout << "Monday";
            break;

        case 2:
            cout << "Tuesday";
            break;

        case 3:
            cout << "Wednesday";
            break;

        case 4:
            cout << "Thursday";
            break;

        case 5:
            cout << "Friday";
            break;

        case 6:
            cout << "Saturday";
            break;
        
        case 7:
            cout << "Sunday";
            break;

        default:
            cout << "Invalid";
            break;
    }
}

void selection_function_10(){
    char letter;

    cout << "Input a Letter: ";
    cin >> letter;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    //checks whether or not the character is an alphabet or not
    if (isalpha(letter)) {
        //checks if the letter is a vowel or a consonant
        switch (letter){
            case 'A':
            case 'a':
            case 'E':
            case 'e':
            case 'I':
            case 'i':
            case 'O':
            case 'o':
            case 'U':
            case 'u':
                cout << "Vowel";
                break;
        
            default:
                cout << "Consonant";
                break;
        }
    } else{
        cout << "Invalid Character";
    }
}