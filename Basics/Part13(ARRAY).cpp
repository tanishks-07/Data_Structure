// # include <iostream>
// using namespace std;
// int main ()
// {
// //   //int arr[5]={1,3,5,7,9}; // array decleration
//   int arr[6]={1,3,5,7,9,6};
// //   for(int i=0;i<6;i++)
// //   {
// //     cout<<arr[i]<<" ";
// //   }
  
// cout<<sizeof(arr)/sizeof(arr[0])<<endl;
// return 0;
// }

//Remove minimum no 
// # include <iostream>
// using namespace std;
// int main ()
// {
//     int arr[6]={2,4,5,7,8,9};
//     //int ans = INT_MAX;
//     int ans=2;
//     for(int i=1;i<6;i++)
//     {
//         if(arr[i]<ans)
//         ans=arr[i];
//     }
//     cout<<ans<<" ";
//     return 0;
// }

//Removal of maximum no
// # include <iostream>
// using namespace std;
// int main ()
// {
//     int arr[5]={2,4,6,8,10};
//     int ans=2;
//     for(int i=1;i<5;i++)
//     {
//         if(arr[i]>ans)
//         ans=arr[i];
//     }
//     cout<<ans;
//     return 0;
// }



//Search Array
// # include <iostream>
// using namespace std;
// int main ()
// {
//     int arr[6]={2,3,4,5,12,34};
//     int index = -1;
//     int x;
//     cin>>x;
//     for(int i=0;i<6;i++)
//     {
//         if(arr[i]==x)
//         {
//             index = i;
//             break;
//         }
//     }
//     cout<<index;
//     return 0;
// }

//Reverse Array
// # include <iostream>
// using namespace std;
// int main ()
// {
//     int arr[6]={2,4,6,8,10,12};
//     int start=0,end=5;
//     while(start<end)
//     {
//         swap(arr[start],arr[end]);
//         start ++;
//         end--;
//     }
//     for(int i=0;i<6;i++)
//     cout<<arr[i]<<" ";
// }

//Second Max
# include <iostream>
# include <algorithm>
using namespace std;
int main ()
{
    int arr[6]={2,4,6,8,10,14};
    int index=arr[0];
    //First Largest
    for(int i=1;i<6;i++)
    {
        if(arr[i]>index)
        index = arr[i];
    }
    int second=-1;
    for(int i=0;i<6;i++)
    {
       if( index!=arr[i])
       second=max(second,arr[i]);
    }
    cout<<second;
    return 0;
}

//no of zero
# include <iostream>
using namespace std;
int main ()
{
    int arr[6]={1,1,0,0,0,1};
    int index=0;
    for(int i=1;i<6;i++)
    {
        if(arr[i]==0)
        index ++;
    }
    cout<<index;
    return 0;
}