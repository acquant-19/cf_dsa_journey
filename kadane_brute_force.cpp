#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int n,cs;
    cout<<"Enter the number of elements in the array"<<endl;
    cin>>n;
    int ar[n];
    cout<<"Enter array elements"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>ar[i];
    }
    int maxsum;
    maxsum=INT_MIN;
    for(int st=0;st<n;st++)
    {
        cs=0;
        for(int end=st;end<n;end++)
        {
            cs+=ar[end];
            maxsum=max(cs,maxsum);
        }
    }
    cout<<"the maximum subarray sum is"<<maxsum<<endl;
    return maxsum;
}
