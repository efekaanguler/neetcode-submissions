class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int s = position.size();
        vector<pair<int, float>> sorted_cars;

        for (int i = 0; i<s; i++) {
            float exp_arrival_time;
            exp_arrival_time = (target - position[i]) / (float)speed[i];
            sorted_cars.push_back({position[i], exp_arrival_time});
        }

        sort(sorted_cars.rbegin(), sorted_cars.rend());

        float max_time = 0;
        int answer = 0;

        for (auto [pos, time]: sorted_cars) {
            if (time > max_time) {
                max_time = time;
                answer++;
            }
        }

        return answer;
    }
};
