class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0;
        for(int i = 0; i < nums.size(); i++){
            sum+=nums[i];
        }int avg = INT_MAX;
        long long sum1 = 0;
        int ans;
        for(int i = 0; i < nums.size(); i++){
            sum = sum - nums[i];
            sum1 += nums[i];
            int a = sum1/(i+1);
            int b;
            if((nums.size() - (i + 1)) == 0){
                b = 0;
            }else{
                b = sum/(nums.size() - (i+1));
            }
            int sub = abs(a - b);
            if(avg > sub){
                avg = sub;
                ans = i;
            }
        }return ans;
    }
};