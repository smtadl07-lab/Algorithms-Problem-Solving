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
int Print(int number,int numberOfFreq)
{
    int Reminder=0,freq=0;

    while(number>0)
    {
       Reminder=number%10;
       number=number/10;
       if(numberOfFreq==Reminder)
       {
         freq++;
       }
    }
    return freq;
}

int main(){

    int number =ReadPositiveNumber("Enter big number  : " );
    short numberOfFreq = ReadPositiveNumber("Enter number to count frequncy : " );

    cout << "Digit " << numberOfFreq << " Frequncy is " <<
    Print(number,numberOfFreq) << " Times." << endl;

}
