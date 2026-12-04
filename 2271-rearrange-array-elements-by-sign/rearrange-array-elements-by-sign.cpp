class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> answer(nums.size());

        int posi = 0;
        int negi = 1;

        for(auto &num:nums) {
            if(num >= 0) {
                answer[posi] = num;
                posi += 2;
            }
            else {
                answer[negi] = num;
                negi += 2;
            }
        }

        return answer;
    }
};