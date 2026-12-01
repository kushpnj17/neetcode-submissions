class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        reverse(nums.begin(), nums.end());
        int l = 0;
        int r = (k%n)-1;
        while(l<r){
            swap(nums[l], nums[r]);
            l++;
            r--;
        }

        l = (k%n);
        r = n-1;
        while(l<r){
            swap(nums[l],nums[r]);
            l++;
            r--;
        }
    }
};