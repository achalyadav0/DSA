#include<vector>
#include<iostream>
using namespace std;
//using brute force approach
vector<int> pairSum1(vector<int>& nums, int target) {
    vector<int> result;
    for(int i=0;i<nums.size();i++){
        for(int j=i+1;j<nums.size();j++){
            if(nums[i]+nums[j]==target){
                result.push_back(i);
                result.push_back(j);
                return result;
            }
        }
    }
    return result;
}

//using two pointers approach
vector<int> pairSum2(vector<int>& nums, int target) {
    vector<int> result;
    int left=0, right=nums.size()-1;
    while(left<right){
        if(nums[left]+nums[right]==target){
            result.push_back(left);
            result.push_back(right);
            return result;
        }
        else{
            if(nums[left]+nums[right]<target){
                left++;
            }
            else{
                right--;
            }
        }
    }
    return result;
}


int main(){
    vector<int> nums={2,4,6,8,10};
    int tagret=1;
    vector<int> ans=pairSum2(nums,tagret);
    cout<<"Positons are-"<<(ans[0]+1)<<", "<<(ans[1]+1)<<endl;
    return 0;

}