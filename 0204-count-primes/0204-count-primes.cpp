class Solution {
public:
    int countPrimes(int n) {

        // Initially assume all numbers are prime
        vector<bool> isPrime(n, true);

        // 0 and 1 are not prime
        if(n > 0) isPrime[0] = false;
        if(n > 1) isPrime[1] = false;

        // Check numbers from 2 onwards
        for(int i = 2; i * i < n; i++) {

            // If i is prime
            if(isPrime[i]) {

                // Mark all multiples of i as not prime
                for(int j = i * i; j < n; j += i) {
                    isPrime[j] = false;
                }
            }
        }

        // Count remaining prime numbers
        int count = 0;

        for(int i = 2; i < n; i++) {
            if(isPrime[i]) {
                count++;
            }
        }

        return count;
    }
};