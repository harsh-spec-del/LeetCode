class Solution {
public:
    bool search(vector<int>& nums, int target) {
        bool a=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==target){
                a=1;
            }
        }
        return a;
    }
};