#include <iostream>

using namespace std;

int main() 
{
    int n;
    float weight, charge, total = 0;

    cout << "Enter number of parcels: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "\n Enter weight for parcel " << i << ": ";
        cin >> weight;

        if (weight <= 10) 
        {
            charge = weight * 120;
        } 
        else 
        {
            charge = weight * 150;
        }

        cout << "Charge: " << charge;
        total = total + charge;
    }

    cout << "\n Total Amount: " << total;

    return 0;
}