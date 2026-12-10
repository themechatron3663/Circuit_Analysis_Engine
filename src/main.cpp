
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double current, resistance, voltage;

    cout << "=================================\n";
    cout << "     CIRCUIT ANALYSIS ENGINE\n";
    cout << "=================================\n\n";

    cout << "OHM'S LAW CALCULATOR\n\n";

    cout << "Enter current (A): ";
    cin >> current;

    cout << "Enter resistance (Ohms): ";
    cin >> resistance;

    if (cin.fail())
    {
        cout << "\nError: Please enter valid numbers.\n";
        return 1;
    }

    if (resistance <= 0)
    {
        cout << "\nError: Resistance must be greater than zero.\n";
        return 1;
    }

    voltage = current * resistance;

    cout << fixed << setprecision(2);
    cout << "\n------ CALCULATION RESULT ------\n";
    cout << "Current:    " << current << " A\n";
    cout << "Resistance: " << resistance << " Ohms\n";
    cout << "Voltage:    " << voltage << " V\n";

    cout << "\nCalculation completed successfully!\n";

    return 0;
}
