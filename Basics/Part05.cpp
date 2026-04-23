// print alphabets a to z
//# include <iostream>
//using namespace std;
//int main()
/*{
    char alpha;
    for(alpha='a';alpha<='z';alpha=alpha+1)
    {cout<<alpha<<endl;}
    return 0;
}*/

//decrement in number
/*{int n;
    cout<<"enter value of n";
    cin>>n;
for(int i=n;i>=1;i=i-1)
{
 cout<<i<<endl;
}
return 0;
}*/

//number after 3 gap
/*{
    int n;
    cout<<"enter value"<<endl;
    cin>>n;
    for(int i=n;i<=100;i=i+3)
    {
        cout<<i<<endl;
    }
    return 0;
}*/

//Program of Table

/*# include <iostream>
using namespace std;
int main()
{  int n,o;
    cout<<"enter value"<<endl;
    cin>>n;
    cout<<"enter value"<<endl;
    cin>>o;

    //for(int i=1;i<=10;i=i+1)
    //cout<<n*i<<endl;
    for(int i=n;i<=10*n;i=i+n)
    {
        cout<<n<<"*"<<o++<<"="<<i<<endl;
    }
    return 0;
    }*/

//power multiplication
/*# include <iostream>
using namespace std;
int main()
{
    int n,pow,num;
    cout<<"Enter value of n"<<endl;
    cin>>n;
    cout<<"Enter value of pow"<<endl;
    cin>>pow;
    num=n;
    for(int i=1;i<pow;i=i+1)
    {
        num=num*n;
    }
    cout<<num<<endl;
    return 0;
}*/

// sum of n natural number
# include <iostream>
using namespace std;
int main()
{
    int sum,n,i;
    cout<<"Enter value of n"<<endl;
    cin>>n;
    sum=0;
    for(int i=1;i<=n;i=i+1)
    {
        sum=sum+i;
    }
    cout<<sum<<endl;
    return 0;
}


//1+4+9+16...
/*# include <iostream>
using namespace std;
int main()
{
   int n,i,sum;
   cout<<"Enter value of n"<<endl;
   cin>>n;
   sum=0;
   for(i=1;i<=n;i=i+1) 
   {
    sum=sum+i*i;
   }
   cout<<sum<<endl;
   return 0;
}*/


//Factorial of a Number(1*2*3*4..) int calculate 12|| long long calculate 20
/*# include <iostream>
using namespace std;
int main()
{
  long long n,fact;
  cout<<"enter value of n: "<<endl;
  cin>>n;
  fact=1;
  for(int i=1;i<=n;i=i+1)
  {
    fact=fact*i;
  }
  cout<<fact<<endl;
  return 0;
}*/


// PRIME NUMBER
/*# include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter Value of n"<<endl;
    cin>>n;
    if(n<2)
    {
        cout<<"Not prime"<<endl;
        return 0;
    }
    else
    {
        for(int i=2;i<n;i=i+1)
        {
            if(n%i==0)
            {
                cout<<"not prime";
                return 0;
            }
        }
    }
    cout<<"prime no"<<endl;
    return 0;
}*/
