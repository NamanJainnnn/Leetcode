class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        int ans=0;
        for(char c: jewels){
            for(char s:stones){
                if( c == s){
                    ans++;
                }
            }
        }
        return ans;
    }
};