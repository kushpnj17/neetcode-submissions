class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int s = nums.size();
        vector<int> v(s, 0);
        int n = k % s;
        for(int i = 0; i < s; i++){
            v[(i+n)%s] = nums[i];
        }

        nums = v;
    }
};