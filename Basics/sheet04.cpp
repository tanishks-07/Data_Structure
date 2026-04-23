//Two numbers are given, print the bigger number, It is given that both numbers can’t be the same.
/*# include <iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter value of a"<<endl;
    cin>>a;
    cout<<"Enter value of b"<<endl;
    cin>>b;
    if(a>b)
    {
        cout<<"a is greater"<<endl;
    }
    else
    {
        cout<<"b is greater"<<endl; 
    }
    return 0;
}*/

//Age of a person is given, print Adult if his/her age is greater than 18, otherwise print Teenager.
/*# include <iostream>
using namespace std;
int main()
{
    int person;
    cout<<"Enter age of your person"<<endl;
    cin>>person;
    if(person>18)
    {
        cout<<"adult"<<endl;
    }
    else
    {
        cout<<"teenager"<<endl;
    }
    return 0;
}*/

//Take a number in input (ex n) and print the corresponding month to it. Ex: for n=1, print january, n=2, print feburary like this you need to give output. It is given that n will be greater than 0 and less than 13.
/*# include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter number"<<endl;
    cin>>n;
    if(n==1)
    {
        cout<<"january"<<endl;
    }
      else if(n==2)
    {
        cout<<"february"<<endl;
    }
      else if(n==3)
    {
        cout<<"march"<<endl;
    }
      else if(n==4)
    {
        cout<<"april"<<endl;
    }
      else if(n==5)
    {
        cout<<"may"<<endl;
    }
      else if(n==6)
    {
        cout<<"june"<<endl;
    }
     else  if(n==7)
    {
        cout<<"july"<<endl;
    }
     else  if(n==8)
    {
        cout<<"august"<<endl;
    }
      else if(n==9)
    {
        cout<<"september"<<endl;
    }
      else if(n==10)
    {
        cout<<"october"<<endl;
    }
      else if(n==11)
    {
        cout<<"november"<<endl;
    }
      else if(n==12)
    {
        cout<<"december"<<endl;
    }
     else 
    {
        cout<<"0"<<endl;
    }
    return 0;
     
}*/

//Ticket Price Calculator: Create a program that asks the user for their age and checks if they qualify for a discounted ticket price (e.g., under 12 and over 65 get discounts), If they are eligible print “YES” else “NO”.

/*# include <iostream>
using namespace std;
int main()
{
 int age;
 cout<<"Enter your age";
 cin>>age;
 if(age<12)
 {
    cout<<"Yes you eligible for discount"<<endl;
 }
 else if(age>65)
 {
    cout<<"Yes you eligible for discount"<<endl;
 }
else
{
    cout<<"Not eligible for discount"<<endl;
}
return 0;

}*/

//Print “India will win the World Cup 2023”, 20 times.
/*# include <iostream>
using namespace std;
int main()
{
    int i;
    for(int i=1;i<=20;i++)
    cout<<"India wll win the world cup 2027"<<endl;
    return 0;
}*/

//Print all Odd numbers from 1 to n, take n as an input from the user.

/*# include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the number";
    cin>>n;
    for(int i=1;i<=n;i=i+2)
    { cout<<i<<endl;
    }
    return 0;
}*/

//Print all numbers from 1 to n, which is divisible by 4. Take n as an input from the user.
# include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number"<<endl;
    cin>>n;
    for(int i=4;i<=n;i=i+4)
    {cout<<i<<endl;
    }
    return 0;
}

