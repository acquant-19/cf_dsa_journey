#include <iostream>
using namespace std;
void reversearray(int ar[],int sz)
{
    int start=0,end=sz-1;
    while(start<end)
    {
        swap(ar[start],ar[end]);
        start++;
        end--;
    }
}
int main()
{
    int ar[]={1,2,3,4,5,6};
    int sz=6;
    reversearray(ar,sz);
    for(int i=0;i<sz;i++)
    {
       cout<<ar[i]<<" ";
    }
    cout<<endl;
}