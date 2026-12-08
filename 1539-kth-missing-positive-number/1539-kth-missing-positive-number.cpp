class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int i = 0;
        int num = 1;

        while (i < arr.size()) {

            if (num == arr[i]) {
                i++;
            }
            else {
                k--;
            }

            if (k == 0) return num;

            num++;
        }

        return num+k-1;
    }
};