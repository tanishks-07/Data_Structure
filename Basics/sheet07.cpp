/*First Pattern:
       
     1
     1 2
     1 2 3
     1 2 3 4
     1 2 3 4 5 
     1 2 3 4 5 6 
     1 2 3 4 5 6*/
 /*# include <iostream>
 using namespace std;
 int main()
 {
    int row,col;
    for(row=1;row<=7;row=row+1)
    {
        for(col=1;col<=row;col=col+1)
        {
            cout<<col<<" ";
        }
        cout<<endl;
    }
 }*/

 //Second Pattern:
   
 /* A
    A B
    A B C
    A B C D
    A B C D E*/

   /* # include <iostream>
    using namespace std;
    int main()
    {
        char row,col;
        for(row='A';row<='E';row=row+1)
        {
            for(col='A';col<=row;col=col+1)
            {
                cout<<col<<" ";
            }
            cout<<endl;
        }
    }*/

    /*Third Pattern:
     
       10
       10 11
       10 11 12
       10 11 12 13
       10 11 12 13 14
       10 11 12 13 14 15*/

       /*# include <iostream>
    using namespace std;
    int main()
    {
       int row,col;
       for(row=10;row<=15;row=row+1)
       {
        for(col=10;col<=row;col=col+1)
        {
            cout<<col<<" ";
        }
        cout<<endl;
       } 
    }*/

    /*Fourth Pattern:

      A B C D
      A B C
      A B
      A */

      # include <iostream>
      using namespace std;
      int main()
      {
        char row,col;
        //for(row='A';row<='D';row=row+1)
        for(row='D';row>='A';row=row-1)
        {
        for(col='A';col<=row;col=col+1)
        {
            cout<<col<<" ";
        }
        cout<<endl;
        }
      }









     

