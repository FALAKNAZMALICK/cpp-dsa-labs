#include<iostream>
#include<vector>
using namespace std;
int binarysearch(vector<int> &nums,int target){
	int start=0, end=nums.size()-1;
	
	while(start<=end) {
	int mid=start+(end-start)/2;
	if (nums[mid]==target){
		return mid;
	}
	else if (nums[mid]<target){
		start=mid+1;
	}
	else {
		end=mid-1; 
	}
	
  }
  return -1;
};

int main() {
	vector<int> nums;
	
	int temp;
	cout<<"Enter elements in ascending order and press -0 to stop:"<<endl;
     while (cin>>temp && temp!= -0) {
        nums.push_back(temp);
    }

    if (nums.empty()) {
        cout << "No elements entered!" << endl;
        return 0;
    }
    
	int target;
	cout<<"Enter the target value:"<<endl;
	cin>>target;
	cout<<endl;
	
	int index= binarysearch(nums,target);
	cout<<"\""<<index<<"\"";

}

