//
// Created by Tariko Jackson on 12/10/26.
//

#include "GroceryTracker.h"
#include <fstream>
#include <iostream>
#include <string>

// Reads the grocery purchase records and counts each item.
bool GroceryTracker::loadItems(const std::string& fileName) {
    std::ifstream inputFile(fileName);

    // Check whether the input file opened successfully.
    if (!inputFile.is_open()) {
        return false;
    }

    itemFrequencies.clear();
    std::string itemName;

    // Read each grocery item and increase its frequency.
    while (inputFile >> itemName) {
        ++itemFrequencies[itemName];
    }

    inputFile.close();

    // Confirm that grocery records were loaded.
    return !itemFrequencies.empty();
}

/**
 * Finds how many times a grocery item was purchased.
 * Returns zero if the item is not found.
 */
int GroceryTracker::getItemFrequency(
    const std::string& itemName) const {

    auto item = itemFrequencies.find(itemName);

    if (item != itemFrequencies.end()) {
        return item->second;
    }

    return 0;
}

/**
 * Displays all grocery items and their purchase frequencies.
 * Each item is shown with the total number of purchases.
 */
void GroceryTracker::displayAllFrequencies() const {
    std::cout << "\nGrocery Item Purchase Frequencies\n";
    std::cout << "---------------------------------\n";

    for (const auto& item : itemFrequencies) {
        std::cout << item.first << " " << item.second
                  << std::endl;
    }
}

/**
 * Displays a histogram of grocery item purchases.
 * Each asterisk represents one purchase.
 */
void GroceryTracker::displayHistogram() const {
    std::cout << "\nGrocery Item Purchase Histogram\n";
    std::cout << "---------------------------------\n";

    for (const auto& item : itemFrequencies) {
        std::cout << item.first << " "
                  << std::string(item.second, '*')
                  << std::endl;
    }
}

/**
 * Saves grocery purchase frequencies to a backup file.
 * Returns true when the file is written successfully.
 */
bool GroceryTracker::saveBackup(
    const std::string& fileName) const {

    std::ofstream outputFile(fileName);

    // Check whether the backup file can be created.
    if (!outputFile.is_open()) {
        return false;
    }

    // Write each grocery item and its purchase count.
    for (const auto& item : itemFrequencies) {
        outputFile << item.first << " "
                   << item.second << '\n';
    }

    outputFile.close();

    return outputFile.good();
}
