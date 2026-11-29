class Solution {
public:

    int maxEl (vector<int> &v) {
       int maxi = INT_MIN;
       int n = v.size();
       for(int i=0 ; i<n ; i++){
        maxi = max (maxi , v[i]);
       }
       return maxi;
    }

    int func (vector <int> &v , int hourly) {
        int totalHr = 0;
        int n = v.size();
        for (int i=0; i<n ; i++) {
            totalHr += ceil ((double) v[i] / (double) hourly );
        }
        return totalHr;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n =  piles.size();
        int low = 1;
        int high = maxEl(piles);

        while (low <high) {
            int mid = (low+high) /2;
            int totalHr = func (piles , mid);
            if (totalHr <= h) {
                high = mid;
            } else low = mid+1;
        }
        return low;
    }
};