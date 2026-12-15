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

// SEQUENCE FUNCTIONS
void sequence_function_1(){
    cout << "Mc Jairus B. Francisco" << endl;
    cout << "Mc Jairus B. Francisco" << endl;
    cout << "Mc Jairus B. Francisco" << endl;
    cout << "Mc Jairus B. Francisco" << endl;
    cout << "Mc Jairus B. Francisco" << endl;
}

void sequence_function_2(){
	int A = 10;
	int B = 5;
	int temp;

	cout << "A: " << A << "\nB: " << B;

	temp = A;
	A = B;
	B = temp;

	cout << "\n\nA: " << A << "\nB: " << B;
}

void sequence_function_3(){
    int num1, num2, sum, difference, product, quotient;
	cout << "Enter first number: ";
	cin >> num1;

	cout << "Enter second number: ";
	cin >> num2;
    sum = num1 + num2;
	difference = num1 - num2;
	product = num1 * num2;
	quotient = num1 / num2;

    cout << "\nSUM: " << sum << "\nDIFFERENCE: " << difference << "\nPRODUCT: " << product << "\nQUOTIENT: " << quotient;
}

void sequence_function_4(){
	double celcius, fahrenheit;
	cout << "Enter the temperature in celcius: ";
	cin >> celcius;
    fahrenheit = celcius * 1.8 + 32;
	cout << fahrenheit <<  " F";
}

void sequence_function_5(){
	char salesman_name[100];
	char salesman_number[100];
	double unit_price, unit_sold, total_sales;

    cin.ignore();
	cout << "Salesman Name: ";
	cin.getline(salesman_name, 100);
	cout << "Salesman Number: ";
	cin.getline(salesman_number, 100);

	cout << "Unit Price: ";
	cin >> unit_price;
	cout << "Unit_Sold: ";
	cin >> unit_sold;

	total_sales = unit_price * unit_sold;

	cout << "\nTotal Sales: " << total_sales;
}

void sequence_function_6(){
	double prelim, midterm, finals, average;

	cout << "Preliminary grade: ";
	cin >> prelim;
	cout << "Midterm grade: ";
	cin >> midterm;
	cout << "Finals grade: ";
	cin >> finals;

	average = (prelim + midterm + finals) / 3;

	cout << "Average grade: " << average;
}

void sequence_function_7(){
	int num, sq, cube;

	cout << "Enter a number: ";
	cin >> num;

	sq = num * num;
	cube = num * num * num;

	cout << "Squared:  " << sq << "\nCubed: " << cube;
}

void sequence_function_8(){
	int length, width, perimeter, area;

	cout << "Length: ";
	cin >> length;
	cout << "Width: ";
	cin >> width;

	perimeter = (2*length) + (2*width);
	area = length * width;

	cout << "Perimeter:  " << perimeter << "\nArea: " << area;
}

void sequence_function_9(){
	double PI = 3.14;
	int d;
	double r, circumference, area;

	cout << "Diameter: ";
	cin >> d;

	r = d / 2;
	circumference = PI * d;
	area = PI * (r * r);

	cout << "Circumference:  " << circumference << "\nArea: " << area;
}

void sequence_function_10(){
	int base, height, a, b, c, perimeter;
	double area;

	cout << "Base: ";
	cin >> base;
	cout << "Height: ";
	cin >> height;
	cout << "Side 1: ";
	cin >> a;
	cout << "Side 2: ";
	cin >> b;
	cout << "Side 3: ";
	cin >> c;

	perimeter = a + b + c;
	area = base * height / 2;

	cout << "\nPerimeter:  " << perimeter << "\nArea: " << area;
}

// SELECTION FUNCTIONS
void selection_function_1(){
    int prelim, midterm, finals;
    int average;

    cout << "Enter your Preliminary grade: ";
    cin >> prelim;

    cout << "\nEnter your Midterm grade: ";
    cin >> midterm;

    cout << "\nEnter your FInals grade: ";
    cin >> finals;

    average = (prelim + midterm + finals) / 3;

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

    if (num % 2 == 1) {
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
    } else {
        cout << "Second number is Largest";
    }
}

void selection_function_5(){
    int num1, num2;

    cout << "Enter your first Number: ";
    cin >> num1;

    cout << "\nEnter your second Number: ";
    cin >> num2;

    if (num1 > num2) {
        cout << "First number is Largest";
    } else {
        cout << "Second number is Largest";
    }
}

