// WHILE LOOP:
// Initalize 
// break
// Update

// 1 to 10 // While loop syntax
/*
int i=1;  //intialize
while(i<=10) // break point
{
    cout<<i<<" "; // updation
    i=i+1;
}
    */

//Table
/*# include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter input:"<<endl;
    cin>>n;
    int i=1;
    while (i<=10)
    {
        cout<<n<<"*"<<i<<"="<<i*n<<endl;
        i++;
    }
}*/

// Factor of given no:
/*

# include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter input:"<<endl;
    cin>>n;
    int i=1;
    while(i<=n)
    {
        if(n%i==0)
        {
            cout<<i<<" ";

        }
        i++;
    }
   return 0;
}
   */

// even no
/*# include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter input:"<<endl;
    cin>>n;
    int i=2; // initalize 
    while(i<=n) // Break
    {
        //if(i%2==0)// Even no
        if(i%2!=0)
        {
            //cout<<"Even no"<<i<<endl;
            cout<<"Odd no"<<i<<endl;
        }
        i++;
    }

}*/


// DO WHILE LOOP:
// Initialize 
// Update
// Break

// int i=1;   // Do while loop syntax
// do
// {
//     cout<<i<<" ";
//     i++;
// }while(i<=5);

// Sum to n no
/*# include <iostream>
using namespace std;
int main()
{
    int sum,n;
    cout<<"Enter input:"<<endl;
    cin>>n;
    sum=0;
    int i=1;
    do{
        sum=sum+i;
        cout<<sum<<endl;
        i++;

    }while(i<=n);
}*/


// BREAK AND CONTINUE
/*# include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter input:"<<endl;
    cin>>n;
    int i=1;
    for(i=1;i<=n;i++)
    {
        // if(i==4)
        // continue;
        // if(i==4)
        // break;
        if(i%4==0)
        continue;
        cout<<i<<" ";
        }
    }*/

    // SWITCH

// int i;   Syntax of switch
// switch (i)
// {
//     case '1':
//     {
//         cout<<"Tanishk"<<endl;
//         break;
//     }
//     case '2':
//     {
//         cout<<"Sudhanshu"<<endl;
//         break;
//     }
//     default:
//     {
//         cout<<"SS"<<endl;
        
//     }
// }

// weeks
/*# include <iostream>
using namespace std;
int main()
{
    int i;
    cout<<"Enter Input:"<<endl;
    cin>>i;
    switch(i)
    {
    case 1:
    cout<<"MONDAY"<<endl;
    break;
    
     case 2:
    cout<<"TUESDAY"<<endl;
    break;

     case 3:
    cout<<"WEDNESDAY"<<endl;
    break;

     case 4:
    cout<<"THRUSDAY"<<endl;
    break;

     case 5:
    cout<<"FRIDAY"<<endl;
    break;

     case 6:
    cout<<"SATURDAY"<<endl;
    break;

     case 7:
    cout<<"MONDAY"<<endl;
    break;

    default:
    cout<<"Enter the valid Entity"<<endl;
}
}*/

// DECIMAL TO BINARY

/*# include <iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter Input:"<<endl;
    cin>>num;
    int rem,ans=0,mul=1;
    while(num>0)
    { rem=num%2;
    // remainder
    num/=2;
    //rem=num&1;
    // num=num/2;
    // quotient
    //ans=rem*mul+ans;
    ans+=rem*mul;
    // ans
    mul*=10;
    // update
}
cout<<ans<<endl;
}*/


// BINARY TO DECIMAL
/*# include <iostream>
using namespace std;
int main()
{
  int num;
  cout<<"Enter input:";
  cin>>num;
  int ans=0,mul=1,rem;
  while(num>0)
  {
    rem=num%10;
    num/=10;
    ans+=rem*mul;
    mul*=2;
  }
  cout<<ans;
}*/

// Decimal to Octa
/*# include <iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter input:";
    cin>>num;
    int rem,mul=1,ans=0;
    while (num>0)
    {
        rem=num%8;
        num/=8;
        ans+=rem*mul;
        mul*=10;
    }
    cout<<ans;
}*/

//Binary to Octa
 # include <iostream>
 using namespace std;
 int main()
 {
    int num;
    cout<<"Enter input:"<<endl;
    cin>>num;
    int rem,ans=0,mul=1;
    
    while(num>0)
    {
        rem=num%10;
        num/=10;
        ans+=rem*mul;
        mul*=2;
    }
    int oct=ans;
    ans = 0;
    mul = 1;
    
    while(oct>0)
    {
        rem=oct%8;
        oct/=8;
        ans+=rem*mul;
        mul*=10;
    }
    cout<<ans<<endl;
}