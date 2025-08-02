// hollow diamond
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    for(int row=0; row<n; row++)
    //spaces
    {
        for(int col=0; col<n-row-1; col++)
        {
            cout<<" ";
        }
        //stars
        for(int col=0; col<2*row+1; col++) 
        // if first character or if last character
        {
            if(col == 0)
            //first character
            {
                cout<<"*";
            }
            else if(col==2*row)
            //last character
            {
                cout<<"*";
            }
            else
            {
                cout<<" ";
            }
        }
        cout<<endl;
    }
    for(int row = n - 1; row >= 0; row--)
    {
        // Print leading spaces
        for(int col = 0; col < n - row - 1; col++)
        {
            cout << " ";
        }

        // Print hollow structure
        for(int col = 0; col < 2 * row + 1; col++)
        {
            if(col == 0 || col == 2 * row)
            {
                cout << "*";
            }
            else
            {
                cout << " ";
            }
        }
        cout << endl;
    }
 return 0;

}
   