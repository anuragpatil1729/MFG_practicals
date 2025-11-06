#include <iostream>
#include <string>
#include <cmath>
using namespace std;

double calculate_mean(int arr[], int n)
{
    double sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    return sum / n;
}

double calculate_variance(int arr[], int n)
{
    double m = calculate_mean(arr, n);
    double var = 0;
    for (int i = 0; i < n; i++)
    {
        var += pow(arr[i] - m, 2);
    }
    return var / n;
}

double calculate_range(int arr[], int n)
{
    int max_val = arr[0];
    int min_val = arr[0];

    for (int i = 1; i < n; i++)
    {
        if (arr[i] > max_val)
        {
            max_val = arr[i];
        }
        if (arr[i] < min_val)
        {
            min_val = arr[i];
        }
    }
    return max_val - min_val;
}

int main()
{
    int Group_A[] = {6, 8, 7, 5, 6, 9, 7, 8};
    int Group_B[] = {10, 12, 13, 11, 10, 9, 8, 14};

    int nA = sizeof(Group_A) / sizeof(Group_A[0]);
    int nB = sizeof(Group_B) / sizeof(Group_B[0]);

    double varA = calculate_variance(Group_A, nA);
    double sdA = sqrt(varA);
    double rangeA = calculate_range(Group_A, nA);

    double varB = calculate_variance(Group_B, nB);
    double sdB = sqrt(varB);
    double rangeB = calculate_range(Group_B, nB);

    cout << "Group A:" << endl;
    cout << "Range = " << rangeA << endl;
    cout << "Variance = " << varA << endl;
    cout << "Standard Deviation = " << sdA << endl;

    cout << "\nGroup B:" << endl;
    cout << "Range = " << rangeB << endl;
    cout << "Variance = " << varB << endl;
    cout << "Standard Deviation = " << sdB << endl;

    return 0;
}
