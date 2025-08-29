// Personal Project #1 - GPA.cpp : This file contains the 'main' function. 

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

double Mean(vector<double>& array) {
    double sum = 0;
    for (int i = 0; i < array.size(); i++)
        sum += array[i];

    return sum / array.size();
}

double Median(vector<double>& array) {
    int n = array.size();
    if (n % 2 != 0)
        return (double)array[n / 2];

    return (double)(array[(n - 1) / 2] + array[n / 2]) / 2.0;
}

double Minimum(vector<double>& array) {
    return *min_element(array.begin(), array.end());
}

double Maximum(vector<double>& array) {
    return *max_element(array.begin(), array.end());
}

void Display(vector<double>& array) {
    for (int i = 0; i < array.size(); i++) {
        cout << array[i] << " ";
    }
    cout << endl;
}

int main() {
    int dataCount;
    do {
        cout << "Enter data value count:1-20: ";
        cin >> dataCount;
    } while (dataCount < 1 || dataCount > 20);
    vector<double> array(dataCount);

    for (int i = 0; i < array.size(); i++) {
        cout << "Enter a data value: ";
        cin >> array[i];
    }

    cout << endl;

    cout << "Original data: ";
    Display(array);
    sort(array.begin(), array.end());

    cout << "Sorted data: ";
    Display(array);
    cout << "Minimum value: " << Minimum(array) << endl;
    cout << "Maximum value: " << Maximum(array) << endl;
    cout << "Mean value: " << Mean(array) << endl;
    cout << "Median value: " << Median(array) << endl;

    return 0;
}
