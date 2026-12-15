#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <vector>
#include <string>
#include <iostream>


inline int CREATE_MAIN_MENU(const std::vector<std::string> & choices, std::string title){
    int choice_value;

    std::cout << "\n========== "<< title <<" ==========\n";

    for (int i = 0; i < choices.size(); i++){
        std::cout << "[" << i + 1 << "] " << choices[i] << std::endl;
    }

    std::cout << "\n===============================\n";
    std::cout << "Enter choice: ";
    std::cin >> choice_value;

    return choice_value;
}

void clearScreen();












#endif