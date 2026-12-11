class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        int n = operations.size();
        int m = nums.size();

        int temp = 0;
    
        unordered_map<int,int>mpp;

        for(int i=0;i<m;i++) mpp[nums[i]] = i;

        for(int i=0;i<n;i++){

            int old_val = operations[i][0];
            int new_val = operations[i][1];

            int idx = mpp[old_val];
            mpp.erase(old_val);
            mpp[new_val] = idx;
        }

        vector<int>f_Res(nums.size());

        for(auto it:mpp){
            f_Res[it.second] = it.first;
        }

        return f_Res;
    }
};