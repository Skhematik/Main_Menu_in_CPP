#include <iostream>
#include <cstdlib>

using namespace std;


void clearScreen(){
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

//SEQUENCE
void sequence1(){
    cout << "Mc Jairus B. Francisco" << endl;
    cout << "Mc Jairus B. Francisco" << endl;
    cout << "Mc Jairus B. Francisco" << endl;
    cout << "Mc Jairus B. Francisco" << endl;
    cout << "Mc Jairus B. Francisco" << endl;
}

void sequence2(){
	int A = 10;
	int B = 5;
	int temp;

	cout << "A: " << A << "\nB: " << B;

	temp = A;
	A = B;
	B = temp;

	cout << "\n\nA: " << A << "\nB: " << B;
}
//with args no return value
void sequence_3(int num1, int num2){
    int sum, difference, product, quotient;

    sum = num1 + num2;
	difference = num1 - num2;
	product = num1 * num2;
	quotient = num1 / num2;

    cout << "\nSUM: " << sum << "\nDIFFERENCE: " << difference << "\nPRODUCT: " << product << "\nQUOTIENT: " << quotient;
}

//with args has return value
double sequence_4(double celcius){
    return celcius * 1.8 + 32;
}

//no args has return value
double sequence_5(){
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

	return total_sales;
}

void sequence_6(){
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

void sequence_7(){
	int num, sq, cube;

	cout << "Enter a number: ";
	cin >> num;

	sq = num * num;
	cube = num * num * num;

	cout << "Squared:  " << sq << "\nCubed: " << cube;
}

void sequence_8(){
	int length, width, perimeter, area;

	cout << "Length: ";
	cin >> length;
	cout << "Width: ";
	cin >> width;

	perimeter = (2*length) + (2*width);
	area = length * width;

	cout << "Perimeter:  " << perimeter << "\nArea: " << area;
}

void sequence_9(){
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

void sequence_10(){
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
