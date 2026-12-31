#include<bits/stdc++.h>
using namespace std;
void largest(vector<int> & arr)
{
    
    int max=arr[0];
    for(int i=1;i<arr.size();i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    cout<<"Largest element is "<<max<<endl;
}
int main()
{
    vector<int> arr={10,20,30,40,50};
    largest(arr);
    return 0;
}