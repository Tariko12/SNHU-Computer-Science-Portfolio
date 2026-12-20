//
// Created by Tariko Jackson on 12/10/26.
//

#ifndef CS210_PROJECTTHREE_CORNERGROCER_GROCERYTRACKER_H
#define CS210_PROJECTTHREE_CORNERGROCER_GROCERYTRACKER_H

#include <map>
#include <string>

class GroceryTracker {
public:
    // Read grocery purchases and count each item.
    bool loadItems(const std::string& fileName);

    // Return how many times a specific item was purchased.
    int getItemFrequency(const std::string& itemName) const;

    // Display every item and its purchase frequency.
    void displayAllFrequencies() const;

    // Display item frequencies using asterisks.
    void displayHistogram() const;

    // Save all purchase frequencies to a backup file.
    bool saveBackup(const std::string& fileName) const;

private:
    // Store grocery item names and their purchase counts.
    std::map<std::string, int> itemFrequencies;
};

#endif //CS210_PROJECTTHREE_CORNERGROCER_GROCERYTRACKER_H
