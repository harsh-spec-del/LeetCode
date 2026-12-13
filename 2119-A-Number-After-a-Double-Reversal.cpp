class Solution {
public:
    bool isSameAfterReversals(int num) {
        bool a=1;
        if(num==0){
            return a;
        }
        if(num%10==0){
            a=0;
        }
        return a;
    }
};