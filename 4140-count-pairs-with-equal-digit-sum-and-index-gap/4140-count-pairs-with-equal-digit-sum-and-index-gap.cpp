class Solution {
public:

    long long digitSum (int num){ // TC -> O(logn)

        int temp = num;
        long long sum = 0;

        while(temp > 0){
            int rem = temp % 10;
            sum += rem;
            temp /= 10;
        }

        return sum;
    }

    long long countPairs(vector<int>& nums, int d) {

        vector<long long>digit_sum;

        for(int ele:nums){ // O(nlog(10^9))

            long long sum = digitSum(ele);
            digit_sum.push_back(sum);
        }

        unordered_map<int,vector<int>> count_index_of_sums;

        for(int i = 0; i < digit_sum.size();i++){
            count_index_of_sums[digit_sum[i]].push_back(i);
        }
        
        long long ans = 0;

        for(auto it:count_index_of_sums){

            int n = it.second.size();

            int j = 1;

            for(int i = 0; i< it.second.size();i++){

                j = max(j,i+1);

                while(j < n && it.second[j] - it.second[i] < d){
                    j++;
                }

                ans += (n - j);
            }
        }

        return ans;
    }
};