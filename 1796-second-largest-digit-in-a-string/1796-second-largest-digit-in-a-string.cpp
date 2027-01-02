class Solution {
public:
    int secondHighest(string s) {

        set<int>SET;

        for(char ch:s){

            if(ch >= '0' && ch <= '9'){
                int num = ch - '0';
                SET.insert(num);
            }
        }

        if(SET.size() > 1) {
            int secondLargest = *prev(SET.end(),2);
            return secondLargest;
        }
        return -1;
    }
};