class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        stack<int> st;
        vector<string> ans;
        int j=0;
        for(int i=1; i<=n; i++){
            if(target.size() == j) return ans;

            if(i == target[j]){
                ans.push_back("Push");
                j++;
            }
            else{
                ans.push_back("Push");
                ans.push_back("Pop");
            }

        }
        return ans;
    }
};