class Solution {
public:

    char shift(char ch, int num){

        int next_ele = (int)ch + num;
        char next_char = (char)next_ele;
        return next_char;
    }

    string replaceDigits(string s) {

        int n = s.size();

        string ans = "";

        for(int i=0;i<n-1;i+=2){

            int idx = s[i+1] - '0';
            char next_element = shift(s[i],idx);

            ans += s[i];
            ans += next_element;
        }

        if(n%2 == 1){
            ans = ans + s[n-1];
        }
        return ans;
    }
};