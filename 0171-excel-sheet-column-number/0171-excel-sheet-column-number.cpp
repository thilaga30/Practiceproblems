class Solution {
public:
    int titleToNumber(string columnTitle) {
        int ans = 0;
        for(int i=0;i<columnTitle.length();i++){
            int current_letter = columnTitle[i] - 'A' + 1 ;
            ans = ans * 26 + current_letter;
        }
        return ans;
    }
};