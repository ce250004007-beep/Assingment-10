#include <iostream>
#include <string>
using namespace std;

struct Marks {
    float math;
    float science;
    float english;
};

struct Student {
    int rollNo;
    string name;
    Marks marks;
    float average;
};

int main() {
    Student s[5];
    int i;
    int high = 0, low = 0;

    cout << "Enter details of 5 students:\n";

    for (i = 0; i < 5; i++) {
        cout << "\nEnter roll number of student " << i + 1 << ": ";
        cin >> s[i].rollNo;
        cout << "Enter name of student " << i + 1 << ": ";
        cin >> s[i].name;
        cout << "Enter marks in Math: ";
        cin >> s[i].marks.math;
        cout << "Enter marks in Science: ";
        cin >> s[i].marks.science;
        cout << "Enter marks in English: ";
        cin >> s[i].marks.english;

        s[i].average = (s[i].marks.math + s[i].marks.science + s[i].marks.english) / 3;
    }

    // Find highest and lowest average
    for (i = 1; i < 5; i++) {
        if (s[i].average > s[high].average) {
            high = i;
        }
        if (s[i].average < s[low].average) {
            low = i;
        }
    }

    cout << "\nStudent with Highest Average Marks:\n";
    cout << "Roll No: " << s[high].rollNo << endl;
    cout << "Name: " << s[high].name << endl;
    cout << "Average Marks: " << s[high].average << endl;

    cout << "\nStudent with Lowest Average Marks:\n";
    cout << "Roll No: " << s[low].rollNo << endl;
    cout << "Name: " << s[low].name << endl;
    cout << "Average Marks: " << s[low].average << endl;

    return 0;
}
