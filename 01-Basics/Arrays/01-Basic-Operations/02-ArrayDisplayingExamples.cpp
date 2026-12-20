//Take n elements from the user and store them in an array
#include<iostream>
using namespace std;
int main(){
  int arr[50];
  int n;
  cout<<"Enter No of elements: ";
  cin>>n;
  cout<<"Enter "<<n<<" Elements one by one: "<<endl;
  for(int i = 0; i<n; i++){
    cin>>arr[i];
  }
  cout<<"The Entered Elements are: ";
  for(int i = 0; i<n; i++){
    cout<<arr[i]<<" ";
  }
  return 0;
}