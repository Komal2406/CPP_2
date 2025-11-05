#include<iostream>
#include<conio.h>
#include<stdio.h>
using namespace std;

int main(){
    char dir = 'a';
    int x=0,y=0;

    cout<<"Type ENter to quit\n";
    while (dir!='\r')
    {
        cout<<"\nYour location is "<<x<<", "<<y;
        cout<<"\nPress direction key (n,s,e,w): ";
        dir = getche();
        switch (dir)
        {
        case 'n':   y--;   break;
        case 's':   y++;   break;
        case 'e':   x++;   break;
        case 'w':   x--;   break;
        case '\r':  cout<<"Exiting\n";  break;

        default:
        cout<< "Try again\n";
            break;
        }
        
    }
    printf("This is my program\n");
    return 0;
}