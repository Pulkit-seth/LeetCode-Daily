class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long mindiff = LLONG_MAX;
        long long totalsum = 0, currsum = 0;
        long long totaldiff = 0, currdiff = 0;
        for (int i = 0; i < n; i++) {
            totalsum += nums[i];
        }
        long long diff = 0, ans = 0;
        for (int i = 0; i < n; i++) {
            currsum += nums[i];
            currdiff = currsum /( i + 1);
            totalsum -= nums[i];
            totaldiff = (i == n - 1) ? 0 : totalsum / (n - i - 1);
            diff = abs(totaldiff - currdiff);
            if(diff < mindiff) {
                ans = i;
                mindiff = diff;
            }
        }
        return ans;
    }
};