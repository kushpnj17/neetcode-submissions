class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(), people.end(), greater<int>());
        int n = people.size();
        int boats = 0;
        int l = 0;
        int r = n-1;
        while(l <= r){
            if(people[l] + people[r] <= limit){
                l++;
                r--;
                boats++;
            } else {
                l++;
                boats++;
            }
        }

        return boats;
    }
};

// 3,3,2,2,1
// boats: 
// 