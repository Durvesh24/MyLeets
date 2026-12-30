class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;
        for(string s:arr){
            mp[s]++;
        }

        vector<string> ans;
        for(string s:arr){
            if(mp[s] == 1){
                ans.push_back(s);
            }
        }

        if(ans.size()>k-1){
            return ans[k-1];
        }
        return "";
    }
};