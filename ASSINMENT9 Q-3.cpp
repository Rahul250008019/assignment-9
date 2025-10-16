

#include <iostream>
using namespace std;

// Define the Point structure
struct Point {
    float x;
    float y;
};

int main() {
    // Declare array of 7 Point structures
    Point points[7];
    
    // Read coordinates for all points
    cout << "Enter coordinates for 7 points:" << endl;
    for(int i = 0; i < 7; i++) {
        cout << "\nPoint #" << (i + 1) << endl;
        cout << "Enter x coordinate: ";
        cin >> points[i].x;
        cout << "Enter y coordinate: ";
        cin >> points[i].y;
    }
    
    // Count points in first quadrant
    int firstQuadCount = 0;
    for(int i = 0; i < 7; i++) {
        if(points[i].x > 0 && points[i].y > 0) {
            firstQuadCount++;
        }
    }
    
    // Display results
    cout << "\nNumber of points in first quadrant: " << firstQuadCount << endl;
    
    // Display points in first quadrant
    cout << "\nPoints in first quadrant:" << endl;
    cout << "------------------------" << endl;
    for(int i = 0; i < 7; i++) {
        if(points[i].x > 0 && points[i].y > 0) {
            cout << "Point #" << (i + 1) << ": (" 
                 << points[i].x << ", " << points[i].y << ")" << endl;
        }
    }
    
    return 0;
}




#include <iostream>
using namespace std;

// Define the Point structure
struct Point {
    float x;
    float y;
};

int main() {
    // Declare array of 7 Point structures
    Point points[7];
    
    // Read coordinates for all points
    cout << "Enter coordinates for 7 points:" << endl;
    for(int i = 0; i < 7; i++) {
        cout << "\nPoint #" << (i + 1) << endl;
        cout << "Enter x coordinate: ";
        cin >> points[i].x;
        cout << "Enter y coordinate: ";
        cin >> points[i].y;
    }
    
    // Count points in first quadrant
    int firstQuadCount = 0;
    for(int i = 0; i < 7; i++) {
        if(points[i].x > 0 && points[i].y > 0) {
            firstQuadCount++;
        }
    }
    
    // Display results
    cout << "\nNumber of points in first quadrant: " << firstQuadCount << endl;
    
    // Display points in first quadrant
    cout << "\nPoints in first quadrant:" << endl;
    cout << "------------------------" << endl;
    for(int i = 0; i < 7; i++) {
        if(points[i].x > 0 && points[i].y > 0) {
            cout << "Point #" << (i + 1) << ": (" 
                 << points[i].x << ", " << points[i].y << ")" << endl;
        }
    }
    
    return 0;
}

	



	
