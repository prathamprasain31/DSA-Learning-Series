//Declare an array and display all its elements 
#include<iostream>
using namespace std;
int main(){
  //Array declaration and initialization simultaneously
  int arr[]={10,20,30,50,80};
  int n = 5;
  //Displaying an array
  cout<<"The entered Elements are: ";
  for(int i=0; i<n; i++){
    cout<<arr[i]<<" ";
  }
  return 0;
}