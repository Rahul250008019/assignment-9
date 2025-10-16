#include <iostream>
using namespace std;

// Define the Item structure
struct Item {
    int id;
    float cost;
};

int main() {
    // Declare and initialize array of 6 Item structures
    Item items[6] = {
        {101, 45.50},  // First item
        {102, 75.25},  // Second item
        {103, 25.75},  // Third item
        {104, 99.99},  // Fourth item
        
    };
    cout << "Enter details for 4 items:" << endl;
    for(int i = 4; i < 6; i++) {
        cout << "\nItem #" << (i+1) << endl;
        cout << "Enter ID: ";
        cin >> items[i].id;
        cout << "Enter Cost: ";
        cin >> items[i].cost;
    };
    
    cout << "Items with cost greater than 50.00:" << endl;
    cout << "-----------------------------------" << endl;
    
    // Iterate through the array and display items with cost > 50.00
    for(int i = 0; i < 6; i++) {
        if(items[i].cost > 50.00) {
            cout << "Item ID: " << items[i].id << endl;
            cout << "Cost: $" << items[i].cost << endl;
            cout << "-----------------------------------" << endl;
        }
    }
    
    return 0;
}
