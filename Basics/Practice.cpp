// OPERATOR
/* # include <iostream>
using namespace std;
int main()
{
    char alpha;
    cout<<"Enter a character"<<endl;
    cin>>alpha;
    if(alpha=='a'||alpha=='e'||alpha=='i'||alpha=='o'||alpha=='u'||alpha=='A'||alpha=='E'||alpha=='I'||alpha=='O'||alpha=='U')
    {
        cout<<"vowel"<<endl;
    }
    else
    { cout<<"consonent"<<endl;

    }
    return 0;
}*/

 /*       * 
        * * * 
      * * * * * 
    * * * * * * * 
  * * * * * * * * * 
* * * * * * * * * * *  */

/*# include <iostream>
using namespace std;
int main()
{
    int row,col,n;
    cout<<"Enter input:"<<endl;
    cin>>n;
    for(row=n;row>=1;row=row-1)
    {
        for(col=1;col<=(n-row);col=col+1)
        {
            cout<<"  ";
        }
        for(col=1;col<=2*row-1;col=col+1)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}*/

//
/*      1 
      1 2 1 
    1 2 3 2 1 
  1 2 3 4 3 2 1 
1 2 3 4 5 4 3 2 1  */

/*# include <iostream>
using namespace std;
int main()
{
    int row,col,n;
    cout<<"Enter input:"<<endl;
    cin>>n;
    for(row=1;row<=n;row=row+1)
    {
        for(col=1;col<=(n-row);col=col+1)
        {
            cout<<"  ";
        }
        for(col=1;col<=row;col=col+1)
        {
            cout<<col<<" ";
        }
        for(col=row-1;col>=1;col=col-1)
        {
            cout<<col<<" ";
        }
        cout<<endl;
    }
}*/

// Prime Number
/*# include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter value of n"<<endl;
    cin>>n;
    if(n<2)
    {
        cout<<"Not prime"<<endl;
        return 0;
    }
    else{
        for(int i=2;i<n;i++)
        {
            if(n%i==0)
            {
                cout<<"Not prime"<<endl;
                return 0;
            }
        }
    }

        cout<<"Prime No"<<endl;
        return 0;
}*/

// Add of digit
/*# include <iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter input:"<<endl;
    cin>>num;
    while(num>9)
    {
        int rem,ans=0;
        while(num>0)
        {
            rem=num%10;
            num=num/10;
            ans=ans+rem;
        }
        num=ans;
    }
    cout<<num<<endl;
    return 0;
}*/

// Leap year
# include <iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter input:"<<endl;
    cin>>num;
    if(num%400==0)
    {
        cout<<"Leap Year"<<endl;
        return 0;
    }
    else if(num%4==0 && num!=100)
    {
        cout<<"Leap Year"<<endl;
        return 0;
    }
    else{
        cout<<"Leap Year";
    }
    return 0;
}