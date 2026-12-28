
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // Mark existing bulb coverage using difference array
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Build coverage array
        vector<int> c(n, 0);
        int sum = 0;

        for(int i = 0; i < n; i++) {
            sum += diff[i];
            c[i] = (sum > 0);
        }

        // Greedy: install additional bulbs
        int ans = 0;

        for(int i = 0; i < n;) {
            if(c[i]) {
                i++;
            }
            else {
                ans++;
                i += 3;
            }
        }

        return ans;
    }
};

