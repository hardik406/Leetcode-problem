class Solution {
public:
    int countPrimes(int n) {
        vector<bool> arr(n,true);
        if(n ==0 || n==1) return 0;
        arr[0] = false;
        arr[1] = false;
        int count=0;

        for(int i= 2;i*i<n;i++){
            for(int j = i * i; j < n; j += i) {
                 arr[j] = false;
            }
        }
        for(int i=0;i<arr.size();i++){
            if(arr[i]==true) count++;
        }
        return count;
    }
};