class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();
        vector<int> arr(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                cout<<arr[left]<<" "<<arr[right]<<endl;
                arr[left]++;
                arr[right + 1]--;
                
            }
        }

        int count = 0, sum = 0;
        int coverage = 0;

        for (int i = 0; i < n; i++) {

            coverage += arr[i];

            if (coverage == 0) {
                count++;
            }
            else {
                sum += (count + 2) / 3;
                count = 0;
            }
        }

        sum += (count + 2) / 3;

        return sum;
    }
};