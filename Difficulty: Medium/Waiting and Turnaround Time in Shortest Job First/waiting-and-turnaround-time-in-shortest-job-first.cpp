class Solution {
  public:
    vector<double> averageTimes(vector<int> &arrivalTime, vector<int> &burstTime) {
        int n = arrivalTime.size();
        if (n == 0) return {0.0, 0.0};

        vector<long long> completionTime(n, 0);
        vector<int> order(n);
        iota(order.begin(), order.end(), 0);
        sort(order.begin(), order.end(), [&](int a, int b) {
            return arrivalTime[a] < arrivalTime[b];
        });
        priority_queue<pair<int, int>, vector<pair<int, int>>,
                       greater<pair<int, int>>> ready;

        long long currTime = 0;
        int completed = 0;
        int next = 0;

        while (completed < n) {
            if (ready.empty() && currTime < arrivalTime[order[next]]) {
                currTime = arrivalTime[order[next]];
            }

            while (next < n && arrivalTime[order[next]] <= currTime) {
                int i = order[next++];
                ready.emplace(burstTime[i], i);
            }

            int process = ready.top().second;
            ready.pop();

            currTime += burstTime[process];
            completionTime[process] = currTime;
            completed++;
        }

        double wtsum = 0, ttsum = 0;
        for (int i = 0; i < n; i++) {
            long long turnaroundTime = completionTime[i] - arrivalTime[i];
            ttsum += turnaroundTime;
            wtsum += turnaroundTime - burstTime[i];
        }

        return {wtsum / n, ttsum / n};
    }
};