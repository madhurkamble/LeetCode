class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int>copyNums(nums);
        int st=0;
        int end=copyNums.size()-1;
        sort(copyNums.begin(), copyNums.end());
        
        while(st<end){
            int sum=copyNums[st]+copyNums[end];
            if(sum==target){
                auto it1 = find(nums.begin(), nums.end(), copyNums[st]);
                int index1 = it1 - nums.begin();
                auto it2 = find(nums.rbegin(), nums.rend(), copyNums[end]);
                int index2 = (nums.rend() - it2) - 1;
                return {index1,index2};
            }
            else if(sum<target){
                st++;
            }
            else{
                end--;
            }
        }
    return {-1,-1};
    }
};