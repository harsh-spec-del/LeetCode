class Solution {
private:
    set<int> st;

    void uni(vector<int>& digits, vector<int>& ans,
               vector<bool>& used, int num, int count) {
        if (count == 3) {
            if (num % 2 == 0) {
                st.insert(num);
            }
            return;
        }
        for (int i = 0; i < digits.size(); i++) {
            if (used[i]) continue;
            if (count == 0 && digits[i] == 0) continue;
            if (count == 2 && digits[i] % 2 != 0) continue;
            used[i] = true;
            uni(digits, ans, used,
                  num * 10 + digits[i], count + 1);
            used[i] = false;
        }
    }

public:
    vector<int> findEvenNumbers(vector<int>& digits) {
        vector<int> ans;
        vector<bool> used(digits.size(), false);
        st.clear();
        uni(digits, ans, used, 0, 0);
        for (int x : st) {
            ans.push_back(x);
        }
        return ans;
    }
};