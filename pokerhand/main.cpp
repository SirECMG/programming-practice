#include <iostream>
#include <map>
#include <algorithm>

int main() {

    std::map<char, int> m;
    int strength = 0;
    for(int i = 0; i < 5; ++i) {
        std::string cur;
        std::cin >> cur;

        char first = cur[0];
        char second = cur[1];

        if (m[first] == 0) {
            m[first] = 1;
        } else {
            m[first] += 1;
        }


        strength = std::max(m[first], strength);
    }

    std::cout << strength << "\n";

    return 0;
}

/*
 *
 *  pokerhand
 *
 *  output: on a single line, the strength of your hand
 *
 *  input: a single line with five two character strings separated by spaces
 *
 *  the first character in each strin gwill be the rank of the card, and will be one of  A23456789TJQK
 *  the second character in the string will be the suit of the card, CDHS
 *
 *
 *  you are given a five-card hand drawn from a standard 52-card deck. the strength of your hand is the max value k such that there are k cards in your hand that have the same rank.
 *  notes/obs:
 *  max value k such there are k cards in your hand that have the same rank
 *
 *  AC AD AH AS KD = 4
 *
 *  2C 4D 4H 2D 2H = 2
 *
 *  AH 2H 3H 4H 5H = 1
 *
 *
 *  AC
 *  = A => 1
 *
 *
 *  AD
 *  = A => 2
 *  AH
 *  = A => 3
 *
 *  AS
 *  = A => 4
 *
 *  KD
 *  = A => 4
 *    K => 1
 * */
