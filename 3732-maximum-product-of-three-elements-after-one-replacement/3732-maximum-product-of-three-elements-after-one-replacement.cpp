class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        // 1.  -4 -3 -2 -1
        // -5 0 7

        // 2. -4 -3 1 5 7

        // 3. -4 -3 1 7
        
        int n = nums.size();

        sort(nums.begin(),nums.end());

        for(int i=0;i<n;i++){
            if(nums[i] < 0){
                nums[i] = -1*nums[i];
            }
        }

        long long ans = max({
            1LL * nums[0]*nums[1],
            1LL * nums[0]*nums[n-1],
            1LL * nums[n-2]*nums[n-1]
        });

        return ans*10e4;
    }
};