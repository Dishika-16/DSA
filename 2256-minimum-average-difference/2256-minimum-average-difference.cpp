class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int mini = INT_MAX;
        int ans = 0;
        long long sum = 0;
        long long total = 0;

        for(int i = 0; i < n; i++){
            total += nums[i];
        }

        for(int i = 0; i < n; i++){
            sum += nums[i];

            long long firstdiff = sum / (i + 1);
            long long lastdiff = 0;

            if(i != n - 1){
                lastdiff = (total - sum) / (n - i - 1);
            }

            int avdiff = abs(firstdiff - lastdiff);

            if(avdiff < mini){
                mini = avdiff;
                ans = i;
            }
        }
        return ans;
    }
};