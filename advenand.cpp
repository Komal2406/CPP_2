#include<iostream>
#include<conio.h>
#include<stdio.h>
#include<process.h>
using namespace std;

int main(){
    char dir = 'a';
    int x=10,y=10;

    cout<<"Type ENter to quit\n";
    while (dir!='\r')
    {
        cout<<"\nYour location is "<<x<<", "<<y;

        if (x<5 || x>15)
        {
            cout<<"\nBeware: dragons lurk here";
        }
        
        if (!(x%7) && !(y%7))
        {
            cout<<"There is mushroom here.\n"; 
        }
        
        cout<<"\nPress direction key (n,s,e,w): ";
        dir = getche();
        switch (dir)
        {
        case 'n':   y--;   break;
        case 's':   y++;   break;
        case 'e':   x++;   break;
        case 'w':   x--;   break;
        case '\r':  cout<<"Exiting\n";  break;

        }
        if (x==7 && y==11)
        {
            cout<<"You found the treasure!";
            exit(0);
        }
        
    }
    printf("This is my program\n");
    return 0;
}