#include <iostream>
using namespace std;

// Function to add two integers
int add(int a, int b) {
    return a + b;
}

// Function to add three integers
int add(int a, int b, int c) {
    return a + b + c;
}

// Function to add two double values
double add(double a, double b) {
    return a + b;
}

int main() {
    cout << "Sum of two integers (10 + 20): " << add(10, 20) << endl;
    cout << "Sum of three integers (10 + 20 + 30): " << add(10, 20, 30) << endl;
    cout << "Sum of two doubles (5.5 + 4.3): " << add(5.5, 4.3) << endl;

    return 0;
}