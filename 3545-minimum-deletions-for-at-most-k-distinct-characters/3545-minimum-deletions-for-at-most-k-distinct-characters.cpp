class Solution {
public:
    int minDeletion(string s, int k) {

        unordered_map<char,int>mpp; // O(26)

        int n = s.size();
        for(int i=0;i<n;i++) mpp[s[i]]++;

        if(mpp.size() <= k) return 0;

        vector<int> freq; // O(26)

        for(auto it:mpp) freq.push_back(it.second);
        
        sort(freq.begin(),freq.end());
        // 2 3

        int size_of_freq = freq.size();

        int delete_char = size_of_freq - k;

        int count = 0;

        for(int i=0;i<delete_char;i++){
            count = count + freq[i];
        }

        return count;
    }
};