// File Name: BMIcalc.cpp
//Programmer: Charles Duncan
//Date: 10/3/2025
//Requirements: Calculate and display BMI and weight category

#include <iostream>
using namespace std;

int main() {
    double weight, height, bmi;

    // Ask user for weight and height
    cout << "Enter your weight in pounds: ";
    cin >> weight;
    cout << "Enter your height in inches: ";
    cin >> height;

    // Calculate BMI
    bmi = (weight * 703) / (height * height);

    // Display BMI
    cout << "Your BMI is: " << bmi << endl;

    // Determine weight category
    if (bmi < 18.5) {
        cout << "You are underweight." << endl;
    } else if (bmi <= 25) {
        cout << "You have optimal weight." << endl;
    } else {
        cout << "You are overweight." << endl;
    }

    return 0;
}
