#include <iostream>
#include "functions.h"

using namespace std;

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
    double num1, num2, sum, difference, product, quotient;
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
	double celsius, fahrenheit;
	cout << "Enter the temperature in celsius: ";
	cin >> celsius;
    fahrenheit = celsius * 1.8 + 32;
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
	cout << "Unit Sold: ";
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
	double num, sq, cube;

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

	r = d / 2.0;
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
	area = base * height / 2.0;

	cout << "\nPerimeter:  " << perimeter << "\nArea: " << area;
}
