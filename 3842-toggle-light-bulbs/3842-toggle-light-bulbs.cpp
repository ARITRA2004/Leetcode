class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        int n = bulbs.size();

        sort(bulbs.begin(),bulbs.end());

        vector<int> freq(101,0);

        int count = 0;

        for(int i=0;i<n;i++){
            int ele = bulbs[i];
            freq[ele]++;
        }

        // 10 10 10 20 30
        vector<int> ans;
        for (int i = 1; i < 101; i++) {
            if (freq[i] % 2 != 0) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};