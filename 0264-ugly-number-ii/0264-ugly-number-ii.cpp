class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> arr(n+1);
        int i2;
        int i3;
        int i5;
        i2 = i3 = i5 = 1;
        arr[1] =1;
        for(int i=2;i<=n;i++){
            int u2 = arr[i2]*2;
            int u3 = arr[i3]*3;
            int u5 = arr[i5]*5;
            int u_final= min({u2,u3,u5});
            arr[i] = u_final;
            if(arr[i] == u2) i2++;
            if(arr[i] == u3) i3++;
            if(arr[i] == u5) i5++;
        }
        return arr[n];
    }
};