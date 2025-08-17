#include<iostream>

using namespace std;

int main(){
    int n;
    int q;
    int count=0;

    cout<<"enter element number:"<<endl;
    cin>>n;

    int arr[n];

    cout<<"Enter"<<" "<<n<<" "<<"elemnts in the array:";

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"The array is:"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }

    cout<<"Enter your quary_(The index):";
    cin>>q;

    int num=arr[q];

    if(q>=0 && q<n ){
        for(int i=0;i=n;i++){
            if(arr[i]==num){
                count++;
            }
        }
    }
    else{
        cout<<"Invalid_Index"<<endl;
    }
    cout<<"The result is:"<<count<<endl;

  return 0;
}