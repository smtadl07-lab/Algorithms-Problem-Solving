
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int ReadPositiveNumber(string Message)
{
    int Number = 0;
    do
    {
        cout << Message << endl;
        cin >> Number;
    } while (Number <= 0);

    return Number;
}
int Print(int number)
{
    int Reminder=0,Number2=0;

    while(number>0)
    {
       Reminder=number%10;
       number=number/10;
       Number2 = Number2 * 10 + Reminder;
    }
    return Number2;
}

int main(){

    int number =ReadPositiveNumber("Enter number  : " );
    cout << Print(number);
}
