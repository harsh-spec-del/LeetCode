class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string n="";
        bool a=0;
        for(string i:words){
            n+=i;
        if(n==s){
            a=1;
        }
        }
        return a;
    }
};