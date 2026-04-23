//Sum of two Nummber
# include <iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter your first number"<<endl;
    cin>>a; 
    cout<<"Enter your second number"<<endl;
    cin>>b;
    cout<<"Sum of number is"<<a+b<<endl;
    return 0;
}

//Type Casting
/*# include <iostream>
using namespace std;
int main()
{
    int a=66;
    char c='b';
    a=c;
    cout<<a<<endl;
    cout<<c<<endl;
    return 0;
}*/

//If-Else Condition
/*# include <iostream>
using namespace std;
int main()
{
    int package;
    cin>>package;
    if(package>10)
    {
        cout<<"accepted"<<endl;
    }
    else
    {
        cout<<"rejected"<<endl;
    }
    return 0;
}*/

//Marks Grading system
/*# include <iostream>
using namespace std;
int main()
{
   int marks;
   cout<<"enter your marks";
   cin>>marks;
  
   if(marks>33)
   {
    cout<<"pass"<<endl;
   } 
   else
   {
    cout<<"fail"<<endl;
   }
   return 0;
}*/

//A>B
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
        cout<<"Yes"<<endl;
    }
    else
    {
        cout<<"No"<<endl;
    }
    return 0;
    
}*/

//Check number is even or odd
/*# include <iostream>
using namespace std;
int main()
{ int num;
    cout<<"Enter number"<<endl;
    cin>>num;
    if(num%2==0)
    {
        cout<<"Even"<<endl;
    }
    else
    {
        cout<<"odd"<<endl;
    }
    return 0;

}*/

//Adult and teenager
/*# include <iostream>
# include <string>
using namespace std;
int main()
{
    int age;
    string country;
    cout<<"Enter your age"<<endl;
    cin>>age;
    cout<<"Enter your country"<<endl;
    cin>>country;
    if(age>18 && country=="india")
    {
        cout<<"Adult"<<endl;
    }
    else
    {
        cout<<"teenager"<<endl;
    }
    return 0;
}*/

//If and Esleif
/*# include <iostream>
using namespace std;
int main()
{
    int num;
    cout<<"enter number"<<endl;
    cin>>num;
    if(num>0)
    {
        cout<<"Positive"<<endl;
    }
    else if(num==0)
    {
        cout<<0<<endl;
    }
    else
    {
        cout<<"Negative"<<endl;
    }
    return 0;
}*/

//Vowel and consonent
/*# include <iostream>
using namespace std;
int main()
{
    char c='a';
    cin>>c;

    if(c=='a')
    {cout<<"vowel"<<endl;}
    else if(c=='e')
    {cout<<"vowel"<<endl;}
    else if(c=='i')
     {cout<<"vowel"<<endl;}
     else if(c=='o')
      {cout<<"vowel"<<endl;}
      else if(c=='u')
       {cout<<"vowel"<<endl;}
       else
       {
         cout<<"consonent"<<endl;}
       return 0;
       }*/


//Weeks Days
/*# include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter no:"<<endl;
    cin>>n;
    if(n==1)
    {
        cout<<"Monday";
    }
    else if(n==2)
    {
        cout<<"tuesday";
    }
    else if(n==3)
    {
        cout<<"Wednesday";
    }
    else if(n==4)
    {
        cout<<"thrusday";
    }
    else if(n==5)
    {
        cout<<"Friday";
    }
    else if(n==6)
    {
        cout<<"saturday";
    }
    else if(n==7)
    {
        cout<<"Sunday";
    }
    else
    {
        cout<<"0";
    }
    return 0;
}*/

//Loop tanishk
/*# include <iostream>
using namespace std;
int main()
{
    for(int i=1;i<=5;i++)
    cout<<"Tanishk"<<endl;

}*/

//Square of natural no loop(for loop)
/*# include <iostream>
using namespace std;
int main()
{int i;
    cout<<"enter no"<<endl;
    cin>>i;
    for(int i=1;i<=10;i++)
    cout<<i*i<<endl;
}*/


//print all even 
/*# include <iostream>
using namespace std;
int main()
{
  int num;
  cout<<"enter value:"<<endl;
  cin>>num;
  //for(int i=2;i<=num;i=i+2) :: even ke liye
  for(int i=1;i<=num;i=i+2) 
  {
    cout<<i<<endl;
  }
}*/

    



