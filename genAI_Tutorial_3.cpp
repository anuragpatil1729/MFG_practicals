#include <iostream>
using namespace std;

class CompetitionMath
{
public:
    long long factorial(int n)
    {
        if (n == 0 || n == 1)
            return 1;
        return n * factorial(n - 1);
    }

    long long permutation(int n, int r)
    {
        return factorial(n) / factorial(n - r);
    }

    void problem1()
    {
        int n = 12, r = 5;
        long long ways = permutation(n, r) / 2;
        cout << "Problem 1: Number of ways to arrange top 5 participants from 12 = "
             << ways << endl;
    }

    void problem2()
    {
        int totalDigits = 6;
        int total3digit = permutation(totalDigits, 3);
        int totalEven = 3 * permutation(5, 2);
        int lessThan400 = 3 * permutation(5, 2);

        cout << "Problem 2:" << endl;
        cout << " Total 3-digit numbers = " << total3digit << endl;
        cout << " Total EVEN 3-digit numbers = " << totalEven << endl;
        cout << " Total 3-digit numbers < 400 = " << lessThan400 << endl;
    }
};

int main()
{
    CompetitionMath cm;
    int n = 0;

    cout << "Enter 1 for Problem 1: Number of ways to arrange top 5 participants from 12" << endl;
    cout << "Enter 2 for Problem 2: (3-digit numbers, EVEN numbers, <400)" << endl;
    cout << "Enter 3 to exit" << endl;

    while (n != 3)
    {
        cout << "\nChoice : ";
        cin >> n;

        switch (n)
        {
        case 1:
            cm.problem1();
            break;

        case 2:
            cm.problem2();
            break;

        case 3:
            cout << "Thank you !!!" << endl;
            break;

        default:
            cout << "Invalid choice, try again!" << endl;
        }
    }

    return 0;
}