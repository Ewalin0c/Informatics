
#include <iostream>
#include "Calculations.h"

using namespace std;

int main()
{
    float x, y;

    cout << "Enter x: ";
    cin >> x;

    cout << "Enter y: ";
    cin >> y;

    try
    {
        float R = calculateR(x, y);
        float S = calculateS(x, y);

        cout << "R = " << R << endl;
        cout << "S = " << S << endl;

        float C = calculateMax(R, S);

        cout << "Maximum = " << C << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
