#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include "functions.h"

using namespace std;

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
    int N = (rand() % 99) + 1;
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
    int N = (rand() % 99) + 1;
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
    unsigned long long factorial = 1;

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
    long long n_term;
    long long num1 = 0;
    long long num2 = 1;
    long long temp = 0;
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
            if (N % i == 0 && i != N) {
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

    while (num < 0){
        cout << "Negative numbers aren't allowed. Try again: ";
        cin >> num;
    }
    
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
