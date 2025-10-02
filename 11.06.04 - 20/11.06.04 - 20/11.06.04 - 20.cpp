// Andrew Stein
// 5/17/2023
// The purpose of this program is to calculated the grade based off points using a function

#include <iomanip>
#include <iostream>
using namespace std;

double findCommission(int sales) {
    double commission = 0.0;
    //determine commission
    if (sales < 0)
        commission = -1.0;
    else if (sales < 100000)
        commission = sales * .02;
    else if (sales < 400000)
        commission = (sales - 100000) * .05 + 2000;
    else
        commission = (sales - 400000) * .1 + 17000;
    //endif
    return commission;
}

int main()
{
    //declare variables
    int sales = 0;



    //enter input
    cout << "Sales: ";
    cin >> sales;

    //calls commission function
    double commission = 0.0;
    commission = findCommission(sales);
    
    
    // display commission or error message
    if (commission != -1)
    {
        cout << fixed << setprecision(2);
        cout << "Commission: $" << commission << endl;
    }
    else
        cout << "The sales cannot be less than 0." << endl;


    system("pause");
    return 0;
}// end of main function

