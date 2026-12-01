class Solution {
public:
    int nthUglyNumber(int n) {
        set<long long> s;

        s.insert(1);

        for(int i = 0; i < n; i++) {
            long long x = *s.begin();

            s.erase(s.begin());

            s.insert(x * 2);
            s.insert(x * 3);
            s.insert(x * 5);

            if(i == n - 1)
                return x;
        }

        return 1;
    }
};