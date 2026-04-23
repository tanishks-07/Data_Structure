//*
//* *
//* * *
// # include <iostream>
// using namespace std;
// int main()
// {
//   int row,col,n;
//   cout<<"enter value of n"<<endl;
//   cin>>n;
//   for(row=1;row<=n;row=row+1)
// {
//   for(col=1;col<=row;col=col+1)
//   {
//     cout<<"* ";
//   }
//   cout<<endl;
// }
// }

// 1
// 1 2
// 1 2 3

/*# include <iostream>
using namespace std;
int main()
{
 int row,col,n;
 cout<<"Enter value of n"<<endl;
 cin>>n;
 for(row=1;row<=n;row=row+1)
 {
  for(col=1;col<=row;col=col+1)
  {
    cout<<col<<" ";
    //cout<<row<<" ";

  }
  cout<<endl;
 }

}*/

// 1
// 2 1
// 3 2 1
/*# include <iostream>
using namespace std;
int main()
{
  int row,col;
  for(row=1;row<=5;row=row+1)
  {
    for(col=row;col>=1;col=col-1)
    {
      cout<<col<<" ";
    }
    cout<<endl;
  }
}*/

// a
// b b 
// c c c

/*# include <iostream>
using namespace std;
int main()
{
  char row,col;
  for(row='a';row<='f';row=row+1)
  {
    for(col='a';col<=row;col=col+1)
    {
      cout<<row<<" ";
      //cout<<col<<" ";
    }
    cout<<endl;
  }
}*/

// * * * * *
// * * * *
// * * *

/*# include <iostream>
using namespace std;
int main()
{
  int row,col;
  for(row=5;row>=1;row=row-1)
  {
    for(col=1;col<=row;col=col+1)
    //for(col=1;col<=5-(row-1);col=col+1)
    {
      cout<<"* ";
    }
    cout<<endl;
  }

}*/

// 1 2 3 4 5
// 1 2 3 4
// 1 2 3

/*# include <iostream>
using namespace std;
int main()
{
  int row,col;
  //for(row=5;row>=1;row=row-1)
  for(row=1;row<=5;row=row+1)
  {
    //for(col=1;col<=row;col=col+1)
    for(col=1;col<=5-(row-1);col=col+1)
    {
      cout<<col<<" ";
      //cout<<row<<" ";
    }
    cout<<endl;
  }
}*/

// 5
// 5 4
// 5 4 3

/*# include <iostream>
using namespace std;
int main()
{
  int row,col;
  for(row=1;row<=5;row=row+1)
  {
    for(col=5;col>=5-(row-1);col=col-1)
    {
      cout<<col<<" ";
    }
    cout<<endl;
  }
}*/