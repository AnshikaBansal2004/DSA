#include<iostream>
#include <vector>
using namespace std;



void user_input(vector<int> &arr){
      cout<<"Enter the elements"<<endl;
    for(int i=0;i<arr.size();i++){
      cin>>arr[i];
    }
}

int binary_search(vector<int> &arr, int &ans_index,int n,int element){
   int left = 0;
   int right = n-1;

   while(left<=right){
      int mid = left + (right - left) / 2;
      if(arr[mid]==element){
            return mid;
      }
      else if(element<arr[mid]){
            right = mid-1;
      }
      else{
            left = mid+1;
      }
   }
   return -1;
}


int main(){
    int n;
    cout<<"enter the number of elements in the array (in sorted format)"<<endl;
    cin>>n;
    vector<int> arr(n);
    user_input(arr);
    for(int i=0;i<n;i++){
      cout<<arr[i]<<" ";
    }
    cout<<endl;
    int element;
    cout<<"Enter element to search";
    cin>>element;
    int ans_index = binary_search(arr,ans_index,n,element);

    if(ans_index==-1){
      cout<<"element not found";
    }
    else{
      cout<<"element found at: "<<ans_index;
    }
}
