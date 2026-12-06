#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int n,cs,maxsum;
    cout<<"Enter the number of elements in the array"<<endl;
    cin>>n;
    int ar[n];
    cout<<"Enter array elements"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>ar[i];
    }
    maxsum=INT_MIN;
    for(int i=0;i<n;i++)
    {
       cs+=ar[i];
       maxsum=max(cs,maxsum);
       if(cs<0)
       {
        cs=0;
       }
    }
    cout<<"the maximum subarray sum is"<<maxsum<<endl;
}
