#include <iostream>
#include <cmath>
using namespace std;

// Distance between two points
double distance(double x1, double y1, double x2, double y2) {
    double d =  sqrt((x2 - x1)*(x2 - x1) + (y2 - y1)*(y2 - y1) );
    return d;
}

// Radius [center (px, py) point in circel (x, y)]
double radius(double px, double py, double x, double y) {
    double r = distance(px, py, x, y);
    return r;
}

// Circumferens [radius]
double circ(double r) {
    double pi = 3.1416;
    double c = 2*pi*r;
    return c;
}

// Area [radius]
double area(double r) {
    double pi = 3.1416;
    double a = pi * r * r;
    return a;
}

int main() {
    double x1, y1, x2, y2, r;
    char option;
    bool cont = true;

    while(cont == true) {
        cout << "=========================================\n";
        cout << "             CIRCLE OPERATOR             \n";
        cout << "=========================================\n";
        cout << "Enter two points" << endl;
        cout << "x1 = ";
        cin >> x1;
        cout << "y1 = ";
        cin >> y1;
        cout << "x2 = ";
        cin >> x2;
        cout << "y2 = ";
        cin >> y2;
        cout << "=========================================\n";
        cout << "RESULT" << endl;
        cout << "=========================================\n";
        cout << "1. Distance between the two points: " << distance(x1, y1, x2, y2) << endl;
        r = radius(x1, y1, x2, y2);
        cout << "2. Circle's radius if the first point is the center: " << r << endl; 
        cout << "3. Circumference of the circle: " << circ(r) << endl;
        cout << "4. Area of the circle: " << area(r) << endl;
        cout << "Continue? (y/n): ";
        cin >> option;

        if (option == 'n') {
            cout << "----- Thank you, have a good day ^^ -----\n";
            cont = false;
        }

    }

    return 0;
}
