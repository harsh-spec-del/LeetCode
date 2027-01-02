class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
       unordered_map<int,int> m;
       vector<int> v;
       int n=nums.size();
       int comp=n/3;
       for(int i=0;i<n;i++){
        m[nums[i]]++;
       }
       for(auto i:m){
        if(i.second>comp){
            v.push_back(i.first);
        }
       }
       return v;
    }
};