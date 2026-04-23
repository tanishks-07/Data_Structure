# include <iostream>
using namespace std;
int main()
{
    int arr[6];
    int sum=0,multiply=1;
    for(int i=0;i<6;i++)
    {
        cin>>arr[i];
    }
    for(int i=0;i<6;i++)
    {
        sum=sum+arr[i];
        multiply=multiply*arr[i];
    }
    cout<<sum<<endl;
    cout<<multiply;
    return 0;
}
