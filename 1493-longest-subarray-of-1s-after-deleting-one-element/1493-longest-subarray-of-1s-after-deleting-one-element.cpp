class Solution {
public:
    int longestSubarray(vector<int>& nums) {
       
        // int first = 0;
        // int second = 1;
        // int count = 0;
        // for(int  i =0; i<nums.size(); i++) {
        //     int first = 0;
        //     int second = i+1;
        //     if(nums[first] == 1 && nums[second] == 1) {
        //         count ++;
        //         second++;
        //     }
        //     else if(nums[first] != 1 && nums[second] == 1) {
        //         first = second;
        //         second++;
        //     }
        //     else if(nums[first] == 1 && nums[second] == 0) {
        //         second++;
        //         first = second;
        //     } 
        // }
    //     int l=0;
    //     int r = 0;
    //     int n = nums.size();
    //     while(r < n) {
    //         if(nums[r] == 1) {
    //            count++;
    //           // r++;
    //         }
    //         while(count > 1) {
    //             if(nums[l] == 0) {
    //                 count--;
    //                 l++;
    //             }
    //             maxlen = max(maxlen, r-l);
    //             r ++;
    //         }
    //     }
    // return maxlen;}
    int l = 0, r = 0;
        int count = 0;          // window me zeros ka count
        int maxlen = 0;
        int n = nums.size();

        while (r < n) {
            if (nums[r] == 0) count++;

            // Agar ek se zyada zero hai, left pointer move karo
            while (count > 1) {
                if (nums[l] == 0) count--;
                l++;
            }

            // Window ka size (delete ke liye ek element minus karte hain)
            maxlen = max(maxlen, r - l);
            r++;
        }
        return maxlen; }
};