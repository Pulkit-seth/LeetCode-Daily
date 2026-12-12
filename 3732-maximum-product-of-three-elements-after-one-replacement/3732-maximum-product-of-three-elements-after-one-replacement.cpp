class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        //2 largest val * 10^5
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int l =0, r = n-1;
        long long ans = 1;
       
            if(abs(nums[l]) > abs(nums[r])) 
            {ans = nums[l];
            l++;}
            else
            { ans = nums[r];
            r--;}

             if(abs(nums[l]) > abs(nums[r])){
             ans *= nums[l];
             } 
            else ans *= nums[r];
            if(ans < 0) return ans * pow(-10,5);
        
        return ans* pow(10,5);
    }
};