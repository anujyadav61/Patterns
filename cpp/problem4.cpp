// Generic code for Hollow rectangle
#include<iostream>
using namespace std;
int main()
{
    int rowcount,colcount;
    cin >> rowcount;
    cin >> colcount;
  for(int row=0; row<rowcount; row++)
  {
    // /first row and last row -> print 5 *
    if(row==0 || row==rowcount-1)
    {
      for(int col=0; col<colcount; col++) 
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
        for(int i=0; i<colcount-2; i++)
        {
            cout << "  ";
        }
        // last *
        cout << "* ";
    }
    cout << endl;
  }
}