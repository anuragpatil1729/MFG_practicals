#include <iostream>
using namespace std;

long long factorial(int n)
{
    long long result = 1;
    for (int i = 1; i <= n; i++)
    {
        result = result * i;
    }
    return result;
}

int ncr(int n, int r)
{
    long long result = 1;
    result = factorial(n) / (factorial(n - r) * factorial(r));
    return result;
}

int main()
{
    int choice;
    do
    {
        cout << "\nChoose an option:\n"
             << endl;
        cout << "1. Calculate nCr for 20C3\n"
             << endl;
        cout << "2. Team selection with at least 3 women\n"
             << endl;
        cout << "3. Team selection with at least 1 woman and 1 man\n"
             << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "The total number of students are 20 and teams of 3 are to be formed" << endl;
            cout << "The number of ways are " << ncr(20, 3) << endl;
            cout << "---------------*----------------" << endl;
            break;

        case 2:
            cout << "Out of 7 women and 5 men, a team of 5 is to be chosen with at least 3 women" << endl;
            cout << "No. of ways are "
                 << ((ncr(7, 3) * ncr(5, 2)) + (ncr(7, 4) * ncr(5, 1)) + (ncr(7, 5) * ncr(5, 0)))
                 << endl;
            cout << "---------------*----------------" << endl;
            break;

        case 3:
            cout << "Out of 7 women and 9 men, we have to form a team of 5 consisting of at least 1 woman and 1 man" << endl;
            cout << "The no. of ways are "
                 << ((ncr(7, 1) * ncr(9, 4)) + (ncr(7, 2) * ncr(9, 3)) +
                     (ncr(7, 3) * ncr(9, 2)) + (ncr(7, 4) * ncr(9, 1)))
                 << endl;
            cout << "---------------*----------------" << endl;
            break;

        default:
            cout << "Invalid input" << endl;
        }

    } while (choice != 4);

    return 0;
}
