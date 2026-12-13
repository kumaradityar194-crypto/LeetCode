class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st;
        for(auto x:nums) {
            st.insert(x);
        }
        int longest=0;
        for(auto x:st) {

            
            if(st.find(x-1)==st.end()) {
                int curr=x;
                int count=0;
                while(st.find(curr+1)!=st.end()) {
                    curr++;
                    count++;
                }
               longest=max(longest , count);
            }
        }
        if(nums.size()==0) {
            return 0;
        }
        return longest+1;
    }
};