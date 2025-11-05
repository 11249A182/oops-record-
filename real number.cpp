#include <iostream>
using namespace std;

class Complex {
private:
    float real;
    float imag;

public:
    // Function to input complex number
    void getData() {
        cout << "Enter real part: ";
        cin >> real;
        cout << "Enter imaginary part: ";
        cin >> imag;
    }

    // Function to display complex number
    void display() const {
        cout << real << " + " << imag << "i" << endl;
    }

    // Function to add two complex numbers and return result object
    Complex add(Complex c2) {
        Complex temp;
        temp.real = real + c2.real;
        temp.imag = imag + c2.imag;
        return temp; // returning object
    }
};

int main() {
