//Add Digits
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
//Leap Year
/*# include <iostream>
using namespace std;
int main()
{
  int num;
  cout<<"Enter Input"<<endl;
  cin>>num;
  if(num%400==0)
  {
    cout<<"Leap year";
  }
  else if(num%4==0 && num%100!=0)
  {
    cout<<"Leap year";
  }
  else{
    cout<<"Not Leap year";
  }
  return 0;
}*/

//Reverse interger
/*# include <iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter input:"<<endl;
    cin>>num;
    int rem,ans=0;
    while(num>0)//(num!=0)
    {
        rem=num%10;
        num=num/10;
        ans=ans*10+rem;
    }
    cout<<ans<<endl;
    return 0;
}*/

//power of 2
/*# include <iostream>
using namespace std;
int main()
{
  int num;
  cout<<"enter input:"<<endl;
  cin>>num;
  if(num<1)
  {
    cout<<"Not power of 2"<<endl;
     return 0;
  }
  
  while(num!=1)
  {
    if(num%2==1)
    {
      cout<<"Not power of 2"<<endl;
       return 0;
    }
    num=num/2;
  }
cout<<"power of 2"<<endl;
  return 0;
}*/

// Sqrt of X
/*# include <iostream>
using namespace std;
int main()
{
  int num;
  cout<<"Enter value of num"<<endl;
  cin>>num;
  if(num<0)
  {
    cout<<"Square not exit"<<endl;
    return 0;
  }
  int i;
  while(i*i<=num)
  {
    i++;
  }
  cout<<i-1<<endl;
  return 0;
}*/

//Pallindrome
/*# include <iostream>
using namespace std;
int main()
{
  int num;
  cout<<"enter input:"<<endl;
  cin>>num;
  if(num<0)
  {
    cout<<"Not a pallindrome"<<endl;
    return 0;
  }
  int ans=0,rem,n=num;
  while(n>0)
  {
    rem=n%10;
    n=n/10;
    ans=ans*10+rem;
  }
  if(ans==num)
  {
    cout<<"Pallindrome"<<endl;
    return 0;
  }
  else
  {
    cout<<"not pallindrome"<<endl;
  }
  return 0;
}*/

//complement
# include <iostream>
using namespace std;
int main()
{
  int num;
  cout<<"Enter input:"<<endl;
  cin>>num;
  if(num<=0)
  {
    cout<<"complement"<<endl;
    return 0;
  }
  int rem,ans=0,mul=1;
  while(num)
  {
    rem=num%2;
    num=num/2;
    rem=rem^1;
    ans=ans+mul*rem;
    mul=mul*2;
  }
  cout<<ans<<endl;
  return 0;
}
  
// Reverse No
  /*# include <iostream>
  using namespace std;
  int main()
  {
    int num;
    cout<<"Enter input:"<<endl;
    cin>>num;
    if(num<0)
    {
      cout<<"Reverse"<<endl;
      return 0;
    }
    int rem,ans=0,mul=1;
    while(num>0)
    {
      rem=num%10;
      num=num/10;
      ans=ans*10+rem;
      mul=mul*2;
    
    }
    cout<<ans<<endl;
    return 0;
  }*/

// Ulgy number
  class Solution {
public:
    bool isUgly(int n) {
        if(n<=0)
            return 0;
        if(n==1)
            return true;
       int num = n - 1;
       while(num > 1)
       {
            // Calculate Remainder
            int remainder = n % num;
            if (remainder == 0){
                if (num == 2 || num == 3 || num==5){
                    return true;
                }
                else{
                    return false;
                }
            }
            num = num - 1;
       }
       return 0; 
    }
};