
/*# include <iostream>
using namespace std;
int main()
{
    int row,col,n;
    cout<<"Enter value of n"<<endl;
    cin>>n;
    for(row=1;row<=n;row=row+1)
    //for(row=n;row>=1;row=row-1)
    {
        // Space print
        for(col=1;col<=(n-row+1);col=col+1)//important
        {
            cout<<"  ";
        }
        // Start print
        for(col=1;col<=row;col=col+1)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
} */   /* * 
        * * 
      * * * 
    * * * * 
  * * * * *  */

//
/*# include <iostream>
using namespace std;
int main()
{
    int row,col,n;
    cout<<"Enter value of n"<<endl;
    cin>>n;
    for(row=1;row<=n;row=row+1)
    {
        for(col=1;col<=(n-row);col=col+1)
        {
            cout<<"  ";
        }
        for(col=1;col<=row;col=col+1)
        {
            cout<<row<<" ";
        }
        cout<<endl;
        }
    }*/
/*.     1 
      2 2 
    3 3 3 
  4 4 4 4 
5 5 5 5 5 */

    //      1
    //    1 2
    //  1 2 3

   /* # include <iostream>
    using namespace std;
    int main()
    {
       int row,col,n;
       cout<<"enter value of n";
       cin>>n;
       for(row=1;row<=n;row=row+1)
       {
        for(col=1;col<=(n-row);col=col+1)
        { cout<<"  ";}
        for(col=1;col<=row;col=col+1)
        {
            cout<<col<<" ";
        }
        cout<<endl;
       } 
    }*/

    //        A
    //      A B
    //    A B C

    # include <iostream>
    using namespace std;
    int main()
    {
        char row,col,n;
        cout<<"Enter value of n";
        cin>>n;
        for(row='A';row<=n;row=row+1)
        {
            // space print
            for(col=1;col<=n-row;col=col+1)
            {cout<<"  ";}

            // 
        for(col='A';col<=row;col=col+1)
        {
            
            cout<<col<<" ";
        }
        cout<<endl;
        }
        return 0;
        
    }
   //      1
   //    2 1
  //   3 2 1

/*# include <iostream>
using namespace std;
int main()
{
    int row,col,n;
    cout<<"Enter value of n"<<endl;
    cin>>n;
    for(row=1;row<=n;row=row+1)
    //for(row=n;row>=1;row=row-1)
    {
        // Space print
        for(col=1;col<=(n-row+1);col=col+1)//important
        {
            cout<<"  ";
        }
        // Start print
        //for(col=1;col<=row;col=col+1)
        for(col=row;col>=1;col=col-1)
    
        {
            cout<<col<<" ";
        }
        cout<<endl;
    
    }
}*/
        /* 1 
        1 2 
      1 2 3 
    1 2 3 4 
  1 2 3 4 5 */