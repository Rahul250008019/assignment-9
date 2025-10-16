
#include <iostream>
#include <string>
using namespace std;

// Define the SalesRecord structure
struct SalesRecord {
    string month;
    float amount;
};

int main() {
    // Declare array of 12 SalesRecord structures
    SalesRecord sales[12];
    
    // Read data for all months
    cout << "Enter sales data for 12 months:" << endl;
    for(int i = 0; i < 12; i++) {
        cout << "\nMonth #" << (i + 1) << endl;
        cout << "Enter month name: ";
        cin >> sales[i].month;
        cout << "Enter sales amount: $";
        cin >> sales[i].amount;
    }
    
    // Find months with max and min sales in single pass
    int maxIndex = 0, minIndex = 0;
    for(int i = 1; i < 12; i++) {
        if(sales[i].amount > sales[maxIndex].amount) {
            maxIndex = i;
        }
        if(sales[i].amount < sales[minIndex].amount) {
            minIndex = i;
        }
    }
    
    // Display results
    cout << "\nSales Analysis:" << endl;
    cout << "------------------------" << endl;
    cout << "Month with highest sales: " << sales[maxIndex].month << endl;
    cout << "Amount: $" << sales[maxIndex].amount << endl;
    cout << "\nMonth with lowest sales: " << sales[minIndex].month << endl;
    cout << "Amount: $" << sales[minIndex].amount << endl;
    
    return 0;
}

