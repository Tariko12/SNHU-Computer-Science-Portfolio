/*
 * CS-210 Project Three: Corner Grocer
 * Student: Tariko Jackson
 * Date: December 10, 2026
 * Course: CS-210 Programming Languages
 *
 * Description:
 * Tracks grocery purchases, displays item frequencies,
 * creates a histogram, and saves a backup file.
 */

#include <iostream>
#include <string>
#include "GroceryTracker.h"

int main() {
    GroceryTracker tracker;

    // Load grocery purchase records when the program starts.
    if (!tracker.loadItems("CS210_Project_Three_Input_File.txt")) {
        std::cerr << "Error: Unable to load grocery data.\n";
        return 1;
    }

    // Create the frequency backup automatically.
    if (!tracker.saveBackup("frequency.dat")) {
        std::cerr << "Error: Unable to create frequency.dat.\n";
        return 1;
    }

    std::string choice;

    // Keep displaying the menu until the user chooses to exit.
    while (true) {
        std::cout << "\n=================================\n";
        std::cout << "     CORNER GROCER TRACKER\n";
        std::cout << "=================================\n";
        std::cout << "1. Search for an Item\n";
        std::cout << "2. Display All Item Frequencies\n";
        std::cout << "3. Display Grocery Histogram\n";
        std::cout << "4. Exit Program\n";
        std::cout << "=================================\n";
        std::cout << "Enter your choice (1-4): ";

        if (!std::getline(std::cin, choice)) {
            break;
        }

        if (choice == "1") {
            std::string itemName;

            std::cout << "\nEnter the grocery item name: ";
            if (!std::getline(std::cin, itemName)) {
                break;
            }

            int frequency = tracker.getItemFrequency(itemName);

            std::cout << itemName << " was purchased "
                      << frequency << " time(s).\n";
        }
        else if (choice == "2") {
            tracker.displayAllFrequencies();
        }
        else if (choice == "3") {
            tracker.displayHistogram();
        }
        else if (choice == "4") {
            std::cout << "\nThank you for using Corner Grocer!\n";
            break;
        }
        else {
            std::cout << "\nInvalid selection. "
                      << "Please choose a number from 1 to 4.\n";
        }
    }

    return 0;
}
