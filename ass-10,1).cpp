#include <iostream>
#include <string>
using namespace std;

struct Item {
    int id;
    string name;
    float cost;
};

int main() {
    Item items[8];
    int i, j;
    float total = 0, avg;

    cout << "Enter details of 8 items:\n";
    for (i = 0; i < 8; i++) {
        cout << "\nEnter id for item " << i + 1 << ": ";
        cin >> items[i].id;
        cout << "Enter name for item " << i + 1 << ": ";
        cin >> items[i].name;
        cout << "Enter cost for item " << i + 1 << ": ";
        cin >> items[i].cost;
    }
    Item temp;
    for (i = 0; i < 7; i++) {
        for (j = i + 1; j < 8; j++) {
            if (items[i].cost < items[j].cost) {
                temp = items[i];
                items[i] = items[j];
                items[j] = temp;
            }
        }
    }

    cout << "\nItems sorted in descending order of cost:\n";
    cout << "----------------------------------------\n";
    cout << "ID\tName\tCost\n";
    cout << "----------------------------------------\n";
    for (i = 0; i < 8; i++) {
        cout << items[i].id << "\t" << items[i].name << "\t" << items[i].cost << "\n";
        total = total + items[i].cost;
    }

    avg = total / 8;
    cout << "\nAverage cost of all items: " << avg << endl;

    return 0;
}
