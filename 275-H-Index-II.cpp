class Solution {
public:
    int hIndex(vector<int>& citations) {
        int l=0;
        int r=citations.size();
        while(l<r){
            int mid=l+(r-l)/2;
            int count=citations.size()-mid;
              if(citations[mid]>=count){
                r=mid;
            }
            else{
                l=mid+1;
                        }
        }
        return citations.size()-l;
    }
};