class Solution {
public:
    int maxProduct(int n) {
        vector<int>arr;
        int rem;
        int count=0;
        while(n){
            rem=n%10;
            count++;
            arr.push_back(rem);
            n/=10;
        }
        sort(arr.begin(),arr.end());
        return arr[count-1]*arr[count-2];
    }
};