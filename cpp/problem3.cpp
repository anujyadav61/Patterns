// Hollow rectangle
#include<iostream>
using namespace std;
int main()
{
  for(int row=0; row<3; row++)
  {
    // /first row and last row -> print 5 *
    if(row==0 || row==2)
    {
      for(int col=0; col<5; col++) 
      {
        cout << "* ";
      }
    }
    else
    {
        // Remaining middle rows
        // first *
        cout << "* ";
        //spaces
        for(int i=0; i<3; i++)
        {
            cout << "  ";
        }
        // last *
        cout << "* ";
    }
    cout << endl;
  }
}