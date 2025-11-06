#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double population_mean = 1000;
    double sample_mean = 980;
    double sample_size = 36;
    double population_std_dev = 60;

    cout << "Null hypothesis (H0): Mean lifetime >= 1000 hours" << endl;
    cout << "Alternative hypothesis (H1): Mean lifetime < 1000 hours" << endl;

    double standard_error = population_std_dev / sqrt(sample_size);
    double z_statistic = (sample_mean - population_mean) / standard_error;

    double z_critical = -1.645;

    cout << fixed << setprecision(4);
    cout << "Test statistic (Z): " << z_statistic << endl;
    cout << "Critical value (Z critical): " << z_critical << endl;

    if (z_statistic < z_critical)
    {
        cout << "Reject the null hypothesis. The claim that mean lifetime is at least 1000 hours is NOT supported." << endl;
    }
    else
    {
        cout << "Fail to reject the null hypothesis. The claim that mean lifetime is at least 1000 hours is supported." << endl;
    }

    return 0;
}
