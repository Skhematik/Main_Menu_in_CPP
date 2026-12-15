#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <vector>
#include <string>
#include <iostream>
#include <cctype>
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include <limits>
#include <thread>
#include <chrono>


void CREATE_MAIN_MENU(const std::vector<std::string> & choices, std::string title);

void clearScreen();

bool ACCOUNT_LOGIN();

void waitForEnter();

void loadingWindow();

void exitWindow();

// SEQUENCE
void sequence_function_1();

void sequence_function_2();

void sequence_function_3();

void sequence_function_4();

void sequence_function_5();

void sequence_function_6();

void sequence_function_7();

void sequence_function_8();

void sequence_function_9();

void sequence_function_10();

// SELECTION
void selection_function_1();

void selection_function_2();

void selection_function_3();

void selection_function_4();

void selection_function_5();

void selection_function_6();

void selection_function_7();

void selection_function_8();

void selection_function_9();

void selection_function_10();

// ITERATION

void iteration_function_1();

void iteration_function_2();

void iteration_function_3();

void iteration_function_4();

void iteration_function_5();

void iteration_function_6();

void iteration_function_7();

void iteration_function_8();

void iteration_function_9();

void iteration_function_10();

#endif