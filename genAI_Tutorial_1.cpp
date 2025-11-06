#include <iostream>
using namespace std;
class SetOps
{
public:
    int a[20];
    int b[20];
    int u[40];
    int inter[20];
    int uni[40];
    int m;
    int size_a;
    int size_b;
    int input()
    {
        cout << "Enter the Number of total Students in School: ";
        cin >> m;
        cout << "Enter the total Students in School: ";
        for (int i = 0; i < m; i++)
        {
            cin >> u[i];
        }
        cout << "Enter the size of the Drama Club: ";
        cin >> size_a;
        cout << "Enter the Students in Drama club: ";
        for (int i = 0; i < size_a; i++)
        {
            cin >> a[i];
        }
        cout << "Enter the size of the Science Club: ";
        cin >> size_b;
        cout << "Enter the Students in Science club: ";
        for (int i = 0; i < size_b; i++)
        {
            cin >> b[i];
        }
        return 0;
    }
    int print_intersection()
    {
        int inter_count = 0;
        for (int i = 0; i < size_a; i++)
        {
            for (int j = 0; j < size_b; j++)
            {
                if (a[i] == b[j])
                {
                    bool exists = false;
                    for (int k = 0; k < inter_count; k++)
                    {
                        if (inter[k] == a[i])
                        {
                            exists = true;
                            break;
                        }
                    }
                    if (!exists)
                    {
                        inter[inter_count++] = a[i];
                    }
                }
            }
        }
        cout << "Students in both clubs (intersection): ";
        for (int i = 0; i < inter_count; i++)
        {
            cout << inter[i] << " ";
        }
        cout << endl;
        return 0;
    }
    int print_union()
    {
        int k = 0;
        for (int i = 0; i < size_a; i++)
        {
            bool exists_in_uni = false;
            for (int t = 0; t < k; t++)
            {
                if (uni[t] == a[i])
                {
                    exists_in_uni = true;
                    break;
                }
            }
            if (!exists_in_uni)
                uni[k++] = a[i];
        }
        for (int i = 0; i < size_b; i++)
        {
            bool exists = false;
            for (int j = 0; j < k; j++)
            {
                if (b[i] == uni[j])
                {
                    exists = true;
                    break;
                }
            }
            if (!exists)
            {
                uni[k++] = b[i];
            }
        }
        cout << "Students in at least one club (union): ";
        for (int i = 0; i < k; i++)
        {
            cout << uni[i] << " ";
        }
        cout << endl;
        return 0;
    }
    int print_differences()
    {
        cout << "Students in the Drama Club but not in the Science Club (A - B): ";
        for (int i = 0; i < size_a; i++)
        {
            bool found = false;
            for (int j = 0; j < size_b; j++)
            {
                if (a[i] == b[j])
                {
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << a[i] << " ";
        }
        cout << endl;
        cout << "Students in the Science Club but not in the Drama Club (B - A): ";
        for (int i = 0; i < size_b; i++)
        {
            bool found = false;
            for (int j = 0; j < size_a; j++)
            {
                if (b[i] == a[j])
                {
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << b[i] << " ";
        }
        cout << endl;
        return 0;
    }
    int print_non_members()
    {
        cout << "Students in neither Drama nor Science Club: ";
        for (int i = 0; i < m; i++)
        {
            bool found = false;
            for (int j = 0; j < size_a; j++)
            {
                if (u[i] == a[j])
                {
                    found = true;
                    break;
                }
            }
            for (int j = 0; j < size_b && !found; j++)
            {
                if (u[i] == b[j])
                {
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << u[i] << " ";
        }
        cout << endl;
        return 0;
    }
};
int main()
{
    SetOps obj;
    obj.input();
    cout << endl;
    obj.print_intersection();
    obj.print_union();
    obj.print_differences();
    obj.print_non_members();
    return 0;
}
