/*First Pattern: Take an input n from the user, and create a pattern like below, for n=5, we have output like this.

        1
      2 1
    3 2 1
  4 3 2 1
5 4 3 2 1  

# include <iostream>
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
        for(col=row;col>=1;col=col-1)
        {
            cout<<col<<" ";
         }
         cout<<endl;
    }
}*/

//Second Pattern: Take an input n from the user, and create a pattern like below, for n=5, we have output like this.
   
    
    /*  A
      B B
    C C C
  D D D D
E E E E E*/

/*# include <iostream>
using namespace std;
int main()
{
    char row,col;
    for(row='A';row<='E';row=row+1)
    {
        for(col='E';col>row;col=col-1)
        {
            cout<<"  ";
        }
        for(col='A';col<=row;col=col+1)
        {
            cout<<row<<" ";
        }
        cout<<endl;
    }
}*/

//Third Pattern: Take an input n from the user, and create a pattern like below, for n=5, we have output like this.

    /*  5
      5 4
    5 4 3
  5 4 3 2 
5 4 3 2 1*/

/*# include <iostream>
using namespace std;
int main()
{
 int row,col,n;
 cout<<"Enter value of n"<<endl;
 cin>>n;
 for(row=1;row<=n;row++)
 {
  for(col=1;col<=(n-row);col=col+1)
  {
    cout<<"  "; 
  }
  for(col=5;col>=(n-row+1);col=col-1)
  {
    cout<<col<<" ";
  }
  cout<<endl;
 }
}*/


      /*E
      E D
    E D C
  E D C B
E D C B A*/
      
/*# include <iostream>
using namespace std;
int main()
{
  char row,col;
  for(row='E';row>='A';row--)
  {
    for(col='A';col<row;col++)
    {
      cout<<"  ";
    }
    for(col='E';col>=row;col--)
    {
      cout<<col<<" ";
    }
    cout<<endl;

  }
}*/

// Operator
//1: Temperature Range: Write a program that checks if a given temperature is suitable for swimming.
// If the temperature is between 70 and 90 (Excluded) degrees Fahrenheit print yes, else NO. 
/*# include <iostream>
using namespace std;
int main()
{
  int n; 
  cout<<"Enter input:"<<endl;
  cin>>n;
  if(n>70 && n<90)
  {
    cout<<"yes"<<endl;
  
  }
  else{
    cout<<"No"<<endl;
  }
  return 0;
}*/

//Even and Positive Number: Write a program that prints “YES” if a given number is both even and positive, otherwise it will print “NO”.
/*# include <iostream>
using namespace std;
int main()
{
  int n;
  cout<<"Enter input:"<<endl;
  cin>>n;
  if(n>0 && n%2==0)
  {
    cout<<"YES"<<endl;
  }
  else{
    cout<<"No"<<endl;
  }
  return 0;
  }*/

  //Age Check: Implement a program that checks if a person is a teenager. A teenager is someone whose age is between 13 and 19 (inclusive).
  /*# include <iostream>
  using namespace std;
  int main()
  {
    int n;
    cout<<"Enter input:"<<endl;
    cin>>n;
    if(n>=13 && n<=19)
    {
      cout<<"Teenager"<<endl;
    }
    else if (n<13)
      {cout<<"Kid"<<endl;
    }
    else{
      cout<<"Adult"<<endl;
    }
  }*/

//  Take three numbers a,b,c from the user, print yes if a is either greater than b or c. Otherwise print NO.
/*# include <iostream>
using namespace std;
int main()
{
  int a,b,c;
  cout<<"Enter value of a"<<endl;
  cin>>a;
  cout<<"Enter value of b"<<endl;
  cin>>b;
  cout<<"Enter value of c"<<endl;
  cin>>c;
  if(a>b && a>c)
  {
    cout<<"Yes"<<endl;
  }
  else 
  {
    cout<<"NO"<<endl;
  }
  return 0;
  }*/

  // First Pattern: Take an input n from the user, and create a pattern like below, for n=5, we have output like this.

  //           *
  //          *  *
  //        *  *  *
  //      *  *  *  *
  //    *  *  *  *  *   

/*# include <iostream>
using namespace std;
int main()
{
  int n,row,col;
  cout<<"Enter input:"<<endl;
  cin>>n;
  for(row=1;row<=n;row++)
  {
    for(col=1;col<=(n-row);col++)
    {
      cout<<"  ";
    }
    
      for(col=1;col<=(2*row-1);col++)
      {
         cout<<"* ";
      }
      cout<<endl;
  }
}*/

// Second Pattern: Take an input n from the user, and create a pattern like below, for n=5, we have output like this.
   
    
//               1
//           1 2 3
//        1 2 3 4 5
//     1 2 3 4 5 6 7
//  1 2 3 4 5 6 7 8 9

/*# include <iostream>
using namespace std;
int main()
{
  int n,row,col;
  cout<<"enter input"<<endl;
  cin>>n;
  for(row=1;row<=n;row++)
  {
    for(col=1;col<=(n-row);col++)
    {
      cout<<"  ";
    }
    for(col=1;col<=row;col++)
    {
      cout<<col<<" ";
    }
    for(col=row-1;col>=1;col--)
    {
      cout<<col<<" ";
    }
    cout<<endl;
  }
}*/

// Take a number n from the user and print all the even numbers between 1 and n(inclusive).
//  Do this using while and do while loop separately.

/*# include <iostream>
using namespace std;
int main()
{
  int n;
  cout<<"Enter input:"<<endl;
  cin>>n;
  int i=2;
  while(i<n)
  {
    if(i%2==0)

    {
    cout<<"Even no:"<<i<<endl;}
    i++;
}
return 0;
}*/

//Find the factorial of a number n using a while loop and do a while loop.
# include <iostream>
using namespace std;
int main()
{
  int n;
  cout<<"Enter input"<<endl;
  cin>>n;
  int fact=1;
  int i=1;
  while(i<=n)
  { fact*=i;
    i++;
  }
  cout<<fact<<endl;
  return 0;
}

