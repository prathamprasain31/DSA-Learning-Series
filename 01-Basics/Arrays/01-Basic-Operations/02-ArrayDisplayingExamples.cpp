//Take n elements from the user and store them and display it.
#include<iostream>
using namespace std;
int main(){
  int arr[50];
  int n;

  //Take no of elements from the user
  cout<<"Enter No of elements: ";
  cin>>n;
  cout<<"Enter "<<n<<" Elements one by one: "<<endl;
  for(int i = 0; i<n; i++){
    cin>>arr[i];
  }
  //Displaying output
  cout<<"The Entered Elements are: ";
  for(int i = 0; i<n; i++){
    cout<<arr[i]<<" ";
  }
  return 0;
}