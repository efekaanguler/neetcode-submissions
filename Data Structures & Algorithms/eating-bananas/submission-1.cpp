class Solution {
public:
    
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = *max_element(piles.begin(), piles.end());
        int answer = right;

        int size = piles.size();

        while(left <= right) {
            int mid = left + (right - left) / 2;

            long long total_time = 0;
            for (int i=0; i<size; i++) {
                total_time += piles[i] / mid;
                if (piles[i] % mid) total_time++;
            }

            if (total_time > h) left = mid+1;
            else {
                answer = mid;
                right = mid-1;
            }
        }

        return answer;
    }
};
