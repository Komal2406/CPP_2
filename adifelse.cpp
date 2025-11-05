#include<iostream>
#include<conio.h>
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
        if (dir == 'n')
        {
            y++;
        }
        else if (dir == 's')
        {
            y--;
        }
        else if (dir == 'e')
        {
            x++;
        }
        else if (dir == 'w')
        {
            x--;
        }
        
    }
    
    return 0;
}