
class Solution {
public:
    const long long MOD = 1000000007;

    long long product(int start, int count) {
        long long ans = 1;

        for(int i = 0; i < count; i++) {
            ans = (ans * (start + i)) % MOD;
        }

        return ans;
    }

    long long soln(int n, int term, int start) {
        if(term > n) {
            return 0;
        }

        long long ans = product(start, term);

        return (ans + soln(n, term + 1, start + term)) % MOD;
    }

    int sequence(int n) {
        return soln(n, 1, 1);
    }
};
