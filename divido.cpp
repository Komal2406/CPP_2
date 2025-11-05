//demonstrate do while loop

#include<iostream>
using namespace std;

int main(){
    int dividend, divisor;
    char ch;
    do
    {
        cout<<"Enter dividend: "; cin>> dividend;
        cout<<"Enter divisor: "; cin>> divisor;
        cout<<"Quotient is: "<< dividend/divisor;
        cout<<",remaider is "<<dividend % divisor;

  cout<<"\n Do another?(y/n): ";  //Do it again
  cin>> ch;
    } while (ch != 'n');
    
    return 0;
}