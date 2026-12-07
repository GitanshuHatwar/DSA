class Solution {
public:
    int minimumBuckets(string s) {
        int food = 0;
        int n = s.size();

        for (int i = 0; i < n; i++) {
            if (s[i] == 'H') {

                if (i > 0 && s[i - 1] == 'F') {
                    continue;
                } else if (i < n - 1 && s[i + 1] == '.') {
                    s[i + 1] = 'F';
                    food++;
                } else if (i > 0 && s[i - 1] == '.') {
                    s[i - 1] = 'F';
                    food++;
                } else {
                    return -1;
                }
            }
        }
        return food;
    }
};