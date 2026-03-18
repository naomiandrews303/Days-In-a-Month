#include <iostream>
using namespace std;

int main()
{
    int month;
    int year;
    int days;

    //getting user input
    cout << "Enter a month (1-12): ";
    cin >> month;

    cout << "Enter a year: ";
    cin >> year;

    //validating the month
    if (month < 1 || month > 12)
    {
        cout << "Error: Month must be between 1 and 12." << endl;
        return 0;
    }

    //determining the days in a month
    if (month == 1 || month == 3 || month == 5 || month == 7 ||
        month == 8 || month == 10 || month == 12)
    {
        days = 31;
    }
    else if (month == 4 || month == 6 || month == 9 || month == 11)
    {
        days = 30;
    }
    else if (month == 2)
    {
        //checking for leap year
        if ((year % 100 == 0 && year % 400 == 0) ||
            (year % 100 != 0 && year % 4 == 0))
        {
            days = 29;
        }
        else
        {
            days = 28;
        }
    }

    //outputting the result
    cout << "Number of days: " << days << endl;

    return 0;
}
