class Solution {
public:
    void merge(vector<int>& nums, int start, int mid, int end) {
        vector<int> temp;
        int p1 = start;
        int p2 = mid+1;
        while(p1<=mid && p2<=end) {
            if(nums[p1] < nums[p2]) {
                temp.push_back(nums[p1]);
                p1++;
            }
            else {
                temp.push_back(nums[p2]);
                p2++;

            }
        }
        while(p1<=mid) {
            temp.push_back(nums[p1]);
            p1++;
        }
        while(p2<=end) {
            temp.push_back(nums[p2]);
            p2++;
        }
        p1 = start;
        int i = 0;
        while(i < temp.size()) {
            nums[p1] = temp[i];
            i++;
            p1++;
        }
    }
    void mergesort(vector<int>& nums, int start, int end) {
        if(start>=end) {
            return;
        }
    
        int mid = start + (end - start)/2;
        mergesort(nums, start, mid);
        mergesort(nums, mid+1, end);
        merge(nums, start, mid, end);
    }
    vector<int> sortArray(vector<int>& nums) {
        mergesort(nums, 0, nums.size()-1);
        return nums;
    }
};