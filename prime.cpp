#include<iostream>
#include<process.h>
using namespace std;

int main(){
    unsigned int n ;
    cout<<"Enter a number: ";
    cin>>n;
    for (int i = 2; i <= n/2; i++)
    {
       if (n%i == 0)
       {
        cout<< "It is not prime; divisible by "<<i<<endl;
        exit(0);
       }
       cout<<"It's prime\n ";
       exit(0);
    }
    
    return 0;
}