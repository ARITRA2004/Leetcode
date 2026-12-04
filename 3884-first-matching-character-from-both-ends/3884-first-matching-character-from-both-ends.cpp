class Solution {
public:
    int firstMatchingIndex(string s) {

        int n = s.size();
        int left = 0;
        int right = n-1;

        int minimumIndex = n;

        while(left <=  right){
            if(s[left] == s[right]){
                minimumIndex = min(minimumIndex,left);
            }
            left++;
            right--;
        }

        if(minimumIndex == n) return -1;
        return minimumIndex;
    }
};