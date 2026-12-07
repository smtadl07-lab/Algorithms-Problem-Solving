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
void Print(int number)
{
    int Reminder=0,sum=0;

    while(number>0)
    {
       Reminder=number%10;
       number=number/10;
       sum+=Reminder;
    }
    cout << sum <<endl;
}

int main(){
    Print(ReadPositiveNumber("Enter number  : " ));

}
