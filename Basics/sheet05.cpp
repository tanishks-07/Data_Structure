//Print number from 280 to 250 with the help of for loop.
/*# include <iostream>
using namespace std;
int main()
{
    for(int i=280;i>=250;i=i-1)
    {
        cout<<i<<endl;
    }

    return 0;
}*/

//Print char from ‘A’ to ‘Z’ with the help of a for loop.
/*# include <iostream>
using namespace std;
int main()
{
    char i;
    for(i='A';i<='Z';i=i+1)
    {
        cout<<i<<endl;
    }
    return 0;
}*/

//Print char from ‘Z’ to ‘A’ with the help of a for loop.
/*# include <iostream>
using namespace std;
int main()
{
    char i;
    for(i='Z';i>='A';i=i-1)
    {
        cout<<i<<endl;
    }
    return 0;
}*/

//Print Sum of square of first n natural number.
/*# include <iostream>
using namespace std;
int main()
{
    int n,sum;
    cout<<"Enter value of n"<<endl;
    cin>>n;
    sum=0;
    for(int i=1;i<=n;i=i+1)
    {
        sum=sum+i*i;
    }
    cout<<sum<<endl;
    return 0;
}*/

//Print Sum of cube of first n natural number
/*# include <iostream>
using namespace std;
int main()
{
    int n,sum;
    cout<<"Enter value of n"<<endl;
    cin>>n;
    sum=0;
    for(int i=1;i<=n;i=i+1)
    {
        sum=sum+i*i*i;
    }
    cout<<sum<<endl;
    return 0;
}*/


//There is an Arithmetic Progression, First number is 220 and Common Difference is 7. So print all the numbers from 220 to 730 which follow the AP.
#include <iostream>
using namespace std;
int main()
{
    double a, d;

    cout << "Enter value of a: ";
    cin >> a;

    cout << "Enter value of d: ";
    cin >> d;

    for(double i = a; i <= 730; i = i + d)
    {
        cout << i << endl;
    }

    return 0;
}
