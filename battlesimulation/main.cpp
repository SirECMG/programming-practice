/*
 *  battle simulation
 *
 *  output:
 *
 *  a single string consisting of letters denoting
 *  the moves that are to be made in succession by the mech
 *  in order to defeat the monster
 *
 *  input:
 *
 *  a single line containing a string of at least 1 and at most 1_000_000
 *  characters.
 *
 *  consisting of the letters 'R', 'B', and 'L'
 *
 *
 *  notes/obs:
 *
 *  monster has the moves
 *
 *  Rake - R
 *  Bite - B
 *  Laser - L
 *
 *  mech must perform a counter move per move that monster makes
 *
 *  S for Rake
 *  K for Bite
 *  H for Laser
 *
 *  when a monster performs subsequent combination of three moves
 *  Rake, Bite, Laser in any order. it becomes a powerful attack.
 *
 *  Mech must perform a single counter move called ComboBreaker
 *  C.
 *
 *  Combo breaker absorbs the entire combination of three moves.
 *  Any following moves from the monster will have to be countered separately or part of a new combination. A move of the monster can never be part of
 *  more than one combination.
 *
 *
 *  RRBBBLLR
 *  SSKKKHHS
 *
 *  RBLLLBRR
 *  CHCS
 *
 *  so we need a way to detect combinations.
 *  we know length of string.
 *
 *  given a combination, we can look at the following two characters.
 *
 *  i
 *  i + 1
 *  i + 2
 *
 *  while i < n
 *    if i < n - 3
 *      first = m[i]
 *      second = m[i + 1]
 *      third = m[i + 2]
 *      if(first == 'R' or second == 'B' or second == 'L') C
 *      if(first == 'R' or second == 'L' or second == 'B') C
 *      if(first == 'B' or second == 'R' or second == 'L') C
 *      if(first == 'B' or second == 'L' or second == 'R') C
 *      if(first == 'L' or second == 'R' or second == 'B') C
 *      if(first == 'L' or second == 'B' or second == 'R') C
 *      continue
 *    end
 *
*    if(R)
    *    S
    *else if B
       K
     else if L
       H

 *
 *    
 *
 *
 *
 *
 *
 *
 *
 * */
#include <iostream>
#include <string>

int main() {
     std::string moves;
     std::cin >> moves;

     std::string output;


     int i = 0;
     while (i < moves.size()) {
         char first = moves[i];
         //std::cout << "i: " << i << "\n";
         //std::cout << "first: " << first << "\n";
         if (i + 2 < moves.size()) {
             char second = moves[i + 1];
             char third = moves[i + 2];
             //std::cout << "second: " << second << "\n";
             //std::cout << "third: " << third << "\n";
             if(first != second && first != third && second != third) {
                 output.append("C");
                 i += 3;
                 continue;
             }
             //std::cout << "output: " << output << "\n";
         }

         if(first == 'R') {
             output.append("S");
         } else if (first == 'B') {
             output.append("K");
         } else if (first == 'L') {
             output.append("H");
         }
         //std::cout << "output: " << output << "\n";
         i += 1;
     }

     std::cout << output << "\n";

     return 0;
 }

/*
 *  reflection:
 *
 *  i did a good job debugging and was able to get the right solution,
 *  not the most optimal code in the beginning because I a large
 *  hard coded if statement instead of simplying that...
 * */
