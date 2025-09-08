#include <iostream>
#include <iomanip> 

using namespace std; 

// Function to convert Celsius to Fahrenheit
double celToFah(double celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}

int main() {
    double userCel;

    // Prompt user for input
    cout << "Enter temperature in Celsius: ";
    cin >> userCel;

    // Convert and display result
    double userFah = celToFah(userCel);
    cout << fixed << setprecision(2);
    cout << userCel << " C is " << userFah << " F\n\n";

    // Display conversion table from 0 C to 20 Celsius
    cout << "Celsius to Fahrenheit Conversion Table\n";
    cout << "--------------------------------------\n";
    cout << setw(10) << "Celsius" << setw(15) << "Fahrenheit\n";

    // For loop for conversion table 
    for (int celsius = 0; celsius <= 20; ++celsius) {
        double fahrenheit = celToFah(static_cast<double>(celsius));
        cout << setw(10) << celsius << setw(15) << fahrenheit << "\n";
    }

    return 0;
}
