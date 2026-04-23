//PATTERN PRINTING
/*# include <iostream>
using namespace std;
int main()
{
    int row,col,r,c;
    cout<<"Enter no of row"<<endl;
    cin>>r;
    cout<<"Enter no of col"<<endl;
    cin>>c;
    for(row=1;row<=r;row=row+1)
    {
        for(col=1;col<=c;col=col+1)
        {
            //cout<<"*"<<" ";
           // cout<<"10 ";
           // cout<<row<<" ";
           cout<<col<<" ";// 1 2 3 4 5 | // 1 2 3 4 5
        }
        cout<<endl;
    }
}*/

// 1 1 1 1 
// 2 2 2 2
// 3 3 3 3

/*# include <iostream>
using namespace std;
int main()
{
    int row,col;
    for(row=1;row<=5;row=row+1)
    {
        for(col=1;col<=5;col=col+1)
        {
            cout<<row<<" ";
        }
        cout<<endl;
    }

}*/

// 5 4 3 2 1 
// 5 4 3 2 1 
// 5 4 3 2 1

/*# include <iostream>
using namespace std;
int main()
{ int row,col,r,c;
    cout<<"Enter value of r"<<endl;
    cin>>r;
    cout<<"Enter value of c"<<endl;
    cin>>c;
    for(row=r;row>=1;row=row-1)
    {
        for(col=c;col>=1;col=col-1)
        {
            cout<<col<<" ";
        }
        cout<<endl;
    }

}*/


// 1 4 9 16 25 
// 1 4 9 16 25
// 1 4 9 16 25

/*# include <iostream>
using namespace std;
int main()
{
    int row,col,r,c;
    cout<<"Enter value of r"<<endl;
    cin>>r;
    cout<<"Enter value of c"<<endl;
    cin>>c;
    for(row=1;row<=r;row=row+1)
    {
        for(col=1;col<=c;col=col+1)
       { 
        cout<<col*col<<" ";
       }
cout<<endl;
    }
}*/

// 1 8 27 64 125
// 1 8 27 64 125
// 1 8 27 64 125

/*# include <iostream>
using namespace std;
int main()
{
    int row,col,r,c;
    cout<<"Enter value of r"<<endl;
    cin>>r;
    cout<<"Enter value of c"<<endl;
    cin>>c;
    for(row=1;row<=r;row=row+1)
    {
        for(col=1;col<=c;col=col+1)
        {
            //cout<<row*row*row<<" ";
            cout<<col*col*col<<" ";
        }
        cout<<endl;
    }

}*/

// a a a a a 
// b b b b b 
// c c c c c 

// # include <iostream>
// using namespace std;
// int main()
// {
//     char row,col;
//     for(row='a';row<='e';row=row+1)
//     //for(row=1;row<=5;row=row+1)
//     {
//         //char name='a'+row-1;
//         for(col='a';col<='e';col=col+1)
//         //for(col=1;col<=5;col=col+1)
        
//         {
//             //cout<<name<<" ";
//             //cout<<row<<" ";
//             cout<<col<<" ";
//         }
//         cout<<endl;
//     }
// }

// 1 2 3 4 5
// 6 7 8 9 10
// 11 12 13 14 15

# include <iostream>
using namespace std;
int main()
{
    int row,col,r,c,count;
    cout<<"Enter value of r"<<endl;
    cin>>r;
    cout<<"Enter value of c"<<endl;
    cin>>c;
    count=1;
    for(row=1;row<=r;row=row+1)
    {
        for(col=1;col<=c;col=col+1)
        {
            cout<<count<<" ";
            count=count+1;
        }
        cout<<endl;
    }
}