#include<iostream>
using namespace std;
class Solution {
public:
    int getsecondLargest(vector<int> &arr);
};
int Solution::getsecondLargest(vector<int> &arr) {
    int largest = -1;
    int secondLargest = -1;
    for(int i=0; i<arr.size(); i++){
        if(arr[i] > largest){
            secondLargest = largest;
            largest = arr[i];
        }  if(arr[i] > secondLargest && arr[i] != largest){
            secondLargest = arr[i];
        }
    }
    return secondLargest;
};