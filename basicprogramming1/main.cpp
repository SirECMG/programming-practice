#include <iostream>
#include <algorithm>
#include <vector>

int main() {
    int n,t;
    std::cin >> n >> t;

    if(t == 1) {
        std::cout << "7" << "\n";
    } else if (t == 2) {
        int a0, a1;
        std::cin >> a0 >> a1;
        if (a0 > a1) {
            std::cout << "Bigger" << "\n";
        } else if (a0 < a1) {
            std::cout << "Smaller" << "\n";
        } else {
            std::cout << "Equal" << "\n";
        }
    } else if (t == 3) {
        int a0, a1, a2;
        std::cin >> a0 >> a1 >> a2;

        std::vector<int> ns = {a0, a1,a2};
        std::sort(ns.begin(), ns.end());
        std::cout << ns[1] << "\n";
    } else if (t == 4) {
        long long sum = 0;
        for(int i = 0; i < n; ++i) {
            long long cur;
            std::cin >> cur;
            sum += cur;
        }
        std::cout << sum << "\n";
    } else if (t == 5) {
        long long sum = 0;
        for(int i = 0; i < n; ++i) {
            long long cur;
            std::cin >> cur;
            if ((cur % 2) == 0) 
                sum += cur;
        }
    std::cout << sum << "\n";
} else if (t == 6) {
        char arr[n];
        int cur;
        for(int i = 0; i < n; ++i) {
            std::cin >> cur;
            arr[i] = 'a' + (cur % 26);
        }
        for(int i = 0; i < n; ++i) {
            std::cout << arr[i];
        }
        std::cout << "\n";
    } else if(t == 7) {
        int i = 0;
        std::vector<int> arr(n);

        for(int i = 0; i < n; ++i) {
            int cur;
            std::cin >> cur;
            arr[i] = cur;
        }

        int too_much = n;
        while (i < n) {
            i = arr[i];
            if (i < 0 || i > n - 1){
                std::cout << "Out\n";
            }
            else if (i == n - 1){
               std::cout << "Done\n";
               break;
            } else {
                --too_much;
            }

            if(too_much == 0) {
                std::cout << "Cyclic\n";
                break;
            }
        }
    }



    
    return 0;
}

/*
 *  output:
 *
 *  for each test case, output the required answer based on the value of t.
 *
 *  input: 
 *
 *  first line of input contains
 *      integer N (where 3 <= N <= 200_000)
 *      t (where 1 <= t <= 7)
 *  second line of input contains N non-negative 32-bit signed integers
 *
 *
 *  action needed:
 *
 *  1. Print 7, regardless of the contents of A
 *
 *  2. Print "Bigger" if A[0] > A[1] or
 *     Print "Equal" if A[0] == [A] or
 *     Print "Smaller" otherwise
 *
 *     Ignore other indices of A, if any
 *
 *  3. Print the median of three integers { A[0], A[1], A[2] }
 *     Ignore other indices of A, if any
 *
 *  4. Print the sum of all integers in A
 *
 *  5. Print the sum of all even integers in A
 *
 *  6. Apply modulo (%) 26 to each integer in A,
 *
 *  7. a. Start from index i = 0;
 *     b. Jump to index i = A[i];
 *     c. If the current index i is outside of the valid bounds of [0..N-1], print Out and stop
 *
 *     d. Else if the current index i is index N - 1, print Done and stop
 *     e1. Otherwise, go back to step b;
 *     e2. If doing this leads to an infinite loop, print Cyclic and stop
 *
 *
 *
 *   Example: 
 *
 *   7 1
 *   1 2 3 4 5 6 7 
 * */
