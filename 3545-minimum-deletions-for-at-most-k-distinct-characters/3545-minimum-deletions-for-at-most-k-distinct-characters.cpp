class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for(char ch : s) {
            mp[ch]++;
        }

        vector<int> v;

        for(auto x : mp) {
            v.push_back(x.second);
        }

        sort(v.begin(), v.end());

        int n = v.size();
        int ans = 0;

        for(int i = 0; i < n - k; i++) {
            ans += v[i];
        }

        return ans;
    }
};