void selection_function_6(){
    int prelim, midterm, finals;
    int average;
    double equivalentGrade;

    cout << "Enter your Preliminary grade: ";
    cin >> prelim;
    cout << "\nEnter your Midterm grade: ";
    cin >> midterm;
    cout << "\nEnter your FInals grade: ";
    cin >> finals;

    average = (prelim + midterm + finals) / 3;

    cout << "\nThe Average of your grade is " << average << endl;
    cout << ((average >= 75) ? "You Passed" : "You Failed");

    //if..elseif stack for the conditions and initialization of equivalentGrade
    if (average >= 97 && average <= 100) {
        equivalentGrade = 1.0;
    } else if (average >= 94 && average <= 96) {
        equivalentGrade = 1.25;
    } else if (average >= 91 && average <= 93) {
        equivalentGrade = 1.5;
    } else if (average >= 88 && average <= 90) {
        equivalentGrade = 1.75;
    } else if (average >= 86 && average <= 88) {
        equivalentGrade = 2.0;
    } else if (average >= 82 && average <= 84) {
        equivalentGrade = 2.25;
    } else if (average >= 79 && average <= 81) {
        equivalentGrade = 2.5;
    } else if (average >= 76 && average <= 78) {
        equivalentGrade = 2.75;
    } else if (average == 75) {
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
        cout << "Its Hot";
    }else {
        cout << "Its very Hot";
    }
}

void selection_function_8(){
    string salesman_name, salesman_number;
    int unit_sold, unit_price, total_sales;
    double commission_percentage, commission;

    cout << "Salesman Name: ";
    getline(cin, salesman_name);
    cout << "\nSalesman_Number: ";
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
// ITERATION CODE

void iteration_function_1(){
    for (int i = 1; i <= 5; i++){
        cout << "Mc Jairus B. Francisco" << endl;
    }
}

void iteration_function_2(){
    for (int i = 1; i <= 5; i++){
        cout << i << endl;
    }
}

void iteration_function_3(){
    srand(time(0));
    int N = (rand() % 100) + 1;

    cout << "N is: " << N << endl;

    for (int i = 1; i <= N; i++){
        if (i % 2 == 0){
            cout << i << " ";
        }
    }
}

void iteration_function_4(){
    srand(time(0));
    int N = (rand() % 100) + 1;
    int M = N + (rand() % (100 - N)) + 1;

    cout << "N is: " << N << endl;
    cout << "M is: " << M << endl;

    for (int i = N; i <= M; i++) {
        if (i % 2 == 0) {
            cout << i << " ";
        }
    }
}

void iteration_function_5(){
    srand(time(0));
    int N = (rand() % 100) + 1;
    int M = N + (rand() % (100 - N)) + 1;
    int i = N;
    int odd_sum = 0;

    cout << "N is: " << N << endl;
    cout << "M is: " << M << endl << endl;
    cout << "Odd Numbers: ";

    while (i <= M){
        if (i % 2 == 1){
            cout << i << " ";
            odd_sum += i;
        }
        i++;
    }
    cout << "\n\nThe sum of all odd numbers from " << N << " to " << M << " is " << odd_sum;
}

void iteration_function_6(){
    int num;
    long factorial = 1;

    cout << "Input a number: ";
    cin >> num;

    int i = num;

    while (i >= 1){
        factorial *= i;
        i--;
    }

    cout << "\nThe factorial for " << num << " is " << factorial;
}

void iteration_function_7(){
    int digit_sum = 0;
    int num;
    cout << "Enter a Number: ";
    cin >> num;

    int i = num;
    while (i != 0){
        int j = i % 10;
        digit_sum += j;
        i /= 10;
    }
    cout << "The sum of the digits in the number " << num << " is " << digit_sum;
}

void iteration_function_8(){
    int n_term;
    int num1 = 0;
    int num2 = 1;
    int temp = 0;
    int i = 2;

    cout << "Enter the amount of terms in the Fibonacci series: ";
    cin >> n_term;

    if (n_term >= 2) {
    cout << "\nF(" << n_term << ") = 1";

    do {
        cout << ", ";
        temp = num1 + num2;
        num1 = num2;
        num2 = temp;
        cout << temp;

        i++;
    } while (i <= n_term);

} else if (n_term == 1) {
    cout << "\nF(" << n_term << ") = 1";
} else {
    cout << "\nF(" << n_term << ") = 0";
}
}

void iteration_function_9(){
    int N;
    int i = 2;
    bool prime_checker = true;

    cout << "Enter your number: ";
    cin >> N;

    if (N <= 1) {
        prime_checker = false;
    }else {
        do {
            if (N % i == 0) {
                prime_checker = false;
                break;
            }
            i++;
        } while (i < N);
    }

    if (prime_checker) {
        cout << "Prime Number.";
    } else {
        cout << "Not a Prime Number.";
    }
}

void iteration_function_10(){
    int num;
    string binary = "";
    int i;

    cout << "Enter your Number: ";
    cin >> num;

    if (num == 0){
        binary += "0";
    } else{
        i = num;

        do {
            binary += to_string(i % 2);
            i /= 2;
        } while (i > 0);
    }

    reverse(binary.begin(), binary.end());
    cout << "\n" << num << " = " << binary;
}
