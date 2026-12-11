
#include <iostream>
#include <iomanip>
#include <vector>
#include "circuit.hpp"

using namespace std;

int main()
{
    int choice;
    double current, resistance, voltage;
    int numberOfResistors;

    cout << "=================================\n";
    cout << "     CIRCUIT ANALYSIS ENGINE\n";
    cout << "=================================\n\n";

    cout << "1. Ohm's Law Calculator\n";
    cout << "2. Series Resistance Calculator\n";
    cout << "3. Parallel Resistance Calculator\n";
    cout << "4. Exit\n\n";

    cout << "Choose an option: ";
    cin >> choice;

    if (cin.fail())
    {
        cout << "Error: Invalid menu selection.\n";
        return 1;
    }

    cout << fixed << setprecision(2);

    if (choice == 1)
    {
        cout << "\nOHM'S LAW CALCULATOR\n\n";

        cout << "Enter current (A): ";
        cin >> current;

        if (cin.fail())
        {
            cout << "Error: Invalid current input.\n";
            return 1;
        }

        cout << "Enter resistance (Ohms): ";
        cin >> resistance;

        if (cin.fail() || resistance <= 0)
        {
            cout << "Error: Resistance must be greater than zero.\n";
            return 1;
        }

        voltage = calculateVoltage(current, resistance);

        cout << "\nVoltage: " << voltage << " V\n";
    }
    else if (choice == 2 || choice == 3)
    {
        vector<double> resistors;

        cout << "\nEnter the number of resistors: ";
        cin >> numberOfResistors;

        if (cin.fail() || numberOfResistors < 1)
        {
            cout << "Error: Enter at least one resistor.\n";
            return 1;
        }

        for (int i = 0; i < numberOfResistors; i++)
        {
            cout << "Enter resistor " << i + 1 << " (Ohms): ";
            cin >> resistance;

            if (cin.fail() || resistance <= 0)
            {
                cout << "Error: Each resistance must be greater than zero.\n";
                return 1;
            }

            resistors.push_back(resistance);
        }

        if (choice == 2)
        {
            resistance = calculateSeriesResistance(resistors);
            cout << "\nTotal Series Resistance: " << resistance << " Ohms\n";
        }
        else
        {
            resistance = calculateParallelResistance(resistors);
            cout << "\nTotal Parallel Resistance: " << resistance << " Ohms\n";
        }
    }
    else if (choice == 4)
    {
        cout << "\nExiting Circuit Analysis Engine. Goodbye!\n";
    }
    else
    {
        cout << "Error: Invalid menu option.\n";
        return 1;
    }

    cout << "\nCalculation completed successfully!\n";

    return 0;
}
