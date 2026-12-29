#include<iostream>
using namespace std;
int main(){
int arr[10]={10,30,40,50,60};
int i,n=5;

int pos=2;
int element=20;

for(i=n;i>=pos;i--){
arr[i]=arr[i-1];
}
arr[pos-1]=element;
n++;
cout<<"array after insertion :";
for(i=0;i<n;i++){
cout<<arr[i]<<" "<<endl;
}
}
