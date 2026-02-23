class Solution {
  public:
    long subarrayXor(vector<int> &arr, int k) {
        long long count = 0;

        for(int i = 0; i < arr.size(); i++) {
            int xorr = 0;
            for(int j = i; j < arr.size(); j++) {
                xorr ^= arr[j];
                if(xorr == k) count++;
            }
        }

        return count;
    }
};