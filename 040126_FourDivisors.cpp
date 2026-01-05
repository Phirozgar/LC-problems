class Solution {
public:
    //program exec
    // 1. parse through the array
    // 2. if number in the array is encountered for the first time
    // 2.1 run the function to check its number of divisors and store it in the mapping and then add it to the answer
    // 2.2 else add the saved mapping to answer directly
    // 3. main function saves the answer for the given input in an sum array that tracks ip -> op mappings
    bool isPrime(int n) {
        if (n < 2) return false;
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) return false;
        }
        return true;
    }

    int sumIfFourDivisors(int n) {
        //only way of having 4 divisors is if you have 2 prime numbers multiplying or the number is a perfect cube
        // so you check for these conditions one by one

        int root = round(cbrt(n));
        if (root * root * root == n && isPrime(root)) {
            return 1 + root + root * root + n;
        }

        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                int j = n / i;
                if (i != j && isPrime(i) && isPrime(j)) {
                    return 1 + i + j + n;
                }
                return 0;
            }
        }
        return 0;
    }

    int sumFourDivisors(vector<int>& nums) {
        unordered_map<int, int> mapping;
        int ans = 0;

        for (int number : nums) {
            if (!mapping.count(number)) 
                mapping[number] = sumIfFourDivisors(number);
            ans += mapping[number];
        }
        return ans;
    }
};