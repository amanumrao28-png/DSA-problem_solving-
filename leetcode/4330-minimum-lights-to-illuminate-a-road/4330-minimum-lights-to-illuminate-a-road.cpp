class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> prefix(n, 0);
        vector<int> suffix(n, 0);
        int c = 0;
        for(int i = 0; i < n; i++)
        {
            if(lights[i] != 0)
            {
                c = max(c, lights[i] + 1);
            }

            if(c > 0)
            {
                prefix[i] = c;
                c--;
            }
        }
        c = 0;
        for(int i = n-1; i >= 0; i--)
        {
            if(lights[i] != 0)
            {
                c = max(c, lights[i] + 1);
            }

            if(c > 0)
            {
                suffix[i] = c;
                c--;
            }
        }

        vector<int> temp(n, 0);

        for(int i = 0; i < n; i++)
        {
            temp[i] = max(prefix[i], suffix[i]);
        }

        int count = 0;

        for(int i = 0; i < n; i++)
        {
            if(temp[i] == 0)
            {
                count++;
                i += 2;
            }
        }

        return count;
    }
};