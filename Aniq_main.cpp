#include <iostream>
#include <iomanip>

int main() {
    double weight, height_cm;

    std::cout << "Enter your weight in kilograms: ";
    std::cin >> weight;

    std::cout << "Enter your height in centimeters: ";
    std::cin >> height_cm;

    if (height_cm <= 0 || weight <= 0) {
        std::cout << "Invalid input. Weight and height must be positive numbers." << std::endl;
        return 1;
    }

    double height = height_cm / 100.0;  // Convert cm to meters
    double bmi = weight / (height * height);

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Your BMI is " << bmi << std::endl;

    if (bmi < 18.5) {
        std::cout << "Category: Underweight" << std::endl;
    } else if (bmi < 25.0) {
        std::cout << "Category: Normal weight" << std::endl;
    } else if (bmi < 30.0) {
        std::cout << "Category: Overweight" << std::endl;
    } else {
        std::cout << "Category: Obesity" << std::endl;
    }

    return 0;
}