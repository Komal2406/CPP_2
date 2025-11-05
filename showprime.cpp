#include <iostream>
using namespace std;

int main()
{
    const char white = 219;
    const char gray = 176;
    char ch;
    for (int i = 0; i < 80*25-1; i++)
    {
        ch = white;
        for (int j = 0; j < i; j++)
        {
            if (i%j == 0)
            {
                ch = gray;
                break;  
            }
            
        }
        cout<<ch;
    }
    
    return 0;
}