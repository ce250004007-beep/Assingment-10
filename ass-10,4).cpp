#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct SalesRecord {
    string month;
    float amount;
};

int main() {
    SalesRecord sales[12];
    int i;
    float total = 0, avg;

    cout << "Enter sales data for 12 months:\n";
    for (i = 0; i < 12; i++) {
        cout << "Enter month name: ";
        cin >> sales[i].month;
        cout << "Enter sales amount: ";
        cin >> sales[i].amount;
        total = total + sales[i].amount;
    }

    ofstream fout("sales_data.txt");
    if (!fout) {
        cout << "Error opening file for writing!" << endl;
        return 1;
    }

    for (i = 0; i < 12; i++) {
        fout << sales[i].month << " " << sales[i].amount << endl;
    }

    fout.close();
    cout << "\nData written to file successfully.\n";

    // Read data back from file
    ifstream fin("sales_data.txt");
    if (!fin) {
        cout << "Error opening file for reading!" << endl;
        return 1;
    }

    SalesRecord readSales[12];
    i = 0;
    while (fin >> readSales[i].month >> readSales[i].amount) {
        i++;
    }
    fin.close();

    avg = total / 12;
    cout << "\nYearly average sales: " << avg << endl;

    cout << "\nMonths with sales above average:\n";
    for (i = 0; i < 12; i++) {
        if (readSales[i].amount > avg) {
            cout << readSales[i].month << " (" << readSales[i].amount << ")\n";
        }
    }

    return 0;
}
