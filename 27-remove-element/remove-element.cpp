class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int m = nums.size();
        int k=0 ;
        for(int i=0; i<m; i++){
            if(nums[i] != val ){
                k++;
            }
            else{
                nums[i]=0;
            }

        }
        sort(nums.begin(),nums.end(),greater<int>());
        return k;
    }
};