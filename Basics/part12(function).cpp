/*# include <iostream>
using namespace std;
int sum(int a,int b)
{
    int ans=a+b;
    return ans;
}
int mul(int a,int b)
{
    int ans=a*b;
    return ans;
}
int divide(int a,int b)
{
    int ans=a/b;
    return ans;
}
void fun()
{
    cout<<"Hello tanishk";
}

int main()
{
    int m,n;
    cout<<"Enter 2 no:"<<endl;
    cin>>m>>n;
    cout<<sum(m,n)<<endl;
    cout<<mul(m,n)<<endl;
    cout<<divide(m,n)<<endl;
    fun();
}*/

// # include <iostream>
// using namespace std;
// int leap(int num)
// {
//     if(num%400==0)
//     {
//         cout<<"leap year";
   
//     }
//     else if(num%4==0 && num%100!=0)
//     {
//         cout<<"leap year";
     
//     }
//     else {
//         cout<<"not leap year"<<endl;
//     }
//     return 0;
// }
// int rev(int no)
// {
//   int rem,ans=0;
//     while(no>0)
//     {
//       rem=no%10;
//       no=no/10;
//       ans=ans*10+rem;
//     }
//     cout<<ans;
//     return 0;
// }
// int power(int x)
// {
//   if(x<1)
//   {
//     cout<<"Not power of 2";
//     return 0;
//   }
//   while(x!=1)
// {
//     if(x%2==1)
//     {
//         cout<<"Not power of 2";
//         return 0;
//     }
//     x=x/2;
   
// }
// cout<<"power of 2";
// return 0;
// }
// int sqt(int y)
// {
//     if(y<0)
//     {
//         cout<<"square not exists";
//     }
//     int i;
//     while(i*i<=y)
//     {
//         i++;
//     }
//     cout<<i-1;
//     return 0;
// }

// int main()
// {
//     int n,m,o,p;
//     cout<<"Enter input:"<<endl;
//     cin>>n>>m>>o>>p;
//     leap(n);
//     rev(m);
//     power(o);
//     sqt(p);
// }


// prime no
// # include <iostream>
// using namespace std;
// bool prime(int a)
// {
//     if(a<2)
//     return 0;
//     int i;
//     for(i=2;i<a;i++)
//     {
//         if(a%i==0)
//         return 0;
//     }
//     return 1;
// }
// int fact(int a)
// {
//     int f=1;
//     int i;
//     for(i=1;i<=a;i++)
    
//         f=f*i;
    
//     return f;
// }
// // Swapping no
// void swap(int & a,int& b)
// {
//  int c;
//  c=a;
//  a=b;
//  b=c;
// }
// // Function Overloading
// void swap(float & c, float & d)
// {
//     float r;
//     r=c;
//     c=d;
//     d=5;
// }
// int main()
// {
//     int p,q,a,b ;
//     cin>>p>>q>>a>>b;
//     cout<<prime(p)<<endl;
//     cout<<fact(q)<<endl;
//     cout<<prime(q)<<endl;
//     cout<<fact(q-p)<<endl;
//     swap(a,b);
//     cout<<a<<endl;
//     cout<<b<<endl;
//     float f1=4.32, f2=4.98;
//     swap(f1,f2);
//     cout<<f1<<" "<<f2;
// }

// Convert a to A.
/*# include <iostream>
using namespace std;
char convert(char name)
{
   char ans;
    ans=name-'a'+'A';
    return ans;
}
int main()
{
    char name;
    cin>>name;
    cout<<convert(name)<<endl;
}*/


// ARMSTRONG NUMBER
/*# include <iostream>
# include <cmath>
using namespace std;
int countdigit(int n)
{
    int count=0;
    while(n)
    {
        n/=10;
        count++;
    }
    return count;
}
bool armstrong(int num,int digit)
{
    int ans=0,rem,n=num;
    while(n)
    {
        rem=n%10;
        n/=10;
        ans=ans+pow(rem,digit);
    }
    if(ans==num)
    return 1;
    else
    return 0;
}
int main()
{
    int num;
    cin>>num;
    int digit=countdigit(num);
    cout<<armstrong(num,digit)<<endl;
}*/

//Fact tarling zero in fact
/*# include <iostream>
using namespace std;
int traling(int n)
{
    int count=0;
    while(n>=5)
    {
       
        count=n/5+count;
        n/=5;
    }
    return count;
}
int main()
{
    int a;
    cin>>a;
    cout<<traling(a)<<endl;
}*/


// # include <iostream>
// using namespace std;
// bool rect(int a,int b,int c,int d)
// { 
//     if((a==b&&c==d)||(a==c&&b==d)||(a==d&&b==c))
//     return 1;
//     else 
//     return 0;
// }
// int main()
// {
//     int a,b,c,d;
//     cin>>a>>b>>c>>d;
//     cout<<rect(a,b,c,d)<<endl;
// }

// BISHOP
# include <iostream>
# include <cmath>
using namespace std;
int countdigit(int n)
{
    int count=0;
    while(n)
    {
        n=n/10;
        count++;
    }
    return count;
}
bool armstrong(int num,int digit)
{
    int rem,ans=0,n=num;
    while(n)
    {
        rem=n%10;
        n=n/10;
        ans=ans+pow(rem,digit);
    }
    if(num==ans)
    return 1;
    else
    return 0;
}
int main()
{
    int num;
    cin>>num;
    int digit=countdigit(num);
    cout<<armstrong(num,digit)<<endl;
}

