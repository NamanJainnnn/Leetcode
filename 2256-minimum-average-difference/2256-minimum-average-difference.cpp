class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<int>first;
        vector<int>last;
        int n = nums.size();
        
        long long sumleft=0;
        long long total=0;
        int ans=0;
        long long mind = LLONG_MAX;

        for(int num :nums){
            total+= num;
        }

        for(int i = 0 ;i<n;i++){
            sumleft+= nums[i];
            long long leftavg = sumleft / (i+1);
            long long rightavg=0;
            if(i<n-1){
                rightavg = (total - sumleft)/(n-i-1);
            }

            long long diff = 1LL * abs(rightavg-leftavg);
            if(diff < mind){
                mind = diff;
                ans = i;
            }
        }

        

        return ans;

    }
};