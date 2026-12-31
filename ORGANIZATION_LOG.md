# Organization log

Repository organization events, newest first. Source code is never copied into the log.

[Guide](README.md)

## 2026-12-31T10:26:51+00:00 — REVIEW

- solutions/sorting-and-searching/Postal_Delivery.cpp → solutions/greedy/Postal_Delivery.cpp: Splits addresses into negative and positive sides, sorts each by distance descending, and fills capacity-k loads farthest first, charging 2*|position| whenever a new load starts and carrying leftover capacity to nearer addresses. Limitation: the inner loop runs once per load, so it is slow when letter counts are far larger than k; ceil division would avoid this.. Category: greedy; status: reviewed.

## 2026-12-31T10:26:50+00:00 — INGEST

- practice/inbox/Postal_Delivery/Postal_Delivery.cpp → solutions/sorting-and-searching/Postal_Delivery.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.

## 2026-12-29T02:11:35+00:00 — REVIEW

- solutions/data-structures/heaps/Canvas_Painting.cpp → solutions/data-structures/heaps/Canvas_Painting.cpp: Huffman-style merging: repeatedly pops the two smallest canvas sizes from a min-heap, adds their sum to the cost, and pushes the merged size back.. Category: data-structures/heaps; status: reviewed.

## 2026-12-29T02:11:34+00:00 — REVIEW

- solutions/data-structures/heaps/Boiling_Vegetables.cpp → solutions/data-structures/heaps/Boiling_Vegetables.cpp: Repeatedly cuts the vegetable with the largest current piece a[i]/p[i] from a max-heap while tracking the minimum piece, until smallest/largest exceeds T. Limitation: the loop condition <= T makes another cut when the ratio equals T exactly.. Category: data-structures/heaps; status: reviewed.

## 2026-12-29T02:11:33+00:00 — REVIEW

- solutions/data-structures/ordered-sets/Bank_Queue.cpp → solutions/greedy/Bank_Queue.cpp: Sorts people by leaving time and keeps a multiset min-heap of at most min(T, t+1) cash amounts, evicting the smallest whenever the deadline slots overflow, then sums the survivors.. Category: greedy; status: reviewed.

## 2026-12-29T02:11:32+00:00 — REVIEW

- solutions/data-structures/ordered-sets/Assigning_Workstations.cpp → solutions/greedy/Assigning_Workstations.cpp: Processes arrivals in sorted order against a multiset of departure times, discards workstations with end + m < arrival as locked, and counts a saved unlock when the earliest remaining end is at most the arrival.. Category: greedy; status: reviewed.

## 2026-12-29T02:11:31+00:00 — REVIEW

- solutions/sorting-and-searching/Ants.cpp → solutions/math/arithmetic/Ants.cpp: Treats colliding ants as passing through each other, so the earliest time is the maximum over ants of min(x, l-x) and the latest is the farthest distance from either end among the sorted extreme positions.. Category: math/arithmetic; status: reviewed.

## 2026-12-29T02:11:30+00:00 — INGEST

- practice/inbox/Ants/Ants.cpp → solutions/sorting-and-searching/Ants.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/Assigning_Workstations/Assigning_Workstations.cpp → solutions/data-structures/ordered-sets/Assigning_Workstations.cpp: Filed new source; classification remains a suggestion. Category: data-structures/ordered-sets; status: suggested.
- practice/inbox/Bank_Queue/Bank_Queue.cpp → solutions/data-structures/ordered-sets/Bank_Queue.cpp: Filed new source; classification remains a suggestion. Category: data-structures/ordered-sets; status: suggested.
- practice/inbox/Boiling_Vegetables/Boiling_Vegetables.cpp → solutions/data-structures/heaps/Boiling_Vegetables.cpp: Filed new source; classification remains a suggestion. Category: data-structures/heaps; status: suggested.
- practice/inbox/Canvas_Painting/Canvas_Painting.cpp → solutions/data-structures/heaps/Canvas_Painting.cpp: Filed new source; classification remains a suggestion. Category: data-structures/heaps; status: suggested.

## 2026-12-18T12:44:46+00:00 — REVIEW

- solutions/sorting-and-searching/Square_Peg_in_a_Round_Hole.cpp → solutions/sorting-and-searching/Square_Peg_in_a_Round_Hole.cpp: Sorts plots and pointers, matches each round peg to the smallest plot strictly larger than it, then matches each square peg using the squared condition 2*plot^2 > size^2 while skipping used plots.. Category: sorting-and-searching; status: reviewed.

## 2026-12-18T12:44:45+00:00 — REVIEW

- solutions/data-structures/ordered-sets/Problem_E_-_Distributing_Ballot_Boxes.cpp → solutions/greedy/Problem_E_-_Distributing_Ballot_Boxes.cpp: Starts each city with one box in a multiset keyed by load = voters/boxes, repeatedly moves one box to the city with the largest load by replacing num/den with num/(den+1) for each remaining box, and prints ceil of the final maximum load.. Category: greedy; status: reviewed.

## 2026-12-18T12:44:44+00:00 — REVIEW

- solutions/sorting-and-searching/ICPC_Team_Selection.cpp → solutions/sorting-and-searching/ICPC_Team_Selection.cpp: Sorts the 3n scores ascending and sums every second element walking down from the second-largest (indices 3n-2, 3n-4, ...), maximizing the sum of the n second-highest team scores.. Category: sorting-and-searching; status: reviewed.

## 2026-12-18T12:44:43+00:00 — REVIEW

- solutions/sorting-and-searching/Frosh_Week.cpp → solutions/greedy/Frosh_Week.cpp: Sorts both time arrays and uses two pointers to match each task time to the smallest available slot >= it, incrementing the answer for each match.. Category: greedy; status: reviewed.

## 2026-12-18T12:44:43+00:00 — REVIEW

- solutions/binary-search/E_-_High_Average_Segments.cpp → solutions/binary-search/E_-_High_Average_Segments.cpp: Binary-searches the smallest integer X whose count of subarrays with average < X + 1 (i.e. floor(average) <= X) is at least K, counting pairs of transformed prefixes pref[i] - i*(X + 1) with a PBDS order-statistics tree.. Category: binary-search; status: reviewed.

## 2026-12-18T12:44:42+00:00 — REVIEW

- solutions/needs-review/D_-_We_Love_ABC.cpp → solutions/dynamic-programming/sequences/D_-_We_Love_ABC.cpp: Scans s with four DP counters for empty, 'A', 'AB', and 'ABC' subsequences; '?' triples existing states and shifts o->a->ab->abc, all modulo 1e9+7, and abc is the answer.. Category: dynamic-programming/sequences; status: reviewed.

## 2026-12-18T12:44:41+00:00 — REVIEW

- solutions/sorting-and-searching/D_-_Partition.cpp → solutions/math/number-theory/D_-_Partition.cpp: Enumerates all divisors of m up to sqrt(m), sorts them descending, and prints the first divisor g with m / g >= n, the largest feasible gcd of n positive integers summing to m.. Category: math/number-theory; status: reviewed.

## 2026-12-18T12:44:40+00:00 — REVIEW

- solutions/needs-review/D_-_Make_Them_Even.cpp → solutions/constructive/D_-_Make_Them_Even.cpp: Scans the grid row-major and whenever a cell is odd moves one unit to its right neighbor, or to the cell below at the last column, appending the operation; this clears parity left-to-right and leaves at most the final cell odd.. Category: constructive; status: reviewed.

## 2026-12-18T12:44:40+00:00 — REVIEW

- solutions/sorting-and-searching/D_-_Islands_War.cpp → solutions/intervals/D_-_Islands_War.cpp: Sorts requested pairs by right endpoint and greedily counts one cut per earliest-ending pair, skipping every later pair whose left endpoint is < that right endpoint (so the same cut hits it).. Category: intervals; status: reviewed.

## 2026-12-18T12:44:39+00:00 — REVIEW

- solutions/math/number-theory/D_-_Factorization.cpp → solutions/math/combinatorics/D_-_Factorization.cpp: Factors m by trial division into primes with exponents e_i and multiplies C(e_i + n - 1, n - 1) modulo 1e9+7 using precomputed factorials and inverse factorials, counting ordered n-tuples with product m via stars and bars.. Category: math/combinatorics; status: reviewed.

## 2026-12-18T12:44:38+00:00 — REVIEW

- solutions/needs-review/D_-_Candy_Distribution.cpp → solutions/prefix-sums/D_-_Candy_Distribution.cpp: Maintains prefix sums modulo m in a map initialized with mp[0] = 1; for each a_i it adds the number of earlier equal remainders to the answer before incrementing that remainder, counting subarrays whose sum is divisible by m.. Category: prefix-sums; status: reviewed.

## 2026-12-18T12:44:37+00:00 — REVIEW

- solutions/needs-review/D_-_AtCoder_Express_2.cpp → solutions/prefix-sums/D_-_AtCoder_Express_2.cpp: Counts each route in grid[L][R], builds a 2D prefix sum, and answers query [l, r] with the rectangle sum over [l, r] x [l, r], which counts routes with l <= L <= R <= r since entries with L > R are zero.. Category: prefix-sums; status: reviewed.

## 2026-12-18T12:44:37+00:00 — REVIEW

- solutions/binary-search/Classrooms.cpp → solutions/greedy/Classrooms.cpp: Sorts intervals by finish time and maintains a multiset of room end times; each interval is assigned to the room ending latest strictly before its start (prev(lower_bound(start))) if one exists.. Category: greedy; status: reviewed.

## 2026-12-18T12:44:36+00:00 — REVIEW

- solutions/needs-review/C_-_Triangular_Relationship.cpp → solutions/math/number-theory/C_-_Triangular_Relationship.cpp: Counts numbers in residue class 0 mod k (n/k) and, when k is even, in class k/2 mod k ((n+k/2)/k), then sums the cubes of those counts, because all three pair sums are divisible by k iff all variables share one of those classes.. Category: math/number-theory; status: reviewed.

## 2026-12-18T12:44:35+00:00 — REVIEW

- solutions/needs-review/C_-_To_Infinity.cpp → solutions/strings/C_-_To_Infinity.cpp: Counts the leading run of '1's of length j; the k-th digit (0-indexed k-1) is 1 when it lies inside that run or the whole string is '1', otherwise it is the first non-'1' digit s[j].. Category: strings; status: reviewed.

## 2026-12-18T12:44:35+00:00 — REVIEW

- solutions/needs-review/C_-_Swap_to_Gather_2.cpp → solutions/two-pointers-and-sliding-window/C_-_Swap_to_Gather_2.cpp: Counts the total ones c, slides a fixed window of length c while maintaining its number of ones, and returns c minus the maximum window count, i.e. the fewest arbitrary swaps needed to gather all ones.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-12-18T12:44:34+00:00 — REVIEW

- solutions/strings/C_-_String_Transformation.cpp → solutions/strings/C_-_String_Transformation.cpp: Builds forward and reverse character maps between s and t, then rechecks every position for consistency in both directions, so the correspondence must be a bijection.. Category: strings; status: reviewed.

## 2026-12-18T12:44:33+00:00 — REVIEW

- solutions/math/number-theory/C_-_Skip.cpp → solutions/math/number-theory/C_-_Skip.cpp: Inserts x into the position list, sorts it, and computes the gcd of all adjacent differences, which equals gcd(|a_i - x|) and is the largest allowed step.. Category: math/number-theory; status: reviewed.

## 2026-12-18T12:44:32+00:00 — REVIEW

- solutions/needs-review/C_-_Pyramid.cpp → solutions/brute-force-and-backtracking/C_-_Pyramid.cpp: Enumerates every candidate center (x, y) with 0 <= x, y <= 100, derives H from the first observation with h > 0, and verifies every observation satisfies max(0, H - |x - x_i| - |y - y_i|) = h_i.. Category: brute-force-and-backtracking; status: reviewed.

## 2026-12-18T12:44:32+00:00 — REVIEW

- solutions/dynamic-programming/knapsack/C_-_Modulo_Summation.cpp → solutions/math/arithmetic/C_-_Modulo_Summation.cpp: Uses the identity max_k sum(k mod a_i) = sum(a_i - 1), attained by k = lcm(a_i) - 1, so it outputs the sum of a_i - 1 in O(n).. Category: math/arithmetic; status: reviewed.

## 2026-12-18T12:44:31+00:00 — REVIEW

- solutions/binary-search/C_-_Candles.cpp → solutions/two-pointers-and-sliding-window/C_-_Candles.cpp: Inserts 0 into the sorted candle positions (incrementing k when inserted), then scans all effective length-k windows containing 0 and evaluates 2*min(|left|,|right|) + max(|left|,|right|) to find the minimum travel distance.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-12-18T12:44:30+00:00 — REVIEW

- solutions/needs-review/C_-_Base_-2_Number.cpp → solutions/math/arithmetic/C_-_Base_-2_Number.cpp: Converts n to base -2 by repeatedly appending n mod 2 and replacing n with the quotient by -2 (using ceiling division when n is negative), then reversing the collected digits; handles n == 0 separately.. Category: math/arithmetic; status: reviewed.

## 2026-12-18T12:44:29+00:00 — REVIEW

- solutions/bit-manipulation/C_-_All_Green.cpp → solutions/brute-force-and-backtracking/C_-_All_Green.cpp: Iterates over all 2^d bitmasks of completely solved point groups, then greedily solves partial problems from the highest-valued remaining group to reach g, minimizing total solved.. Category: brute-force-and-backtracking; status: reviewed.

## 2026-12-18T12:44:29+00:00 — REVIEW

- solutions/sorting-and-searching/Birds_on_a_Wire.cpp → solutions/math/arithmetic/Birds_on_a_Wire.cpp: Sorts existing bird positions and counts addable birds in the two end gaps and between consecutive pairs using floor divisions by d, handling n == 0 as floor((l - 12) / d) + 1.. Category: math/arithmetic; status: reviewed.

## 2026-12-18T12:44:28+00:00 — REVIEW

- solutions/strings/B_-_String_Rotation.py → solutions/strings/B_-_String_Rotation.py: Concatenates s with itself and checks whether t is a substring of the doubled string, so any rotation of s is detected.. Category: strings; status: reviewed.

## 2026-12-18T12:44:27+00:00 — REVIEW

- solutions/needs-review/B_-_Cakes_and_Donuts-attempt-2.cpp → solutions/math/arithmetic/B_-_Cakes_and_Donuts-attempt-2.cpp: Same brute force as the first attempt: tries every count i of 4-yen cakes up to n/4 and checks whether n - 4*i is divisible by 7.. Category: math/arithmetic; status: reviewed.

## 2026-12-18T12:44:26+00:00 — REVIEW

- solutions/needs-review/B_-_Cakes_and_Donuts.cpp → solutions/math/arithmetic/B_-_Cakes_and_Donuts.cpp: Tries every possible count i of 4-yen cakes up to n/4 and prints Yes if n - 4*i is divisible by 7, deciding whether n = 4a + 7b has a nonnegative solution.. Category: math/arithmetic; status: reviewed.

## 2026-12-18T12:44:26+00:00 — REVIEW

- solutions/needs-review/B_-_AcCepted.py → solutions/strings/B_-_AcCepted.py: Checks that s starts with A, that s[2:n-1] contains exactly one C, and that no uppercase character other than A/C appears. Limitation: An extra C at index 1 or the last position and an extra uppercase A elsewhere are ignored by the loop condition, so strings such as ACoCe are falsely accepted.. Category: strings; status: reviewed.

## 2026-12-18T12:44:25+00:00 — REVIEW

- solutions/needs-review/B_-_Abstract.cpp → solutions/strings/B_-_Abstract.cpp: Inserts all characters into a std::set to remove duplicates and outputs the sorted distinct characters; any permutation with each present character once is accepted.. Category: strings; status: reviewed.

## 2026-12-18T12:44:24+00:00 — REVIEW

- solutions/needs-review/B_-_105.cpp → solutions/math/number-theory/B_-_105.cpp: Counts divisors for every value up to n with a nested harmonic loop (a[j]++ for each multiple of i) and counts odd i having exactly 8 divisors.. Category: math/number-theory; status: reviewed.

## 2026-12-18T12:44:23+00:00 — REVIEW

- solutions/sorting-and-searching/Air_Conditioned_Minions.cpp → solutions/greedy/Air_Conditioned_Minions.cpp: Sorts minions by upper bound, places an AC unit at the first uncovered upper bound, and skips every interval with lower bound <= that unit; this earliest-end greedy minimizes the number of units.. Category: greedy; status: reviewed.

## 2026-12-18T12:44:22+00:00 — REVIEW

- solutions/sorting-and-searching/A_-_Task_Scheduling_Problem.cpp → solutions/math/arithmetic/A_-_Task_Scheduling_Problem.cpp: Sorts the three task times and sums adjacent differences, which telescopes to max - min, the minimum total elapsed time.. Category: math/arithmetic; status: reviewed.

## 2026-12-18T12:44:22+00:00 — REVIEW

- solutions/needs-review/A_-_Rated_for_Me.cpp → solutions/math/arithmetic/A_-_Rated_for_Me.cpp: Maps r by two threshold comparisons (r < 1200 -> ABC, r < 2800 -> ARC, otherwise AGC) as an O(1) case split.. Category: math/arithmetic; status: reviewed.

## 2026-12-18T12:44:21+00:00 — REVIEW

- solutions/needs-review/A_-_Garden.cpp → solutions/math/arithmetic/A_-_Garden.cpp: Computes area - a - b + 1, i.e. (a - 1)(b - 1), directly instead of simulating the path cells.. Category: math/arithmetic; status: reviewed.

## 2026-12-18T12:44:20+00:00 — REVIEW

- solutions/needs-review/A_-_AtCoder_Crackers.cpp → solutions/math/arithmetic/A_-_AtCoder_Crackers.cpp: Prints 0 when n % k == 0 and 1 otherwise, collapsing the distribution to a divisibility case split.. Category: math/arithmetic; status: reviewed.

## 2026-12-18T12:44:19+00:00 — REVIEW

- solutions/needs-review/A_-_AB.cpp → solutions/strings/A_-_AB.cpp: Checks all four concatenations formed by s[0] or s[1] plus t[0] or t[1] against u and prints Yes if any matches.. Category: strings; status: reviewed.

## 2026-12-18T12:42:20+00:00 — INGEST

- practice/inbox/A_-_AB/A_-_AB.cpp → solutions/needs-review/A_-_AB.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/A_-_AtCoder_Crackers/A_-_AtCoder_Crackers.cpp → solutions/needs-review/A_-_AtCoder_Crackers.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/A_-_Garden/A_-_Garden.cpp → solutions/needs-review/A_-_Garden.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/A_-_Rated_for_Me/A_-_Rated_for_Me.cpp → solutions/needs-review/A_-_Rated_for_Me.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/A_-_Task_Scheduling_Problem/A_-_Task_Scheduling_Problem.cpp → solutions/sorting-and-searching/A_-_Task_Scheduling_Problem.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/Air_Conditioned_Minions/Air_Conditioned_Minions.cpp → solutions/sorting-and-searching/Air_Conditioned_Minions.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/B_-_105/B_-_105.cpp → solutions/needs-review/B_-_105.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/B_-_Abstract/B_-_Abstract.cpp → solutions/needs-review/B_-_Abstract.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/B_-_AcCepted/B_-_AcCepted.py → solutions/needs-review/B_-_AcCepted.py: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/B_-_Cakes_and_Donuts/B_-_Cakes_and_Donuts.cpp → solutions/needs-review/B_-_Cakes_and_Donuts.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/B_-_Cakes_and_Donuts-attempt-2/B_-_Cakes_and_Donuts-attempt-2.cpp → solutions/needs-review/B_-_Cakes_and_Donuts-attempt-2.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/B_-_String_Rotation/B_-_String_Rotation.py → solutions/strings/B_-_String_Rotation.py: Filed new source; classification remains a suggestion. Category: strings; status: suggested.
- practice/inbox/Birds_on_a_Wire/Birds_on_a_Wire.cpp → solutions/sorting-and-searching/Birds_on_a_Wire.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/C_-_All_Green/C_-_All_Green.cpp → solutions/bit-manipulation/C_-_All_Green.cpp: Filed new source; classification remains a suggestion. Category: bit-manipulation; status: suggested.
- practice/inbox/C_-_Base_-2_Number/C_-_Base_-2_Number.cpp → solutions/needs-review/C_-_Base_-2_Number.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/C_-_Candles/C_-_Candles.cpp → solutions/binary-search/C_-_Candles.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/C_-_Modulo_Summation/C_-_Modulo_Summation.cpp → solutions/dynamic-programming/knapsack/C_-_Modulo_Summation.cpp: Filed new source; classification remains a suggestion. Category: dynamic-programming/knapsack; status: suggested.
- practice/inbox/C_-_Pyramid/C_-_Pyramid.cpp → solutions/needs-review/C_-_Pyramid.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/C_-_Skip/C_-_Skip.cpp → solutions/math/number-theory/C_-_Skip.cpp: Filed new source; classification remains a suggestion. Category: math/number-theory; status: suggested.
- practice/inbox/C_-_String_Transformation/C_-_String_Transformation.cpp → solutions/strings/C_-_String_Transformation.cpp: Filed new source; classification remains a suggestion. Category: strings; status: suggested.
- practice/inbox/C_-_Swap_to_Gather_2/C_-_Swap_to_Gather_2.cpp → solutions/needs-review/C_-_Swap_to_Gather_2.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/C_-_To_Infinity/C_-_To_Infinity.cpp → solutions/needs-review/C_-_To_Infinity.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/C_-_Triangular_Relationship/C_-_Triangular_Relationship.cpp → solutions/needs-review/C_-_Triangular_Relationship.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Classrooms/Classrooms.cpp → solutions/binary-search/Classrooms.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/D_-_AtCoder_Express_2/D_-_AtCoder_Express_2.cpp → solutions/needs-review/D_-_AtCoder_Express_2.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/D_-_Candy_Distribution/D_-_Candy_Distribution.cpp → solutions/needs-review/D_-_Candy_Distribution.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/D_-_Factorization/D_-_Factorization.cpp → solutions/math/number-theory/D_-_Factorization.cpp: Filed new source; classification remains a suggestion. Category: math/number-theory; status: suggested.
- practice/inbox/D_-_Islands_War/D_-_Islands_War.cpp → solutions/sorting-and-searching/D_-_Islands_War.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/D_-_Make_Them_Even/D_-_Make_Them_Even.cpp → solutions/needs-review/D_-_Make_Them_Even.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/D_-_Partition/D_-_Partition.cpp → solutions/sorting-and-searching/D_-_Partition.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/D_-_We_Love_ABC/D_-_We_Love_ABC.cpp → solutions/needs-review/D_-_We_Love_ABC.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/E_-_High_Average_Segments/E_-_High_Average_Segments.cpp → solutions/binary-search/E_-_High_Average_Segments.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Frosh_Week/Frosh_Week.cpp → solutions/sorting-and-searching/Frosh_Week.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/ICPC_Team_Selection/ICPC_Team_Selection.cpp → solutions/sorting-and-searching/ICPC_Team_Selection.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/Problem_E_-_Distributing_Ballot_Boxes/Problem_E_-_Distributing_Ballot_Boxes.cpp → solutions/data-structures/ordered-sets/Problem_E_-_Distributing_Ballot_Boxes.cpp: Filed new source; classification remains a suggestion. Category: data-structures/ordered-sets; status: suggested.
- practice/inbox/Square_Peg_in_a_Round_Hole/Square_Peg_in_a_Round_Hole.cpp → solutions/sorting-and-searching/Square_Peg_in_a_Round_Hole.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.

## 2026-12-06T13:08:21+00:00 — REVIEW

- solutions/dynamic-programming/general/E_-_Increasing_Walk.cpp → solutions/dynamic-programming/general/E_-_Increasing_Walk.cpp: Sorts edges by weight and processes equal weights in one batch, collecting all updates before applying them so the walk stays strictly increasing, with dp[node] the best total ending there.. Category: dynamic-programming/general; status: reviewed.

## 2026-12-06T13:08:20+00:00 — REVIEW

- solutions/needs-review/D_-_X_to_Y.cpp → solutions/greedy/D_-_X_to_Y.cpp: Repeatedly swaps so x is the larger value and divides it by k, counting divisions until x equals y. Limitation: k = 1 would loop forever.. Category: greedy; status: reviewed.

## 2026-12-06T13:08:19+00:00 — REVIEW

- solutions/dynamic-programming/general/D_-_Monsters.cpp → solutions/dynamic-programming/general/D_-_Monsters.cpp: dp[i][k] is the minimum stamina to defeat k of the first i monsters, with a take-or-skip transition that requires k + 1 >= L[i]; the last monster is handled in the final scan.. Category: dynamic-programming/general; status: reviewed.

## 2026-12-06T13:08:19+00:00 — REVIEW

- solutions/binary-search/D_-_Equal_Cut.cpp → solutions/binary-search/D_-_Equal_Cut.cpp: Fixes the middle cut, then binary searches the prefix-sum array on each side for the cut nearest to half, trying the two neighbouring indices to minimise max minus min of the four parts.. Category: binary-search; status: reviewed.

## 2026-12-06T13:08:18+00:00 — REVIEW

- solutions/dynamic-programming/general/Cell_Jumps.cpp → solutions/dynamic-programming/general/Cell_Jumps.cpp: dp[i] counts paths ending at cell i by summing the previous k dp values through a prefix-sum array h, modulo 1e9+7, with blocked cells left at zero.. Category: dynamic-programming/general; status: reviewed.

## 2026-12-06T13:08:17+00:00 — REVIEW

- solutions/dynamic-programming/general/Candy_Distribution.cpp → solutions/dynamic-programming/general/Candy_Distribution.cpp: dp[i][j] counts ways to give j candies to the first i children, using a prefix sum of the previous row to add the range of allowed amounts in constant time. Limitation: no modulo is applied, so large counts overflow int.. Category: dynamic-programming/general; status: reviewed.

## 2026-12-06T13:08:16+00:00 — REVIEW

- solutions/needs-review/C_-_Skip_Lighting.cpp → solutions/greedy/C_-_Skip_Lighting.cpp: Keeps the unlit positions in a std::set, repeatedly starts from the smallest and lights every k-th position while it stays a target, counting the starts.. Category: greedy; status: reviewed.

## 2026-12-06T13:08:16+00:00 — REVIEW

- solutions/constructive/C_-_Reverse_Permutation.cpp → solutions/constructive/C_-_Reverse_Permutation.cpp: Fills the permutation from n down to 1 using two pointers at the left and right ends, choosing the end from the matching character of the string.. Category: constructive; status: reviewed.

## 2026-12-06T13:08:15+00:00 — REVIEW

- solutions/needs-review/C_-_Minimization.cpp → solutions/math/arithmetic/C_-_Minimization.cpp: Counts operations by repeatedly extending coverage by k - 1 until it reaches n, i.e. a ceiling division. Limitation: k = 1 would loop forever and the array values are unused.. Category: math/arithmetic; status: reviewed.

## 2026-12-06T13:08:14+00:00 — REVIEW

- solutions/needs-review/C_-_Melonpan.cpp → solutions/graphs/traversal/C_-_Melonpan.cpp: BFS over the grid whose steps must alternately go to larger and smaller values depending on the parity of the path length. Limitation: visited is per cell rather than per cell and parity, and the start is never marked visited.. Category: graphs/traversal; status: reviewed.

## 2026-12-06T13:08:13+00:00 — REVIEW

- solutions/sorting-and-searching/C_-_Linear_Approximation.cpp → solutions/sorting-and-searching/C_-_Linear_Approximation.cpp: Subtracts the index from each element, sorts, and evaluates the total absolute deviation at the median (and mean) candidates, since the median minimises a sum of absolute differences. Limitation: the mean candidates are unnecessary.. Category: sorting-and-searching; status: reviewed.

## 2026-12-06T13:08:12+00:00 — REVIEW

- solutions/binary-search/C_-_2D_Plane_2N_Points.cpp → solutions/greedy/C_-_2D_Plane_2N_Points.cpp: Sorts both point sets by x, sweeps the second set while inserting the first set's y values with smaller x into a multiset, and matches each point with the largest available y below its own via lower_bound and prev.. Category: greedy; status: reviewed.

## 2026-12-06T13:08:12+00:00 — REVIEW

- solutions/needs-review/B_-_Player_Substitution.cpp → solutions/data-structures/ordered-sets/B_-_Player_Substitution.cpp: Keeps the squad in a std::set, replacing x with y by erase(find(x)) then insert(y), and prints the sorted set. Limitation: find(x) is assumed to succeed.. Category: data-structures/ordered-sets; status: reviewed.

## 2026-12-06T13:08:11+00:00 — REVIEW

- solutions/needs-review/B_-_Parking_2.cpp → solutions/math/arithmetic/B_-_Parking_2.cpp: Computes the overlap of [l, r] and [a, b] as max(0, min(r,b) - max(l,a)), charging x per overlapping unit and y per remaining unit of [a, b].. Category: math/arithmetic; status: reviewed.

## 2026-12-06T13:08:10+00:00 — REVIEW

- solutions/needs-review/B_-_Maximum_Difference.cpp → solutions/arrays-and-counting/B_-_Maximum_Difference.cpp: Prints max_element minus min_element of the array.. Category: arrays-and-counting; status: reviewed.

## 2026-12-06T13:08:09+00:00 — REVIEW

- solutions/strings/B_-_Digit_Sums.cpp → solutions/math/arithmetic/B_-_Digit_Sums.cpp: Sums the decimal digits of n through to_string and prints Yes when n is divisible by that digit sum.. Category: math/arithmetic; status: reviewed.

## 2026-12-06T13:08:08+00:00 — REVIEW

- solutions/needs-review/B_-_D_vided_by_2.cpp → solutions/simulation/B_-_D_vided_by_2.cpp: Handles a >= b (answer 1) and b >= 2a (answer -1) directly, then simulates adding a/2, a/4, ... with long double until the total reaches b, counting the steps.. Category: simulation; status: reviewed.

## 2026-12-06T13:08:07+00:00 — REVIEW

- solutions/needs-review/A_-_Phonetic_Alphabet.cpp → solutions/strings/A_-_Phonetic_Alphabet.cpp: Maps each of the letters A, B, C to its spelling word with an if chain and prints them separated by spaces. Limitation: any other letter is silently skipped.. Category: strings; status: reviewed.

## 2026-12-06T13:08:06+00:00 — REVIEW

- solutions/math/number-theory/A_-_Multiple_of_2_and_N.cpp → solutions/math/number-theory/A_-_Multiple_of_2_and_N.cpp: Prints std::lcm(2, n), the smallest number divisible by both 2 and n.. Category: math/number-theory; status: reviewed.

## 2026-12-06T13:08:05+00:00 — REVIEW

- solutions/needs-review/A_-_Inch.cpp → solutions/math/arithmetic/A_-_Inch.cpp: Converts inches to centimetres by multiplying by 2.54 and compares with the other value as doubles, printing A or B.. Category: math/arithmetic; status: reviewed.

## 2026-12-06T13:08:05+00:00 — REVIEW

- solutions/needs-review/A_-_Eating_Symbols_Easy.cpp → solutions/simulation/A_-_Eating_Symbols_Easy.cpp: Single pass adding one for each plus and subtracting one for every other character. Limitation: any non-plus character counts as a minus.. Category: simulation; status: reviewed.

## 2026-12-06T13:08:04+00:00 — INGEST

- practice/inbox/A_-_Eating_Symbols_Easy/A_-_Eating_Symbols_Easy.cpp → solutions/needs-review/A_-_Eating_Symbols_Easy.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/A_-_Inch/A_-_Inch.cpp → solutions/needs-review/A_-_Inch.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/A_-_Multiple_of_2_and_N/A_-_Multiple_of_2_and_N.cpp → solutions/math/number-theory/A_-_Multiple_of_2_and_N.cpp: Filed new source; classification remains a suggestion. Category: math/number-theory; status: suggested.
- practice/inbox/A_-_Phonetic_Alphabet/A_-_Phonetic_Alphabet.cpp → solutions/needs-review/A_-_Phonetic_Alphabet.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/B_-_D_vided_by_2/B_-_D_vided_by_2.cpp → solutions/needs-review/B_-_D_vided_by_2.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/B_-_Digit_Sums/B_-_Digit_Sums.cpp → solutions/strings/B_-_Digit_Sums.cpp: Filed new source; classification remains a suggestion. Category: strings; status: suggested.
- practice/inbox/B_-_Maximum_Difference/B_-_Maximum_Difference.cpp → solutions/needs-review/B_-_Maximum_Difference.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/B_-_Parking_2/B_-_Parking_2.cpp → solutions/needs-review/B_-_Parking_2.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/B_-_Player_Substitution/B_-_Player_Substitution.cpp → solutions/needs-review/B_-_Player_Substitution.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/C_-_2D_Plane_2N_Points/C_-_2D_Plane_2N_Points.cpp → solutions/binary-search/C_-_2D_Plane_2N_Points.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/C_-_Linear_Approximation/C_-_Linear_Approximation.cpp → solutions/sorting-and-searching/C_-_Linear_Approximation.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/C_-_Melonpan/C_-_Melonpan.cpp → solutions/needs-review/C_-_Melonpan.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/C_-_Minimization/C_-_Minimization.cpp → solutions/needs-review/C_-_Minimization.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/C_-_Reverse_Permutation/C_-_Reverse_Permutation.cpp → solutions/constructive/C_-_Reverse_Permutation.cpp: Filed new source; classification remains a suggestion. Category: constructive; status: suggested.
- practice/inbox/C_-_Skip_Lighting/C_-_Skip_Lighting.cpp → solutions/needs-review/C_-_Skip_Lighting.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Candy_Distribution/Candy_Distribution.cpp → solutions/dynamic-programming/general/Candy_Distribution.cpp: Filed new source; classification remains a suggestion. Category: dynamic-programming/general; status: suggested.
- practice/inbox/Cell_Jumps/Cell_Jumps.cpp → solutions/dynamic-programming/general/Cell_Jumps.cpp: Filed new source; classification remains a suggestion. Category: dynamic-programming/general; status: suggested.
- practice/inbox/D_-_Equal_Cut/D_-_Equal_Cut.cpp → solutions/binary-search/D_-_Equal_Cut.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/D_-_Monsters/D_-_Monsters.cpp → solutions/dynamic-programming/general/D_-_Monsters.cpp: Filed new source; classification remains a suggestion. Category: dynamic-programming/general; status: suggested.
- practice/inbox/D_-_X_to_Y/D_-_X_to_Y.cpp → solutions/needs-review/D_-_X_to_Y.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/E_-_Increasing_Walk/E_-_Increasing_Walk.cpp → solutions/dynamic-programming/general/E_-_Increasing_Walk.cpp: Filed new source; classification remains a suggestion. Category: dynamic-programming/general; status: suggested.

## 2026-11-28T16:38:14+00:00 — REVIEW

- solutions/needs-review/Weighted_Range_Sum.cpp → solutions/prefix-sums/Weighted_Range_Sum.cpp: Keeps prefix sums of a[i] and i*a[i], and answers each query as pb[r] - pb[l-1] - (l-1) * (pa[r] - pa[l-1]).. Category: prefix-sums; status: reviewed.

## 2026-11-28T16:38:13+00:00 — REVIEW

- solutions/needs-review/Unexpected_Precipitation.cpp → solutions/needs-review/Unexpected_Precipitation.cpp: Incomplete attempt: reads the two arrays and allocates dp1 and dp2, then a loop only skips an index when a[i] + a[i+1] < b[i]. Limitation: it never prints an answer.. Category: needs-review; status: needs-review.

## 2026-11-28T16:38:12+00:00 — REVIEW

- solutions/arrays-and-counting/Subarrays_with_a_Given_Sum.cpp → solutions/prefix-sums/Subarrays_with_a_Given_Sum.cpp: Counts subarrays with sum s by adding the frequency of prefix - s in a map of earlier prefix sums, seeded with prefix 0 once.. Category: prefix-sums; status: reviewed.

## 2026-11-28T16:38:11+00:00 — REVIEW

- solutions/arrays-and-counting/Subarrays_Divisible_by_K.cpp → solutions/prefix-sums/Subarrays_Divisible_by_K.cpp: Counts subarrays by keeping a map of prefix-sum remainders mod s (normalised to non-negative) and adding the earlier frequency of each remainder.. Category: prefix-sums; status: reviewed.

## 2026-11-28T16:38:10+00:00 — REVIEW

- solutions/arrays-and-counting/Rectangle_Sum.cpp → solutions/prefix-sums/Rectangle_Sum.cpp: Two-dimensional prefix sums built by inclusion-exclusion, and each query is b[r2][c2] - b[r1-1][c2] - b[r2][c1-1] + b[r1-1][c1-1].. Category: prefix-sums; status: reviewed.

## 2026-11-28T16:38:09+00:00 — REVIEW

- solutions/arrays-and-counting/Rectangle_Additions.cpp → solutions/prefix-sums/Rectangle_Additions.cpp: Two-dimensional difference array updating four corners per rectangle, then a row pass and a column pass of prefix sums before adding to the grid.. Category: prefix-sums; status: reviewed.

## 2026-11-28T16:38:08+00:00 — REVIEW

- solutions/needs-review/Range_Additions.cpp → solutions/prefix-sums/Range_Additions.cpp: Difference array: add x at l, subtract at r+1, prefix-sum the differences, then add to the original array.. Category: prefix-sums; status: reviewed.

## 2026-11-28T16:38:06+00:00 — REVIEW

- solutions/needs-review/Practical_Skill_Test.cpp → solutions/prefix-sums/Practical_Skill_Test.cpp: Stores each value's grid position and builds p[i] = p[i-d] + distance(i, i-d), so a query is p[r] - p[l] along the step-d chain.. Category: prefix-sums; status: reviewed.

## 2026-11-28T16:38:05+00:00 — REVIEW

- solutions/needs-review/Picnic_for_Two.cpp → solutions/simulation/Picnic_for_Two.cpp: Walks the multiples of a and of b modulo l into two sets until a residue repeats, then counts the residues common to both sets.. Category: simulation; status: reviewed.

## 2026-11-28T16:38:04+00:00 — REVIEW

- solutions/dynamic-programming/kadane/Maximum_Subarray_Sum.cpp → solutions/dynamic-programming/kadane/Maximum_Subarray_Sum.cpp: Kadane scan with curr = max(a[i], curr + a[i]) and a running maximum, so all-negative arrays return the largest element.. Category: dynamic-programming/kadane; status: reviewed.

## 2026-11-28T16:38:03+00:00 — REVIEW

- solutions/prefix-sums/Hoof_Paper_Scissors.cpp → solutions/prefix-sums/Hoof_Paper_Scissors.cpp: Builds prefix win counts for each gesture and tries every switch point, scoring the first gesture on the prefix and the second on the suffix for all six ordered pairs. Limitation: the win lambda has no return on non-winning cases, which is undefined behavior.. Category: prefix-sums; status: reviewed.

## 2026-11-28T16:38:02+00:00 — REVIEW

- solutions/needs-review/Circular_Range_Additions.cpp → solutions/prefix-sums/Circular_Range_Additions.cpp: Difference array that handles wrap-around ranges (l > r) by also adding x at position 1 and cancelling it at n+1, then prefix-sums the differences.. Category: prefix-sums; status: reviewed.

## 2026-11-28T16:38:01+00:00 — REVIEW

- solutions/prefix-sums/Additions_Then_Sums.cpp → solutions/prefix-sums/Additions_Then_Sums.cpp: Applies the m range additions with a difference array, rebuilds the array, then answers each range-sum query from a second prefix-sum array.. Category: prefix-sums; status: reviewed.

## 2026-11-28T16:38:00+00:00 — INGEST

- practice/inbox/Additions_Then_Sums/Additions_Then_Sums.cpp → solutions/prefix-sums/Additions_Then_Sums.cpp: Filed new source; classification remains a suggestion. Category: prefix-sums; status: suggested.
- practice/inbox/Circular_Range_Additions/Circular_Range_Additions.cpp → solutions/needs-review/Circular_Range_Additions.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Hoof_Paper_Scissors/Hoof_Paper_Scissors.cpp → solutions/prefix-sums/Hoof_Paper_Scissors.cpp: Filed new source; classification remains a suggestion. Category: prefix-sums; status: suggested.
- practice/inbox/Maximum_Subarray_Sum/Maximum_Subarray_Sum.cpp → solutions/dynamic-programming/kadane/Maximum_Subarray_Sum.cpp: Filed new source; classification remains a suggestion. Category: dynamic-programming/kadane; status: suggested.
- practice/inbox/Picnic_for_Two/Picnic_for_Two.cpp → solutions/needs-review/Picnic_for_Two.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Practical_Skill_Test/Practical_Skill_Test.cpp → solutions/needs-review/Practical_Skill_Test.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Range_Additions/Range_Additions.cpp → solutions/needs-review/Range_Additions.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Rectangle_Additions/Rectangle_Additions.cpp → solutions/arrays-and-counting/Rectangle_Additions.cpp: Filed new source; classification remains a suggestion. Category: arrays-and-counting; status: suggested.
- practice/inbox/Rectangle_Sum/Rectangle_Sum.cpp → solutions/arrays-and-counting/Rectangle_Sum.cpp: Filed new source; classification remains a suggestion. Category: arrays-and-counting; status: suggested.
- practice/inbox/Subarrays_Divisible_by_K/Subarrays_Divisible_by_K.cpp → solutions/arrays-and-counting/Subarrays_Divisible_by_K.cpp: Filed new source; classification remains a suggestion. Category: arrays-and-counting; status: suggested.
- practice/inbox/Subarrays_with_a_Given_Sum/Subarrays_with_a_Given_Sum.cpp → solutions/arrays-and-counting/Subarrays_with_a_Given_Sum.cpp: Filed new source; classification remains a suggestion. Category: arrays-and-counting; status: suggested.
- practice/inbox/Unexpected_Precipitation/Unexpected_Precipitation.cpp → solutions/needs-review/Unexpected_Precipitation.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Weighted_Range_Sum/Weighted_Range_Sum.cpp → solutions/needs-review/Weighted_Range_Sum.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.

## 2026-11-22T17:00:47+00:00 — REVIEW

- solutions/sorting-and-searching/Watering_Grass.cpp → solutions/intervals/Watering_Grass.cpp: Turns each sprinkler into the interval [x - sqrt(r^2 - (w/2)^2), x + sqrt(...)], sorts by start, and greedily extends coverage to the furthest right end among intervals starting at or before the covered point, printing -1 if stuck. Limitation: compares long doubles without an epsilon.. Category: intervals; status: reviewed.

## 2026-11-22T17:00:46+00:00 — REVIEW

- solutions/sorting-and-searching/The_Dragon_of_Loowater.cpp → solutions/greedy/The_Dragon_of_Loowater.cpp: Sorts head diameters and knight heights, then walks both lists with two pointers giving each head the smallest knight tall enough, printing the doomed message when knights run out.. Category: greedy; status: reviewed.

## 2026-11-22T17:00:45+00:00 — REVIEW

- solutions/sorting-and-searching/Station_Balance.cpp → solutions/greedy/Station_Balance.cpp: Pads the masses to 2c with zeros, sorts them, and pairs the i-th smallest with the i-th largest in each chamber, then sums the deviation of every chamber mass from the mean. Limitation: masses is sized 2c, so more than 2c input masses would overflow it.. Category: greedy; status: reviewed.

## 2026-11-22T17:00:44+00:00 — INGEST

- practice/inbox/Station_Balance/Station_Balance.cpp → solutions/sorting-and-searching/Station_Balance.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/The_Dragon_of_Loowater/The_Dragon_of_Loowater.cpp → solutions/sorting-and-searching/The_Dragon_of_Loowater.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/Watering_Grass/Watering_Grass.cpp → solutions/sorting-and-searching/Watering_Grass.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.

## 2026-11-21T12:59:00+00:00 — REVIEW

- solutions/sorting-and-searching/USB_vs_PS_2.cpp → solutions/greedy/USB_vs_PS_2.cpp: Sorts each connector type by price, takes the cheapest a USB and b PS/2 first, then fills the c remaining either-type slots by merging the next cheapest of both lists.. Category: greedy; status: reviewed.

## 2026-11-21T12:59:00+00:00 — REVIEW

- solutions/sorting-and-searching/The_Party_and_Sweets.cpp → solutions/greedy/The_Party_and_Sweets.cpp: Sorts the boys' maxima to get the largest and second largest, prints -1 if the largest exceeds the smallest girl value, and otherwise adds each girl's excess over the largest with a correction using the second largest. Limitation: reads b[n-2], so it assumes n >= 2.. Category: greedy; status: reviewed.

## 2026-11-21T12:58:59+00:00 — REVIEW

- solutions/needs-review/Sets_and_Union.cpp → solutions/brute-force-and-backtracking/Sets_and_Union.cpp: For each distinct element x, unions every set that does not contain x and keeps the largest union size. Limitation: copies each set in the inner loop, so it is O(distinct values times total elements).. Category: brute-force-and-backtracking; status: reviewed.

## 2026-11-21T12:58:58+00:00 — REVIEW

- solutions/needs-review/Robert_Hood_and_Mrs_Hood.cpp → solutions/prefix-sums/Robert_Hood_and_Mrs_Hood.cpp: Counts interval starts and ends in prefix arrays so each window [x, x+d-1] overlaps starts[y] - ends[x-1] jobs, then scans windows for the maximum and minimum count. Limitation: the interval vector is sized n though only k are read; the extra zero entries cancel out.. Category: prefix-sums; status: reviewed.

## 2026-11-21T12:58:57+00:00 — REVIEW

- solutions/arrays-and-counting/Matching_Arrays.cpp → solutions/greedy/Matching_Arrays.cpp: Sorts a and b with original indices; the k smallest b values must beat the k largest a values and the remaining values are paired in order so no other position wins, printing NO if either check fails.. Category: greedy; status: reviewed.

## 2026-11-21T12:58:57+00:00 — REVIEW

- solutions/needs-review/Grouping_Increases.cpp → solutions/greedy/Grouping_Increases.cpp: Keeps the last values x and y of two subsequences and appends each element to the one it fits without an increase, otherwise counts one increase and replaces the larger tail. Limitation: INT_MAX sentinels assume values below INT_MAX.. Category: greedy; status: reviewed.

## 2026-11-21T12:58:56+00:00 — REVIEW

- solutions/needs-review/Did_We_Get_Everything_Covered.cpp → solutions/strings/Did_We_Get_Everything_Covered.cpp: Scans the string cutting a block each time all k letters have been seen (a set of seen letters cleared per block); if fewer than n blocks it builds a counterexample from the last block plus a letter missing from the current partial block.. Category: strings; status: reviewed.

## 2026-11-21T12:58:55+00:00 — REVIEW

- solutions/binary-search/Ciel_and_Duel.cpp → solutions/greedy/Ciel_and_Duel.cpp: Sorts the opponent's ATK and DEF cards and keeps own cards in a multiset; it tries two orders (kill every DEF with the smallest upper_bound card then spend the strongest cards on ATK, or ATK first then DEF) and prints the better total. Limitation: uses a goto and duplicated loops, and is not verified.. Category: greedy; status: reviewed.

## 2026-11-21T12:58:55+00:00 — REVIEW

- solutions/strings/Binary_String_Battle.cpp → solutions/games/Binary_String_Battle.cpp: Counts the ones in the string and decides the winner by closed-form casework: Alice wins if ones <= k or k > n/2, otherwise Bob. Limitation: not verified against the full constraints.. Category: games; status: reviewed.

## 2026-11-21T12:58:54+00:00 — INGEST

- practice/inbox/Binary_String_Battle/Binary_String_Battle.cpp → solutions/strings/Binary_String_Battle.cpp: Filed new source; classification remains a suggestion. Category: strings; status: suggested.
- practice/inbox/Ciel_and_Duel/Ciel_and_Duel.cpp → solutions/binary-search/Ciel_and_Duel.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Did_We_Get_Everything_Covered/Did_We_Get_Everything_Covered.cpp → solutions/needs-review/Did_We_Get_Everything_Covered.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Grouping_Increases/Grouping_Increases.cpp → solutions/needs-review/Grouping_Increases.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Matching_Arrays/Matching_Arrays.cpp → solutions/arrays-and-counting/Matching_Arrays.cpp: Filed new source; classification remains a suggestion. Category: arrays-and-counting; status: suggested.
- practice/inbox/Robert_Hood_and_Mrs_Hood/Robert_Hood_and_Mrs_Hood.cpp → solutions/needs-review/Robert_Hood_and_Mrs_Hood.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Sets_and_Union/Sets_and_Union.cpp → solutions/needs-review/Sets_and_Union.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/The_Party_and_Sweets/The_Party_and_Sweets.cpp → solutions/sorting-and-searching/The_Party_and_Sweets.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/USB_vs_PS_2/USB_vs_PS_2.cpp → solutions/sorting-and-searching/USB_vs_PS_2.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.

## 2026-11-21T02:06:16+00:00 — REVIEW

- solutions/sorting-and-searching/Room_Allocation.cpp → solutions/sorting-and-searching/Room_Allocation.cpp: Sorts reservations by start time and keeps a std::set of (end, room) pairs, reusing the room with the earliest end when it ended strictly before the start, otherwise opening a new room.. Category: sorting-and-searching; status: reviewed.

## 2026-11-21T02:06:15+00:00 — REVIEW

- solutions/arrays-and-counting/Rectangles.cpp → solutions/arrays-and-counting/Rectangles.cpp: Builds prefix and suffix intersections of axis-aligned rectangles and tests each rectangle's removal by intersecting prefix[i-1] with suffix[i+1]. Limitation: suffix intersections stop at index 1 (the loop uses i > 0) and INT_MAX is used as an empty sentinel.. Category: arrays-and-counting; status: reviewed.

## 2026-11-21T02:06:14+00:00 — REVIEW

- solutions/strings/New_Year_and_Counting_Cards.cpp → solutions/strings/New_Year_and_Counting_Cards.cpp: Single pass over the string counting characters that are vowels or odd digits; no data structure beyond a counter.. Category: strings; status: reviewed.

## 2026-11-21T02:06:14+00:00 — REVIEW

- solutions/sorting-and-searching/Loyalty.cpp → solutions/sorting-and-searching/Loyalty.cpp: Sorts the values and fills from both ends with two pointers: it takes the largest element when it makes floor(sum/x) increase, otherwise it places the smallest. Limitation: not verified against the full constraints.. Category: sorting-and-searching; status: reviewed.

## 2026-11-21T02:06:13+00:00 — REVIEW

- solutions/binary-search/Fast_search.cpp → solutions/binary-search/Fast_search.cpp: Sorts the array, then counts elements in [l, r] per query as upper_bound(r) - lower_bound(l).. Category: binary-search; status: reviewed.

## 2026-11-21T02:06:12+00:00 — REVIEW

- solutions/binary-search/Closest_to_the_Right.cpp → solutions/binary-search/Closest_to_the_Right.cpp: lower_bound finds the first element >= x and prints its 1-based index, or n+1 when none exists.. Category: binary-search; status: reviewed.

## 2026-11-21T02:06:11+00:00 — REVIEW

- solutions/binary-search/Closest_to_the_Left.cpp → solutions/binary-search/Closest_to_the_Left.cpp: upper_bound on the sorted array gives the count of elements <= x, which is the 1-based index of the closest element to the left (0 if none).. Category: binary-search; status: reviewed.

## 2026-11-21T02:06:10+00:00 — REVIEW

- solutions/binary-search/Binary_Search.cpp → solutions/binary-search/Binary_Search.cpp: Inserts the array into a std::set and answers each query with set::find membership, so it uses an ordered set rather than an explicit binary search. Limitation: the set already deduplicates, so it never exercises a manual lower_bound.. Category: binary-search; status: reviewed.

## 2026-11-21T02:06:10+00:00 — REVIEW

- solutions/arrays-and-counting/a.cpp → solutions/arrays-and-counting/a.cpp: Counts pairs i<j with a[i]-i == a[j]-j by keeping a running map of a[i]-i frequencies and adding the current count before incrementing.. Category: arrays-and-counting; status: reviewed.

## 2026-11-20T15:05:20+00:00 — REVIEW

- solutions/needs-review/a.cpp → solutions/arrays-and-counting/a.cpp: Counts pairs i<j with a[i]-i == a[j]-j by keeping a running map of a[i]-i frequencies and adding the current count before incrementing.. Category: arrays-and-counting; status: reviewed.

## 2026-11-20T15:05:14+00:00 — REVIEW

- solutions/needs-review/New_Year_and_Counting_Cards.cpp → solutions/strings/New_Year_and_Counting_Cards.cpp: Single pass over the string counting characters that are vowels or odd digits; no data structure beyond a counter.. Category: strings; status: reviewed.

## 2026-11-20T15:05:05+00:00 — REVIEW

- solutions/arrays-and-counting/Rectangles.cpp → solutions/arrays-and-counting/Rectangles.cpp: Builds prefix and suffix intersections of axis-aligned rectangles and tests each rectangle's removal by intersecting prefix[i-1] with suffix[i+1]. Limitation: suffix intersections stop at index 1 (the loop uses i > 0) and INT_MAX is used as an empty sentinel.. Category: arrays-and-counting; status: reviewed.

## 2026-11-20T15:05:00+00:00 — REVIEW

- solutions/sorting-and-searching/Room_Allocation.cpp → solutions/sorting-and-searching/Room_Allocation.cpp: Sorts reservations by start time and keeps a std::set of (end, room) pairs, reusing the room with the earliest end when it ended strictly before the start, otherwise opening a new room.. Category: sorting-and-searching; status: reviewed.

## 2026-11-20T15:04:56+00:00 — REVIEW

- solutions/sorting-and-searching/Loyalty.cpp → solutions/sorting-and-searching/Loyalty.cpp: Sorts the values and fills from both ends with two pointers: it takes the largest element when it makes floor(sum/x) increase, otherwise it places the smallest. Limitation: not verified against the full constraints.. Category: sorting-and-searching; status: reviewed.

## 2026-11-20T15:04:52+00:00 — REVIEW

- solutions/binary-search/Fast_search.cpp → solutions/binary-search/Fast_search.cpp: Sorts the array, then counts elements in [l, r] per query as upper_bound(r) - lower_bound(l).. Category: binary-search; status: reviewed.

## 2026-11-20T15:04:48+00:00 — REVIEW

- solutions/binary-search/Closest_to_the_Right.cpp → solutions/binary-search/Closest_to_the_Right.cpp: lower_bound finds the first element >= x and prints its 1-based index, or n+1 when none exists.. Category: binary-search; status: reviewed.

## 2026-11-20T15:04:43+00:00 — REVIEW

- solutions/binary-search/Closest_to_the_Left.cpp → solutions/binary-search/Closest_to_the_Left.cpp: upper_bound on the sorted array gives the count of elements <= x, which is the 1-based index of the closest element to the left (0 if none).. Category: binary-search; status: reviewed.

## 2026-11-20T15:04:40+00:00 — REVIEW

- solutions/needs-review/Binary_Search.cpp → solutions/binary-search/Binary_Search.cpp: Inserts the array into a std::set and answers each query with set::find membership, so it uses an ordered set rather than an explicit binary search. Limitation: the set already deduplicates, so it never exercises a manual lower_bound.. Category: binary-search; status: reviewed.

## 2026-11-20T15:04:22+00:00 — INGEST

- practice/inbox/a/a.cpp → solutions/needs-review/a.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Binary_Search/Binary_Search.cpp → solutions/needs-review/Binary_Search.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Closest_to_the_Left/Closest_to_the_Left.cpp → solutions/binary-search/Closest_to_the_Left.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Closest_to_the_Right/Closest_to_the_Right.cpp → solutions/binary-search/Closest_to_the_Right.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Fast_search/Fast_search.cpp → solutions/binary-search/Fast_search.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Loyalty/Loyalty.cpp → solutions/sorting-and-searching/Loyalty.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/New_Year_and_Counting_Cards/New_Year_and_Counting_Cards.cpp → solutions/needs-review/New_Year_and_Counting_Cards.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Rectangles/Rectangles.cpp → solutions/arrays-and-counting/Rectangles.cpp: Filed new source; classification remains a suggestion. Category: arrays-and-counting; status: suggested.
- practice/inbox/Room_Allocation/Room_Allocation.cpp → solutions/sorting-and-searching/Room_Allocation.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.

## 2026-11-17T16:30:14+00:00 — REVIEW

- solutions/sorting-and-searching/Training_Sessions.cpp → solutions/intervals/Training_Sessions.cpp: Earliest end first: sort sessions by end and take each one starting no earlier than the last taken end; output their ids. Limitation: ids are looked up by (l, r), so identical sessions share one id.. Category: intervals; status: reviewed.

## 2026-11-17T16:30:13+00:00 — REVIEW

- solutions/sorting-and-searching/Tasks_and_Deadlines.cpp → solutions/greedy/Tasks_and_Deadlines.cpp: Shortest processing time first: sort by duration and add deadline minus finish time. Limitation: time and reward are int, so large inputs overflow.. Category: greedy; status: reviewed.

## 2026-11-17T16:30:13+00:00 — REVIEW

- solutions/sorting-and-searching/Paired_Up.cpp → solutions/two-pointers-and-sliding-window/Paired_Up.cpp: Sort output groups by time; two pointers pair the smallest with the largest, consuming min(count) cows, and the answer is the maximum pair sum. Limitation: int ans = LLONG_MIN narrows to an implementation-defined value (harmless here as sums are positive).. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-17T16:30:12+00:00 — REVIEW

- solutions/binary-search/Multiplication_Table.cpp → solutions/binary-search/Multiplication_Table.cpp: Binary search x: count table values < x row by row as min(n, (x-1)/i); the answer is the largest x with count < k.. Category: binary-search; status: reviewed.

## 2026-11-17T16:30:11+00:00 — REVIEW

- solutions/greedy/Missing_Coin_Sum.cpp → solutions/greedy/Missing_Coin_Sum.cpp: Sort coins; keep reachable sums [1, sum]; the first coin > sum+1 leaves sum+1 unreachable. Limitation: sum is an int, so large coin totals overflow.. Category: greedy; status: reviewed.

## 2026-11-17T16:30:10+00:00 — REVIEW

- solutions/sorting-and-searching/Minimal_Coverage.cpp → solutions/intervals/Minimal_Coverage.cpp: Sort by left end; from the covered prefix, take the segment reaching farthest among those starting at or before it; -1 if no progress.. Category: intervals; status: reviewed.

## 2026-11-17T16:30:09+00:00 — REVIEW

- solutions/sorting-and-searching/Linear_Functions.cpp → solutions/greedy/Linear_Functions.cpp: Order functions to maximise their composition applied to 1: f before g iff g(f(1)) > f(g(1)), compared in __int128.. Category: greedy; status: reviewed.

## 2026-11-17T16:30:08+00:00 — REVIEW

- solutions/sorting-and-searching/Largest_Number.cpp → solutions/greedy/Largest_Number.cpp: Sort strings with the exchange comparator a+b > b+a, concatenate, and strip leading zeros (print 0 if all zeros).. Category: greedy; status: reviewed.

## 2026-11-17T16:30:07+00:00 — REVIEW

- solutions/binary-search/K-th_Sum.cpp → solutions/binary-search/K-th_Sum.cpp: Binary search the sum x: count pairs a_i + b_j < x with lower_bound on sorted b; the answer is the largest x with count < k. Limitation: the pair count and sums are int, so up to n^2 pairs or 2e9 sums overflow without long long.. Category: binary-search; status: reviewed.

## 2026-11-17T16:30:06+00:00 — REVIEW

- solutions/binary-search/K-th_Number_in_the_Union_of_Segments.cpp → solutions/binary-search/K-th_Number_in_the_Union_of_Segments.cpp: Binary search the value x: count numbers < x across all segments as sum(min(r+1, x) - l); the answer is the largest x with count <= k (0-indexed).. Category: binary-search; status: reviewed.

## 2026-11-17T16:30:05+00:00 — REVIEW

- solutions/sorting-and-searching/Islands_War.cpp → solutions/intervals/Islands_War.cpp: Sort requests by right end; cut at the current right end and skip every request starting before it; count the cuts.. Category: intervals; status: reviewed.

## 2026-11-17T16:30:04+00:00 — REVIEW

- solutions/binary-search/High_Card_Wins.cpp → solutions/greedy/High_Card_Wins.cpp: Your cards are the complement of the opponent's in 1..2n; for each opponent card in increasing order, beat it with the smallest larger card (set upper_bound) and erase it.. Category: greedy; status: reviewed.

## 2026-11-17T16:30:03+00:00 — REVIEW

- solutions/greedy/Ferris_Wheel.cpp → solutions/greedy/Ferris_Wheel.cpp: Sort weights; the heaviest child always takes a gondola, pairing with the lightest remaining child if the two fit within x.. Category: greedy; status: reviewed.

## 2026-11-17T16:30:02+00:00 — REVIEW

- solutions/sorting-and-searching/Cheese.cpp → solutions/greedy/Cheese.cpp: Fractional take: sort cheeses by price per unit descending and take min(w, amount) of each until the bag is full.. Category: greedy; status: reviewed.

## 2026-11-17T16:30:01+00:00 — REVIEW

- solutions/needs-review/Car_Fueling.cpp → solutions/greedy/Car_Fueling.cpp: Drive station to station with sentinels 0 and d; refuel only when the tank cannot reach the next stop, and print -1 if a full tank still cannot.. Category: greedy; status: reviewed.

## 2026-11-17T16:30:00+00:00 — REVIEW

- solutions/strings/Bracket_Subsequence.cpp → solutions/data-structures/stacks-and-queues/Bracket_Subsequence.cpp: Match each ')' with the nearest unmatched '(' on a stack, record both indices, then sort them and print the matched characters as a regular subsequence.. Category: data-structures/stacks-and-queues; status: reviewed.

## 2026-11-17T16:29:59+00:00 — REVIEW

- solutions/greedy/Apartments.cpp → solutions/two-pointers-and-sliding-window/Apartments.cpp: Sort applicants and apartments; two pointers: skip an apartment below a[i]-k, skip an applicant whose range lies below b[j], otherwise match both.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-17T16:29:58+00:00 — INGEST

- practice/inbox/Apartments/Apartments.cpp → solutions/greedy/Apartments.cpp: Filed new source; classification remains a suggestion. Category: greedy; status: suggested.
- practice/inbox/Bracket_Subsequence/Bracket_Subsequence.cpp → solutions/strings/Bracket_Subsequence.cpp: Filed new source; classification remains a suggestion. Category: strings; status: suggested.
- practice/inbox/Car_Fueling/Car_Fueling.cpp → solutions/needs-review/Car_Fueling.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Cheese/Cheese.cpp → solutions/sorting-and-searching/Cheese.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/Ferris_Wheel/Ferris_Wheel.cpp → solutions/greedy/Ferris_Wheel.cpp: Filed new source; classification remains a suggestion. Category: greedy; status: suggested.
- practice/inbox/High_Card_Wins/High_Card_Wins.cpp → solutions/binary-search/High_Card_Wins.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Islands_War/Islands_War.cpp → solutions/sorting-and-searching/Islands_War.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/K-th_Number_in_the_Union_of_Segments/K-th_Number_in_the_Union_of_Segments.cpp → solutions/binary-search/K-th_Number_in_the_Union_of_Segments.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/K-th_Sum/K-th_Sum.cpp → solutions/binary-search/K-th_Sum.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Largest_Number/Largest_Number.cpp → solutions/sorting-and-searching/Largest_Number.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/Linear_Functions/Linear_Functions.cpp → solutions/sorting-and-searching/Linear_Functions.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/Minimal_Coverage/Minimal_Coverage.cpp → solutions/sorting-and-searching/Minimal_Coverage.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/Missing_Coin_Sum/Missing_Coin_Sum.cpp → solutions/greedy/Missing_Coin_Sum.cpp: Filed new source; classification remains a suggestion. Category: greedy; status: suggested.
- practice/inbox/Multiplication_Table/Multiplication_Table.cpp → solutions/binary-search/Multiplication_Table.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Paired_Up/Paired_Up.cpp → solutions/sorting-and-searching/Paired_Up.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/Tasks_and_Deadlines/Tasks_and_Deadlines.cpp → solutions/sorting-and-searching/Tasks_and_Deadlines.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/Training_Sessions/Training_Sessions.cpp → solutions/sorting-and-searching/Training_Sessions.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.

## 2026-11-14T17:17:17+00:00 — REVIEW

- solutions/binary-search/Student_Councils.cpp → solutions/binary-search/Student_Councils.cpp: Binary search the number of councils x: each group contributes min(size, x) members (at most one per council), so feasible when sum min(a_i, x) >= x*k.. Category: binary-search; status: reviewed.

## 2026-11-14T17:17:17+00:00 — REVIEW

- solutions/binary-search/Splitting_an_Array.cpp → solutions/binary-search/Splitting_an_Array.cpp: Minimise the largest segment sum: binary search the cap x and greedily start a new segment when the next element would exceed x; feasible if at most k segments.. Category: binary-search; status: reviewed.

## 2026-11-14T17:17:16+00:00 — REVIEW

- solutions/graphs/traversal/Minimum_maximum_on_the_Path.cpp → solutions/binary-search/Minimum_maximum_on_the_Path.cpp: Binary search the largest allowed edge weight x: BFS from 1 using only edges with w <= x and check that n is reached within d edges; print the BFS path.. Category: binary-search; status: reviewed.

## 2026-11-14T17:17:16+00:00 — REVIEW

- solutions/dynamic-programming/general/Minimum_Average_Path.cpp → solutions/binary-search/Minimum_Average_Path.cpp: Binary search the average x: shortest path from 1 to n on the DAG (topological-order DP) with edge weights w - x is <= 0; rebuild the path from parent pointers.. Category: binary-search; status: reviewed.

## 2026-11-14T17:17:16+00:00 — REVIEW

- solutions/binary-search/Pair_Selection.cpp → solutions/binary-search/Pair_Selection.cpp: Maximise sum a / sum b over k pairs: binary search ratio x, sort a_i - x*b_i descending and check whether the top k sum to >= 0.. Category: binary-search; status: reviewed.

## 2026-11-14T17:17:15+00:00 — REVIEW

- solutions/binary-search/Maximum_Average_Segment.cpp → solutions/binary-search/Maximum_Average_Segment.cpp: Binary search the average x: subtract x from all values; a segment of length >= k with average >= x exists if some prefix[end] >= min prefix[0..end-k]; recover l, r from the final check.. Category: binary-search; status: reviewed.

## 2026-11-14T17:17:15+00:00 — REVIEW

- solutions/binary-search/Hamburgers.cpp → solutions/binary-search/Hamburgers.cpp: Binary search the number of burgers (doubling hi first): cost = sum over ingredients of price * max(0, need*x - stock); feasible if cost <= rubles.. Category: binary-search; status: reviewed.

## 2026-11-14T17:17:14+00:00 — REVIEW

- solutions/binary-search/Get_together.cpp → solutions/binary-search/Get_together.cpp: Real binary search on time t (100 iterations): each person can reach [x - t*v, x + t*v]; feasible if all intervals intersect (max left <= min right).. Category: binary-search; status: reviewed.

## 2026-11-14T17:17:14+00:00 — REVIEW

- solutions/binary-search/Cows_in_Stalls.cpp → solutions/binary-search/Cows_in_Stalls.cpp: Maximise the minimum distance: binary search d and greedily place a cow in each stall at least d after the previous one; feasible if k cows fit.. Category: binary-search; status: reviewed.

## 2026-11-14T17:17:13+00:00 — REVIEW

- solutions/binary-search/Children_Holiday.cpp → solutions/binary-search/Children_Holiday.cpp: Binary search the time, doubling hi first; balloons by one helper = z*(time / (t*z + y)) + min(remainder / t, z); then hand out counts greedily up to m.. Category: binary-search; status: reviewed.

## 2026-11-14T17:17:12+00:00 — REVIEW

- solutions/binary-search/Equation.cpp → solutions/binary-search/Equation.cpp: Real-valued binary search for x with x^2 + sqrt(x) = C on [0, C], using that the left side increases; loops until hi - lo < 1e-6.. Category: binary-search; status: reviewed.

## 2026-11-14T17:17:12+00:00 — INGEST

- practice/inbox/Children_Holiday/Children_Holiday.cpp → solutions/binary-search/Children_Holiday.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Cows_in_Stalls/Cows_in_Stalls.cpp → solutions/binary-search/Cows_in_Stalls.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Equation/Equation.cpp → solutions/binary-search/Equation.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Get_together/Get_together.cpp → solutions/binary-search/Get_together.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Hamburgers/Hamburgers.cpp → solutions/binary-search/Hamburgers.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Maximum_Average_Segment/Maximum_Average_Segment.cpp → solutions/binary-search/Maximum_Average_Segment.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Minimum_Average_Path/Minimum_Average_Path.cpp → solutions/dynamic-programming/general/Minimum_Average_Path.cpp: Filed new source; classification remains a suggestion. Category: dynamic-programming/general; status: suggested.
- practice/inbox/Minimum_maximum_on_the_Path/Minimum_maximum_on_the_Path.cpp → solutions/graphs/traversal/Minimum_maximum_on_the_Path.cpp: Filed new source; classification remains a suggestion. Category: graphs/traversal; status: suggested.
- practice/inbox/Pair_Selection/Pair_Selection.cpp → solutions/binary-search/Pair_Selection.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Splitting_an_Array/Splitting_an_Array.cpp → solutions/binary-search/Splitting_an_Array.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Student_Councils/Student_Councils.cpp → solutions/binary-search/Student_Councils.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.

## 2026-11-12T17:57:24+00:00 — REVIEW

- solutions/sorting-and-searching/Three_Piles.cpp → solutions/math/arithmetic/Three_Piles.cpp: Sort the three piles; YES exactly when they are consecutive integers (each adjacent difference is 1).. Category: math/arithmetic; status: reviewed.

## 2026-11-12T17:57:23+00:00 — REVIEW

- solutions/needs-review/Stubborn_Pen.cpp → solutions/simulation/Stubborn_Pen.cpp: Track the colour the pen would draw next (starts R, alternates each step); on a mismatch count one change and shift the phase so this position matches.. Category: simulation; status: reviewed.

## 2026-11-12T17:57:23+00:00 — REVIEW

- solutions/binary-search/Very_Easy_Task.cpp → solutions/binary-search/Very_Easy_Task.cpp: Binary search the time with x <= y: the first copy uses the faster copier, then both work, so copies(t) = t/x + (t - x)/y; find the smallest t with copies(t) >= n.. Category: binary-search; status: reviewed.

## 2026-11-12T17:57:23+00:00 — REVIEW

- solutions/binary-search/Ropes.cpp → solutions/binary-search/Ropes.cpp: Real-valued binary search on rope length: feasible if sum(floor(a[i] / len)) >= k; keep the largest feasible length until hi - lo < 1e-6.. Category: binary-search; status: reviewed.

## 2026-11-12T17:57:22+00:00 — REVIEW

- solutions/arrays-and-counting/Packing_Rectangles.cpp → solutions/binary-search/Packing_Rectangles.cpp: Binary search the square side; double hi until it fits, and check cols >= ceil(n / rows) instead of multiplying cols*rows to avoid overflow.. Category: binary-search; status: reviewed.

## 2026-11-12T17:57:22+00:00 — REVIEW

- solutions/strings/Letters_Down.cpp → solutions/strings/Letters_Down.cpp: For c from z down to a: if some mirrored pair (i, n-1-i) has one side equal to c and the other smaller, decrement every c in the string and count one operation.. Category: strings; status: reviewed.

## 2026-11-12T17:57:21+00:00 — REVIEW

- solutions/sorting-and-searching/Books_on_a_Shelf.cpp → solutions/constructive/Books_on_a_Shelf.cpp: Sort, then place values alternately at the left and right ends to form a mountain; count positions that are strict new maxima seen from the left or from the right, plus both ends.. Category: constructive; status: reviewed.

## 2026-11-12T17:57:21+00:00 — REVIEW

- solutions/bit-manipulation/Avalanche.cpp → solutions/games/Avalanche.cpp: Scan piles right to left from the last positive one: a pile whose parity (a[j] xor active flips) is odd toggles the winner and flips the next k piles to the left, tracked as XOR events that expire at j+k+1.. Category: games; status: reviewed.

## 2026-11-12T17:57:20+00:00 — INGEST

- practice/inbox/Avalanche/Avalanche.cpp → solutions/bit-manipulation/Avalanche.cpp: Filed new source; classification remains a suggestion. Category: bit-manipulation; status: suggested.
- practice/inbox/Books_on_a_Shelf/Books_on_a_Shelf.cpp → solutions/sorting-and-searching/Books_on_a_Shelf.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/Letters_Down/Letters_Down.cpp → solutions/strings/Letters_Down.cpp: Filed new source; classification remains a suggestion. Category: strings; status: suggested.
- practice/inbox/Packing_Rectangles/Packing_Rectangles.cpp → solutions/arrays-and-counting/Packing_Rectangles.cpp: Filed new source; classification remains a suggestion. Category: arrays-and-counting; status: suggested.
- practice/inbox/Ropes/Ropes.cpp → solutions/binary-search/Ropes.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Stubborn_Pen/Stubborn_Pen.cpp → solutions/needs-review/Stubborn_Pen.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Three_Piles/Three_Piles.cpp → solutions/sorting-and-searching/Three_Piles.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/Very_Easy_Task/Very_Easy_Task.cpp → solutions/binary-search/Very_Easy_Task.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.

## 2026-11-10T17:58:11+00:00 — REVIEW

- solutions/data-structures/disjoint-set/Number_of_Connected_Components_on_Segments.cpp → solutions/data-structures/disjoint-set/Number_of_Connected_Components_on_Segments.cpp: Sqrt blocks on l, queries sorted by r: in-block queries brute force; others grow a persistent right part from the block end and add edges l..blockEnd on top, answer, then roll back.. Category: data-structures/disjoint-set; status: reviewed.

## 2026-11-10T17:58:10+00:00 — REVIEW

- solutions/data-structures/disjoint-set/Dynamic_Connectivity_Offline.cpp → solutions/data-structures/disjoint-set/Dynamic_Connectivity_Offline.cpp: Offline dynamic connectivity: each edge's alive interval [add, remove-1] is stored in segment-tree nodes over time; DFS unites a node's edges, answers '?' at leaves, then rolls the DSU back.. Category: data-structures/disjoint-set; status: reviewed.

## 2026-11-10T17:58:10+00:00 — REVIEW

- solutions/data-structures/disjoint-set/DSU_with_rollback.cpp → solutions/data-structures/disjoint-set/DSU_with_rollback.cpp: Rollback DSU without path compression: each union pushes (child root, old size) to a history stack; persist saves history size, rollback pops unions back to it. Limitation: unite does sz[x] += y instead of sz[y], so union by size no longer bounds depth (component counts stay correct).. Category: data-structures/disjoint-set; status: reviewed.

## 2026-11-10T17:58:09+00:00 — INGEST

- practice/inbox/DSU_with_rollback/DSU_with_rollback.cpp → solutions/data-structures/disjoint-set/DSU_with_rollback.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.
- practice/inbox/Dynamic_Connectivity_Offline/Dynamic_Connectivity_Offline.cpp → solutions/data-structures/disjoint-set/Dynamic_Connectivity_Offline.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.
- practice/inbox/Number_of_Connected_Components_on_Segments/Number_of_Connected_Components_on_Segments.cpp → solutions/data-structures/disjoint-set/Number_of_Connected_Components_on_Segments.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.

## 2026-11-09T11:57:47+00:00 — REVIEW

- solutions/data-structures/disjoint-set/First_Non-Bipartite_Edge.cpp → solutions/data-structures/disjoint-set/First_Non-Bipartite_Edge.cpp: Parity DSU: xr[v] is colour relative to parent (compressed with xor); an edge inside a component with equal parity breaks bipartiteness, print its index.. Category: data-structures/disjoint-set; status: reviewed.

## 2026-11-09T11:57:46+00:00 — REVIEW

- solutions/data-structures/disjoint-set/Oil_business.cpp → solutions/graphs/spanning-trees/Oil_business.cpp: Keep a maximum spanning tree (Kruskal descending, tracking edge ids), then delete non-tree edges cheapest first while the total stays within s.. Category: graphs/spanning-trees; status: reviewed.

## 2026-11-09T11:57:45+00:00 — REVIEW

- solutions/data-structures/disjoint-set/Dense_spanning_tree.cpp → solutions/graphs/spanning-trees/Dense_spanning_tree.cpp: Minimise max-min edge of a spanning tree: for each start l in sorted edges, run Kruskal from a fresh DSU on edges[l..] and take the spread of the first full tree; O(m^2).. Category: graphs/spanning-trees; status: reviewed.

## 2026-11-09T11:57:44+00:00 — REVIEW

- solutions/data-structures/disjoint-set/No_refuel.cpp → solutions/graphs/spanning-trees/No_refuel.cpp: Bottleneck MST: Kruskal in ascending weight; the minimum possible maximum edge is the weight of the last edge added (stops at n-1 edges).. Category: graphs/spanning-trees; status: reviewed.

## 2026-11-09T11:57:43+00:00 — REVIEW

- solutions/data-structures/disjoint-set/Spanning_Tree.cpp → solutions/graphs/spanning-trees/Spanning_Tree.cpp: Plain Kruskal: sort edges by weight and add every edge joining two DSU components, summing the MST weight.. Category: graphs/spanning-trees; status: reviewed.

## 2026-11-09T11:57:42+00:00 — INGEST

- practice/inbox/Dense_spanning_tree/Dense_spanning_tree.cpp → solutions/data-structures/disjoint-set/Dense_spanning_tree.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.
- practice/inbox/First_Non-Bipartite_Edge/First_Non-Bipartite_Edge.cpp → solutions/data-structures/disjoint-set/First_Non-Bipartite_Edge.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.
- practice/inbox/No_refuel/No_refuel.cpp → solutions/data-structures/disjoint-set/No_refuel.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.
- practice/inbox/Oil_business/Oil_business.cpp → solutions/data-structures/disjoint-set/Oil_business.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.
- practice/inbox/Spanning_Tree/Spanning_Tree.cpp → solutions/data-structures/disjoint-set/Spanning_Tree.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.

## 2026-11-08T17:41:39+00:00 — REVIEW

- solutions/arrays-and-counting/AQ_Minimize_Equal_Sum_Subarrays.cpp → solutions/constructive/AQ_Minimize_Equal_Sum_Subarrays.cpp: Outputs the given permutation cyclically shifted left by one (a[1..n-1], a[0]) so equal-sum subarrays with the original are minimized.. Category: constructive; status: reviewed.
- solutions/arrays-and-counting/A_Elections.cpp → solutions/arrays-and-counting/A_Elections.cpp: For each city picks the candidate with the strictly largest vote (lowest index on ties), counts city wins per candidate, then outputs the first candidate with the most wins.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/A_Free_Cash.cpp → solutions/arrays-and-counting/A_Free_Cash.cpp: Counts customers per identical (hour, minute) arrival with a map; the number of cashes needed is the maximum count at any single time.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/A_Guess_the_Maximum.cpp → solutions/arrays-and-counting/A_Guess_the_Maximum.cpp: Any subarray contains an adjacent pair, so the answer is min over adjacent pairs of max(a[i], a[i+1]) minus 1.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/A_Halloumi_Boxes.cpp → solutions/sorting-and-searching/A_Halloumi_Boxes.cpp: With k>1 you can sort via reversals of length 2, so answer YES if k>1 or the array is already sorted, else NO.. Category: sorting-and-searching; status: reviewed.
- solutions/arrays-and-counting/A_Hello_Recursion.cpp → solutions/arrays-and-counting/A_Hello_Recursion.cpp: For each test case simply sums the m input numbers and prints 'Case t: sum'.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/A_Lever.cpp → solutions/arrays-and-counting/A_Lever.cpp: Answer is 1 plus the total excess sum of max(0, a[i]-b[i]) over all positions, since each step removes one unit of excess.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/A_Maximum_of_n_Integers.cpp → solutions/arrays-and-counting/A_Maximum_of_n_Integers.cpp: Finds the max and its last occurrence; answer counts elements after the last max plus 1 if the max is unique.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/A_Milya_and_Two_Arrays.cpp → solutions/arrays-and-counting/A_Milya_and_Two_Arrays.cpp: Decides YES/NO by casework on the number of distinct values in a and b (via sets): need at least 3 distinct sums, so fails only when both have 1 or one has 1 and the other <=2.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/A_Nutrients.cpp → solutions/arrays-and-counting/A_Nutrients.cpp: Sums each nutrient column across all foods and checks every column total reaches its goal a[j].. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/A_Penchick_and_Modern_Monument.cpp → solutions/arrays-and-counting/A_Penchick_and_Modern_Monument.cpp: In the sorted array finds the longest run of equal values; answer is n minus the mode's count since all others must change.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/A_Sakurako_s_Exam.cpp → solutions/math/arithmetic/A_Sakurako_s_Exam.cpp: Signs can balance iff the count of ones a is even and, when the count of twos b is odd, at least two ones exist to cancel the leftover 2.. Category: math/arithmetic; status: reviewed.
- solutions/arrays-and-counting/A_Shooshuns_and_Sequence.cpp → solutions/arrays-and-counting/A_Shooshuns_and_Sequence.cpp: All elements from position k onward must equal a[k-1], else -1; otherwise answer is the last index before k whose value differs from that tail value.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/A_Submission_Bait_II.cpp → solutions/constructive/A_Submission_Bait_II.cpp: Outputs the n consecutive integers n+1..2n, a fixed construction satisfying the required property.. Category: constructive; status: reviewed.
- solutions/arrays-and-counting/A_Team.cpp → solutions/arrays-and-counting/A_Team.cpp: For each problem counts how many of the three friends are sure and adds 1 when at least two are.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/A_The_Rizzler.cpp → solutions/data-structures/ordered-sets/A_The_Rizzler.cpp: Maps each character to the set of string indices containing it; each query removes those indices from the remaining set via set_difference and prints the remaining size. Limitation: Recomputes set_difference over the whole remaining set per query, which can be O(n) per query.. Category: data-structures/ordered-sets; status: reviewed.
- solutions/arrays-and-counting/A_Twice.cpp → solutions/arrays-and-counting/A_Twice.cpp: Counts each value's frequency and sums floor(freq/2) to get the number of disjoint equal pairs.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/A_Voting_for_Photos.cpp → solutions/arrays-and-counting/A_Voting_for_Photos.cpp: First pass finds the maximum like count; second pass returns the first photo whose running count reaches that maximum, i.e. the one that reached it earliest.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/A_zerorush.cpp → solutions/arrays-and-counting/A_zerorush.cpp: Only even values can be zeroed; answer is the minimum |a[i]|/2 over even entries, or -1 if none is even.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/B_Amr_and_The_Large_Array.cpp → solutions/arrays-and-counting/B_Amr_and_The_Large_Array.cpp: Pattern backfill for flashcards: frequency-table. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/B_Big_Segment.cpp → solutions/arrays-and-counting/B_Big_Segment.cpp: Computes the global minimum left end and maximum right end, then finds a segment matching both to cover all others, else -1.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/B_Equal_Rectangles.py → solutions/sorting-and-searching/B_Equal_Rectangles.py: Sorts the 4n sticks and pairs smallest with largest: each consecutive pair must be equal and every rectangle must have the same area a[0]*a[4n-1].. Category: sorting-and-searching; status: reviewed.
- solutions/arrays-and-counting/B_Football_Kit.cpp → solutions/arrays-and-counting/B_Football_Kit.cpp: Counts teams per home color; each team plays home n-1 times plus cnt[its away color] extra, and away n-1 minus that count.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/B_Garland.cpp → solutions/arrays-and-counting/B_Garland.cpp: Counts color frequencies in available sheets and desired garland; if any needed color is missing output -1, else sum of min(have, need) per color.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/B_M_Arrays.cpp → solutions/math/number-theory/B_M_Arrays.cpp: Buckets values by remainder mod m; residue 0 and m/2 give one array each, and each pair (r, m-r) gives 1 + max(0, |cnt_r - cnt_{m-r}| - 1) arrays by alternating.. Category: math/number-theory; status: reviewed.
- solutions/arrays-and-counting/B_Perfect.cpp → solutions/arrays-and-counting/B_Perfect.cpp: Counts solved problems per participant in submission order and records a participant the moment their count reaches m, giving the finishing order.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/B_Perfecto.cpp → solutions/constructive/B_Perfecto.cpp: Starts with [2,1] and appends i in order, but if prefix sum + i would be a perfect square it emits i+1 then i; impossible if n(n+1)/2 is itself a square.. Category: constructive; status: reviewed.
- solutions/arrays-and-counting/B_Store_Statistics.cpp → solutions/prefix-sums/B_Store_Statistics.cpp: Applies each customer's range [a,b] via a difference array, prefix-sums to per-item counts, sorts them and prints the median (average of two middles for even m).. Category: prefix-sums; status: reviewed.
- solutions/arrays-and-counting/B_The_Great_Dying.cpp → solutions/bit-manipulation/B_The_Great_Dying.cpp: Positions never set in any surviving DNA are 'deadly'; a query dies if it has all deadly genes, survives if none, else uncertain. Limitation: Uses std::set lookups per bit; correctness of the dies/survives rule depends on the problem statement.. Category: bit-manipulation; status: reviewed.
- solutions/arrays-and-counting/B_Valerii_Against_Everyone.cpp → solutions/arrays-and-counting/B_Valerii_Against_Everyone.cpp: Since 2^b values with equal exponents allow equal-sum disjoint subarrays, answer YES iff some exponent b repeats (set size < n).. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/B_XOR_Subarrays.cpp → solutions/bit-manipulation/B_XOR_Subarrays.cpp: Each element's subarray count parity decides its contribution: for even n the total XOR is 0, for odd n it is the XOR of elements at even indices.. Category: bit-manipulation; status: reviewed.
- solutions/arrays-and-counting/C_Fatima_s_Collection.cpp → solutions/arrays-and-counting/C_Fatima_s_Collection.cpp: The answer is simply the maximum element of the array.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/C_Lose_it.cpp → solutions/greedy/C_Lose_it.cpp: Greedily builds 4-8-15-16-23-42 chains left to right by counting partial sequences at each stage and promoting one when the next number arrives; answer is n - 6 * completed chains.. Category: greedy; status: reviewed.
- solutions/arrays-and-counting/C_Made_Up.cpp → solutions/arrays-and-counting/C_Made_Up.cpp: Builds c[i] = b[c_input[i]], counts its values in a map, and sums map[a[i]] over all i to count triples with A_i = B_{C_j}.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/C_Mex_Min.cpp → solutions/two-pointers-and-sliding-window/C_Mex_Min.cpp: Slides a window of length m keeping value frequencies and a set of missing values 0..n; the window mex is the set's smallest element, minimized over all windows.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/arrays-and-counting/D_Daydream.cpp → solutions/arrays-and-counting/D_Daydream.cpp: Pattern backfill for flashcards: frequency-table. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/D_Mix_Plate.cpp → solutions/math/arithmetic/D_Mix_Plate.cpp: Counts 'a's in s, multiplies by full repetitions n/|s|, then adds 'a's in the first n%|s| characters.. Category: math/arithmetic; status: reviewed.
- solutions/arrays-and-counting/D_Repetitions.py → solutions/strings/D_Repetitions.py: Scans the string tracking the current run length of equal adjacent characters and keeps the maximum run.. Category: strings; status: reviewed.
- solutions/arrays-and-counting/E_Man_of_the_Match.cpp → solutions/arrays-and-counting/E_Man_of_the_Match.cpp: Scores each of 22 players as a + 20*b and outputs the first player with the strictly highest score.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/E_Sum_of_Subarrays.cpp → solutions/arrays-and-counting/E_Sum_of_Subarrays.cpp: For each query sums a[k] * (k-l+1) * (r-k+1), the number of subarrays of [l,r] containing k, giving the sum of all subarray sums. Limitation: O(n) per query; no precomputation across queries.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/G_Stamina.cpp → solutions/math/arithmetic/G_Stamina.cpp: The squared-distance cost is minimized at the mean, so it evaluates the integer floor(mean) and ceil(mean) and takes the smaller sum of squares. Limitation: Accumulates pow() doubles into an int.. Category: math/arithmetic; status: reviewed.
- solutions/arrays-and-counting/H_Play_Snuke.cpp → solutions/arrays-and-counting/H_Play_Snuke.cpp: Among shops where stock x[i] exceeds the time a[i] to arrive, prints the minimum price, or -1 if none.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/H_Score_High.cpp → solutions/arrays-and-counting/H_Score_High.cpp: Reads four scores and prints the maximum.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/H_Shadow_Sum.cpp → solutions/arrays-and-counting/H_Shadow_Sum.cpp: Scans from right to left keeping a set of seen values; adds a[i] only if neither a[i] nor -a[i] appeared later, so each absolute value counts its last occurrence.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/I_Remove_It.cpp → solutions/arrays-and-counting/I_Remove_It.cpp: Reads the array and prints every element not equal to x, preserving order.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/J_Counting_Rectangles.cpp → solutions/prefix-sums/J_Counting_Rectangles.cpp: Adds h*w area at cell (h,w) in a 1001x1001 grid, builds 2D prefix sums, and answers each query as the inclusion-exclusion sum over the strict interior (h1,h2)x(w1,w2).. Category: prefix-sums; status: reviewed.
- solutions/arrays-and-counting/Lurak Gya.cpp → solutions/arrays-and-counting/Lurak Gya.cpp: Counts how many of the n values are strictly less than p.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/Number_of_Equal.cpp → solutions/arrays-and-counting/Number_of_Equal.cpp: Pattern backfill for flashcards: frequency-table. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/Q_Food_for_Animals.cpp → solutions/math/arithmetic/Q_Food_for_Animals.cpp: Dedicated food a and b cover dogs and cats first; the universal food c must cover the shortfalls max(0,x-a)+max(0,y-b), so check c stays nonnegative.. Category: math/arithmetic; status: reviewed.
- solutions/arrays-and-counting/USACO_Block_Game.cpp → solutions/arrays-and-counting/USACO_Block_Game.cpp: For each two-sided board takes, per letter, the max of its counts on the front and back word, and sums these maxima over boards. Limitation: Indexes an unordered_map<char,int> with integer keys j+'a'; works but relies on implicit conversion.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/USACO_Why_Did_the_Cow_Cross_the_Road_II.py → solutions/brute-force-and-backtracking/USACO_Why_Did_the_Cow_Cross_the_Road_II.py: For every pair of letters, sorts their first/last occurrence positions and counts the pair if the pattern is interleaved ABAB or BABA (crossing paths).. Category: brute-force-and-backtracking; status: reviewed.
- solutions/arrays-and-counting/USACO_Why_Did_the_Cow_Cross_the_Road_III.cpp → solutions/simulation/USACO_Why_Did_the_Cow_Cross_the_Road_III.cpp: Sorts cows by arrival time and simulates the single gate: time = max(time, arrival) + duration; the final time is the answer.. Category: simulation; status: reviewed.
- solutions/arrays-and-counting/Why_did_the_Cow_Cross_the_Road_2.cpp → solutions/two-pointers-and-sliding-window/Why_did_the_Cow_Cross_the_Road_2.cpp: Marks broken signals and slides a fixed window of length k, maintaining the broken count; answer is the minimum count over all windows.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/arrays-and-counting/amalgamated_artichokes.cpp → solutions/arrays-and-counting/amalgamated_artichokes.cpp: Computes each price with the formula and tracks the running maximum so far; the largest decline is max(runningMax - currentPrice).. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/arrays.py → solutions/sorting-and-searching/arrays.py: Both arrays are sorted, so picking k from A and m from B works iff the k-th smallest of A is less than the m-th largest of B (a[k-1] < b[-m]).. Category: sorting-and-searching; status: reviewed.
- solutions/arrays-and-counting/at-removeminedges.cpp → solutions/arrays-and-counting/at-removeminedges.cpp: Normalizes each edge as (min,max) in a set and counts self-loops and repeated edges as the edges to remove.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/bookingaroom.cpp → solutions/arrays-and-counting/bookingaroom.cpp: Marks booked rooms in a boolean array and prints the first unmarked room or 'too late'.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/cf-A_Sereja_and_Bottles.cpp → solutions/brute-force-and-backtracking/cf-A_Sereja_and_Bottles.cpp: For each bottle checks in O(n^2) whether some other bottle's opener brand b[j] equals its brand a[i]; answer is the number of bottles with no such opener.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/arrays-and-counting/cf-A_Winner.cpp → solutions/arrays-and-counting/cf-A_Winner.cpp: Totals final scores per name to find max m and the tied leaders, then replays rounds and picks the first leader whose running score reaches at least m.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/cf-A_Young_Physicist.cpp → solutions/arrays-and-counting/cf-A_Young_Physicist.cpp: Sums the x, y and z force components separately; equilibrium iff all three sums are zero.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/cf-evenarray.cpp → solutions/arrays-and-counting/cf-evenarray.cpp: Pattern backfill for flashcards: parity-and-invariants. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/cf-youngphysicist.cpp → solutions/arrays-and-counting/cf-youngphysicist.cpp: Sums the x, y and z force components separately; equilibrium iff all three sums are zero.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/cses-collectingnumbers.cpp → solutions/arrays-and-counting/cses-collectingnumbers.cpp: Records the position of each value; every time pos[i+1] < pos[i] a new round is needed, so the answer is 1 plus the number of such inversions.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/cses-distinctnumbers.cpp → solutions/arrays-and-counting/cses-distinctnumbers.cpp: Inserts all values into a set and prints its size as the count of distinct numbers.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/cses-maximumsubarraysum.cpp → solutions/dynamic-programming/kadane/cses-maximumsubarraysum.cpp: Kadane: current = max(x, current + x) restarts when the running sum hurts, and the answer is the best current seen.. Category: dynamic-programming/kadane; status: reviewed.
- solutions/arrays-and-counting/cses-rectanglecutting.cpp → solutions/dynamic-programming/general/cses-rectanglecutting.cpp: dp[w][h] = 0 for squares, else the min over every vertical cut k of dp[k][h]+dp[w-k][h]+1 and every horizontal cut similarly. Limitation: O(w*h*(w+h)) bottom-up DP over rectangle dimensions.. Category: dynamic-programming/general; status: reviewed.
- solutions/arrays-and-counting/cta.cpp → solutions/arrays-and-counting/cta.cpp: For each query builds a frequency map of a[i..j] and prints the unique mode, or 0 if the top frequency is tied. Limitation: O(n) per query; the max/second-max update logic looks fragile for ties.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/distinct-colors.py → solutions/arrays-and-counting/distinct-colors.py: For each test case prints the maximum of the given numbers.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/emoogle_balance.cpp → solutions/arrays-and-counting/emoogle_balance.cpp: For each case counts nonzero values as +1 and zero values as -1 and prints the balance.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/eww.py → solutions/arrays-and-counting/eww.py: Pattern backfill for flashcards: frequency-table. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/good_subarrays.cpp → solutions/prefix-sums/good_subarrays.cpp: Subarray sum equals length iff prefix[i]-i is equal at both ends, so it counts each key prefix[i]-(i+1) (plus initial 0) and adds C(cnt,2) per key.. Category: prefix-sums; status: reviewed.
- solutions/arrays-and-counting/horror_dash.cpp → solutions/arrays-and-counting/horror_dash.cpp: For each case prints the maximum creature speed, since the caravan must be at least as fast as the fastest.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/k_distinct_subarrays.py → solutions/two-pointers-and-sliding-window/k_distinct_subarrays.py: Expands r, shrinks l while the window has more than k distinct values (tracked with a dict), and adds r-l+1 subarrays ending at r.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/arrays-and-counting/kattis-batterup.cpp → solutions/arrays-and-counting/kattis-batterup.cpp: Averages only the at-bats that are not walks (-1 values) and prints the slugging percentage.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/kattis-fastfoodprizes.cpp → solutions/arrays-and-counting/kattis-fastfoodprizes.cpp: Each prize can be claimed min over its required stickers' counts times; total cash is sum of that minimum times the prize value.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/kattis-jollyjumpers.cpp → solutions/arrays-and-counting/kattis-jollyjumpers.cpp: Marks each adjacent absolute difference in a boolean array and checks that every value 1..n-1 is present. Limitation: Indexes b[x] with x up to any difference; out-of-bounds if a difference >= n.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/kattis-lostlineup.cpp → solutions/arrays-and-counting/kattis-lostlineup.cpp: Person i+2 with d people ahead of them is placed directly at index d+1 (person 1 at index 0), reconstructing the line in O(n).. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/kattis-pet.cpp → solutions/arrays-and-counting/kattis-pet.cpp: Sums four grades for each of five contestants and reports the one with the strictly largest total.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/kattis-pokerhand.cpp → solutions/arrays-and-counting/kattis-pokerhand.cpp: Counts card ranks (first char) with a map and prints the maximum frequency.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/kattis-vote.cpp → solutions/arrays-and-counting/kattis-vote.cpp: Finds the max vote count; tie on max means no winner, otherwise majority if max > total/2, else minority, reporting that candidate's index.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/licensetolaunch.cpp → solutions/arrays-and-counting/licensetolaunch.cpp: Prints the index of the first minimum value in the array.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/missing-number.cpp → solutions/math/arithmetic/missing-number.cpp: Missing number = n(n+1)/2 minus the sum of the given n-1 numbers.. Category: math/arithmetic; status: reviewed.
- solutions/arrays-and-counting/open-credit-system.cpp → solutions/arrays-and-counting/open-credit-system.cpp: Tracks the running maximum earlier score and maximizes senior - current, updating the max when a later score exceeds it.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/registration_system.py → solutions/strings/registration_system.py: Keeps a dict of name counts; prints OK on first occurrence, else name + previous count, then increments.. Category: strings; status: reviewed.
- solutions/arrays-and-counting/repetitions.cpp → solutions/strings/repetitions.cpp: Scans adjacent characters counting the current run of equal letters and keeps the longest run length.. Category: strings; status: reviewed.
- solutions/arrays-and-counting/spoj-intest.cpp → solutions/math/number-theory/spoj-intest.cpp: Counts how many input numbers are divisible by k.. Category: math/number-theory; status: reviewed.
- solutions/arrays-and-counting/statistics.cpp → solutions/arrays-and-counting/statistics.cpp: For each case tracks min and max of the values and prints min, max and their range.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/trace_of_matrix.py → solutions/prefix-sums/trace_of_matrix.py: Builds diagonal prefix sums p[i][j] = mat[i][j] + p[i-1][j-1] and takes the max ending on the last row or last column as the best full diagonal trace.. Category: prefix-sums; status: reviewed.
- solutions/arrays-and-counting/uva-google-is-feeling-lucky.cpp → solutions/arrays-and-counting/uva-google-is-feeling-lucky.cpp: Finds the maximum relevance among 10 URLs and prints all URLs having it in input order.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/yellowandredcard.cpp → solutions/arrays-and-counting/yellowandredcard.cpp: Yellow adds 1 and red adds 2 to a player's count in a map; a player is ejected once their count reaches 2.. Category: arrays-and-counting; status: reviewed.
- solutions/binary-search/1.py → solutions/sorting-and-searching/1.py: For each split x and n-x, counts paints with a_i >= x and a_i >= n-x via bisect on sorted a, multiplies, and subtracts pairs where the same paint is used twice.. Category: sorting-and-searching; status: reviewed.
- solutions/binary-search/AB_Klee_s_SUPER_DUPER_LARGE_Array.cpp → solutions/binary-search/AB_Klee_s_SUPER_DUPER_LARGE_Array.cpp: Prefix sums of the arithmetic array are S(i)=ik+i(i-1)/2; binary search the largest i with 2S(i) <= total and check neighbors for min |2S(i)-total|.. Category: binary-search; status: reviewed.
- solutions/binary-search/A_Drink_Accordingly.cpp → solutions/sorting-and-searching/A_Drink_Accordingly.cpp: Sorts prices once and answers each budget x with lower_bound(x+1), the number of shops with price <= x.. Category: sorting-and-searching; status: reviewed.
- solutions/binary-search/Aggressive_cows.cpp → solutions/binary-search/Aggressive_cows.cpp: Binary searches the minimum distance; check greedily places cows left to right on sorted stalls whenever the gap from the previous cow is >= dist.. Category: binary-search; status: reviewed.
- solutions/binary-search/B_Bessie_And_Rounding.cpp → solutions/binary-search/B_Bessie_And_Rounding.cpp: If x<y doubles x until it reaches y; if x>y repeatedly binary searches the smallest m with (3m+1)/2 > x to step x down to the largest preimage, counting steps until y >= m (impossible if y<3).. Category: binary-search; status: reviewed.
- solutions/binary-search/B_Burning_Midnight_Oil.cpp → solutions/binary-search/B_Burning_Midnight_Oil.cpp: Binary searches the minimal starting v; check sums v + v/k + v/k^2 + ... until the term hits 0 and tests it reaches n lines. Limitation: Uses int(pow(k,i)) floating-point powers inside the check.. Category: binary-search; status: reviewed.
- solutions/binary-search/B_Chat_Online.cpp → solutions/binary-search/B_Chat_Online.cpp: For each shift t in [l,r] and each of X's intervals shifted by t, binary searches Z's sorted disjoint intervals for any overlap; counts shifts with at least one overlap.. Category: binary-search; status: reviewed.
- solutions/binary-search/B_George_and_Round.cpp → solutions/greedy/B_George_and_Round.cpp: Sorts required difficulties and for each takes the smallest prepared problem >= it from a multiset (lower_bound + erase); unmatched requirements are new problems to write.. Category: greedy; status: reviewed.
- solutions/binary-search/B_Getting_Points.cpp → solutions/binary-search/B_Getting_Points.cpp: Binary searches the max rest days x; check gives points (n-x)*l plus min(total tasks ceil(n/7), 2*(n-x)) * t and compares with P.. Category: binary-search; status: reviewed.
- solutions/binary-search/B_Interesting_drink.cpp → solutions/sorting-and-searching/B_Interesting_drink.cpp: Sorts shop prices once and answers each budget with upper_bound(x), the number of shops with price <= x.. Category: sorting-and-searching; status: reviewed.
- solutions/binary-search/B_Maximum_Median.cpp → solutions/binary-search/B_Maximum_Median.cpp: Sorts, then binary searches the median value x; check sums max(0, x - a[i]) over the upper half i >= n/2 and compares with k.. Category: binary-search; status: reviewed.
- solutions/binary-search/B_Points_on_Plane.cpp → solutions/binary-search/B_Points_on_Plane.cpp: Binary searches the smallest m with (m+1)^2 >= n, i.e. ceil(sqrt(n)) - 1, which is the minimum max cost to place n points.. Category: binary-search; status: reviewed.
- solutions/binary-search/B_Vanya_and_Lanterns.cpp → solutions/binary-search/B_Vanya_and_Lanterns.cpp: Floating binary search on radius d: sorted lanterns must have gaps <= 2d, the first at most d from 0 and the last at most d from l.. Category: binary-search; status: reviewed.
- solutions/binary-search/B_Worms.cpp → solutions/prefix-sums/B_Worms.cpp: Builds cumulative pile end labels with a prefix sum and answers each worm label with upper_bound on those ends to find its pile. Limitation: Prefix values are shifted (x starts at 1), relying on upper_bound semantics to map labels to piles.. Category: prefix-sums; status: reviewed.
- solutions/binary-search/C_2_Skibidus_and_Fanum_Tax_hard_version.cpp → solutions/greedy/C_2_Skibidus_and_Fanum_Tax_hard_version.cpp: Sorts b, sets a[0] to min(a0, b0-a0), then for each next element uses lower_bound(prev + a[i]) to find the smallest b making b-a[i] >= prev and keeps the smaller valid value.. Category: greedy; status: reviewed.
- solutions/binary-search/C_C.cpp → solutions/binary-search/C_C.cpp: Binary searches the largest x such that a greedy left-to-right scan can cut at least k pieces, cutting whenever a running counter reaches x.. Category: binary-search; status: reviewed.
- solutions/binary-search/C_Fady_Ya_baraaaa_el_mat_3_am_feeeen.cpp → solutions/sorting-and-searching/C_Fady_Ya_baraaaa_el_mat_3_am_feeeen.cpp: Sorts heights, precomputes prefix costs of pairing neighbors (H1-H0, H3-H2, ...) and suffix costs; for each extra value x finds its slot via lower_bound and pairs it with the even-indexed H to minimize total.. Category: sorting-and-searching; status: reviewed.
- solutions/binary-search/C_Flower_City_Fence.cpp → solutions/sorting-and-searching/C_Flower_City_Fence.cpp: The fence is symmetric iff for every height i the number of boards with a >= i (via lower_bound on sorted a) equals the i-th board's height; requires a[0] == n.. Category: sorting-and-searching; status: reviewed.
- solutions/binary-search/C_ICPC_Practice.cpp → solutions/binary-search/C_ICPC_Practice.cpp: Target height is mx or mx+1; binary searches days where odd days give +1 and even days +2, greedily spending even days on diff/2 then odd days on the rest.. Category: binary-search; status: reviewed.
- solutions/binary-search/C_K_th_root.cpp → solutions/math/arithmetic/C_K_th_root.cpp: Handles sign/zero cases, then approximates log10 of the big number from its leading 15 digits plus length and prints floor(log10(n)/k)+1, the digit count of its k-th root.. Category: math/arithmetic; status: reviewed.
- solutions/binary-search/C_Limited_Repainting.cpp → solutions/binary-search/C_Limited_Repainting.cpp: Binary searches the max allowed penalty x; cells with penalty > x must be correct, so count blue segments among those cells (ignoring cheap ones) and require <= k.. Category: binary-search; status: reviewed.
- solutions/binary-search/C_Morco.cpp → solutions/dynamic-programming/sequences/C_Morco.cpp: Patience sorting LIS: keeps tails where tails[len] is the smallest ending value, replacing the lower_bound position or appending; answer is tails size.. Category: dynamic-programming/sequences; status: reviewed.
- solutions/binary-search/C_Traffic_Light.cpp → solutions/binary-search/C_Traffic_Light.cpp: Doubles the cyclic string, collects 'g' positions, and for each occurrence of color c in the first copy uses lower_bound to find the next green; answer is the max wait.. Category: binary-search; status: reviewed.
- solutions/binary-search/C_Two_Colors.cpp → solutions/sorting-and-searching/C_Two_Colors.cpp: For each split (i, n-i) counts colors with a >= i and a >= n-i via lower_bound, multiplies, and subtracts colors satisfying both since one color cannot paint both parts.. Category: sorting-and-searching; status: reviewed.
- solutions/binary-search/D_1_Magic_Powder_1.cpp → solutions/binary-search/D_1_Magic_Powder_1.cpp: Binary searches the cookie count c; the needed magic powder is sum max(0, a[i]*c - b[i]) with early exit when it exceeds k.. Category: binary-search; status: reviewed.
- solutions/binary-search/D_2_Magic_Powder_2.cpp → solutions/binary-search/D_2_Magic_Powder_2.cpp: Binary searches the cookie count up to 1e10 in long long; needed powder is sum max(0, a[i]*c - b[i]) with early exit once above k.. Category: binary-search; status: reviewed.
- solutions/binary-search/D_Counting_Points.cpp → solutions/intervals/D_Counting_Points.cpp: For every row y, each circle contributes x-interval [x-dx, x+dx] with dx = floor(sqrt(r^2-y^2)); intervals per row are sorted and merged, and lengths summed (doubled for y != 0). Limitation: Uses sqrt on doubles; potential off-by-one for large r without a correction step.. Category: intervals; status: reviewed.
- solutions/binary-search/D_Javed_Nihari.cpp → solutions/binary-search/D_Javed_Nihari.cpp: Binary searches the max allowed segment range x; greedy check starts a new segment whenever max-min of the current one exceeds x and requires at most k segments.. Category: binary-search; status: reviewed.
- solutions/binary-search/E_Baby_Baraa_playing_with_LEGO.cpp → solutions/data-structures/range-queries/E_Baby_Baraa_playing_with_LEGO.cpp: Offline: sweeps r, storing last occurrence of each value in a min segment tree over values; for query [l,r] descends to the first value whose last occurrence < l (the range mex).. Category: data-structures/range-queries; status: reviewed.
- solutions/binary-search/E_Building_an_Aquarium.cpp → solutions/binary-search/E_Building_an_Aquarium.cpp: Binary searches the tank height h; water needed is sum of (h - a[i]) over columns below h, with early exit once it exceeds w.. Category: binary-search; status: reviewed.
- solutions/binary-search/E_Cardboard_for_Pictures.cpp → solutions/binary-search/E_Cardboard_for_Pictures.cpp: Binary searches border width b where total area sum (s_i + 2b)^2 is monotone in b, stopping when it equals c exactly; overflow is capped at LLONG_MAX.. Category: binary-search; status: reviewed.
- solutions/binary-search/E_Cut_in_Half.cpp → solutions/binary-search/E_Cut_in_Half.cpp: Binary searches the largest piece length L such that the total pieces, sum of min(a/L, K+1) per stick, is at least X.. Category: binary-search; status: reviewed.
- solutions/binary-search/E_Eating_Queries.cpp → solutions/prefix-sums/E_Eating_Queries.cpp: Sorts candies descending and builds prefix sums; each query is the first prefix reaching x via lower_bound (+1), or -1 if the total is too small.. Category: prefix-sums; status: reviewed.
- solutions/binary-search/E_Insane_Problem.cpp → solutions/binary-search/E_Insane_Problem.cpp: Enumerates each power k^n <= r2 and binary searches the smallest and largest x in [l1,r1] with x*k^n in [l2,r2], summing the range sizes.. Category: binary-search; status: reviewed.
- solutions/binary-search/E_Laser_Takahashi.cpp → solutions/geometry/E_Laser_Takahashi.cpp: Converts each point to its polar angle via atan2 in [0,360), sorts angles, and counts points swept clockwise from a to b with upper_bound - lower_bound, splitting into two ranges on wraparound. Limitation: Floating-point angles can make collinear points compare unequal.. Category: geometry; status: reviewed.
- solutions/binary-search/E_Laser_Takahashi.py → solutions/geometry/E_Laser_Takahashi.py: Converts each point to its polar angle with atan2 in [0, 2pi), sorts angles, and answers a clockwise sweep from a to b with bisect counts, splitting into [0,a] and [b,2pi) on wraparound. Limitation: Floating-point angles can make collinear points compare unequal.. Category: geometry; status: reviewed.
- solutions/binary-search/E_Robin_Hood_in_Town.cpp → solutions/binary-search/E_Robin_Hood_in_Town.cpp: Binary searches the gold x added to the richest; check counts people below half the new average via lower_bound on sorted a and requires more than n/2 unhappy; n <= 2 is impossible. Limitation: Recomputes accumulate per check (O(n) per step) and compares against a floating average.. Category: binary-search; status: reviewed.
- solutions/binary-search/E_Scuza.cpp → solutions/prefix-sums/E_Scuza.cpp: Builds prefix sums of heights and prefix maxima of steps; for leg length k the reachable prefix ends at upper_bound(prefixMax, k), and the answer is that prefix sum.. Category: prefix-sums; status: reviewed.
- solutions/binary-search/Eko.cpp → solutions/binary-search/Eko.cpp: Binary searches the saw height h; wood collected is sum max(0, a[i]-h) and h is feasible if it reaches m, maximizing h.. Category: binary-search; status: reviewed.
- solutions/binary-search/F_1_Guess_the_K_th_Zero_Easy_version.cpp → solutions/binary-search/F_1_Guess_the_K_th_Zero_Easy_version.cpp: Interactive: for each k binary searches positions, querying sum on [l, mid] to count zeros; moves right while accumulating zeros to the left until the k-th zero is found.. Category: binary-search; status: reviewed.
- solutions/binary-search/F_Brightness_Begins.cpp → solutions/binary-search/F_Brightness_Begins.cpp: Bulbs left on are non-squares, so binary searches the smallest n with n - floor(sqrt(n)) >= k, computing an exact integer sqrt with sqrtl plus correction.. Category: binary-search; status: reviewed.
- solutions/binary-search/F_Yet_Another_Problem_About_Pairs_Satisfying_an_Inequality.cpp → solutions/sorting-and-searching/F_Yet_Another_Problem_About_Pairs_Satisfying_an_Inequality.cpp: Keeps the sorted list of indices i with a_i < i; for each such j adds the number of valid i < a_j via lower_bound, counting pairs a_i < i < a_j < j.. Category: sorting-and-searching; status: reviewed.
- solutions/binary-search/G_Bowling_Frame.cpp → solutions/binary-search/G_Bowling_Frame.cpp: Uses binary search on triangular numbers k(k+1)/2 to find how many full rows the larger color fills, then lets the smaller color complete the partial row and extend more rows via a second triangular-sum search.. Category: binary-search; status: reviewed.
- solutions/binary-search/G_Queries_about_less_or_equal_elements.cpp → solutions/sorting-and-searching/G_Queries_about_less_or_equal_elements.cpp: Sorts a once and answers each b_j with upper_bound(a, b_j), the count of elements <= b_j.. Category: sorting-and-searching; status: reviewed.
- solutions/binary-search/G_Souvenirs.cpp → solutions/greedy/G_Souvenirs.cpp: For each requirement k_i takes the cheapest remaining item >= k_i from a multiset (lower_bound + erase), summing costs or printing -1 if none exists.. Category: greedy; status: reviewed.
- solutions/binary-search/H_Leftover_Recipes.cpp → solutions/brute-force-and-backtracking/H_Leftover_Recipes.cpp: Enumerates x = dishes of A from 0 to max(q), then makes y = min over ingredients of (q[i]-x*a[i])/b[i] dishes of B; answer is max x+y.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/binary-search/H_Number_of_Pairs.cpp → solutions/binary-search/H_Number_of_Pairs.cpp: Counts pairs with sum in [l,r] as count(sum<=r) - count(sum<=l-1), each computed by fixing i and upper_bound for X-a[i] in the sorted suffix.. Category: binary-search; status: reviewed.
- solutions/binary-search/H_Zaglol_vs_the_British_Occupation.cpp → solutions/binary-search/H_Zaglol_vs_the_British_Occupation.cpp: Sorts ascending so cheapest items come first, builds prefix sums, and per query upper_bound(pref, x)-1 gives the max number of items affordable.. Category: binary-search; status: reviewed.
- solutions/binary-search/J_Magic_Ship.cpp → solutions/binary-search/J_Magic_Ship.cpp: Binary searches days D: wind shift = (D/n) full cycles plus a partial prefix; feasible iff Manhattan distance from shifted start to target is <= D.. Category: binary-search; status: reviewed.
- solutions/binary-search/K_The_Meeting_Place_Cannot_Be_Changed.cpp → solutions/binary-search/K_The_Meeting_Place_Cannot_Be_Changed.cpp: Real-valued binary search on time T: each friend reaches [x-vT, x+vT]; feasible iff the intersection of all these intervals is non-empty.. Category: binary-search; status: reviewed.
- solutions/binary-search/M_Mafia.cpp → solutions/binary-search/M_Mafia.cpp: Binary searches rounds x in [max a, sum a]; x rounds work iff the total spare supervisor slots sum(x - a[i]) is at least x.. Category: binary-search; status: reviewed.
- solutions/binary-search/Monster_Game.cpp → solutions/binary-search/Monster_Game.cpp: Pattern backfill for flashcards: sorted-lookup. Category: binary-search; status: reviewed.
- solutions/binary-search/O_Trinity.cpp → solutions/binary-search/O_Trinity.cpp: For each adjacent smallest pair a[l],a[l+1] in sorted order, lower_bound finds the last element < a[l]+a[l+1]; keeps that window and changes the other n-(r-l+1). Limitation: Source comment says UNABLE TO SOLVE.. Category: binary-search; status: reviewed.
- solutions/binary-search/T_Set.cpp → solutions/binary-search/T_Set.cpp: Binary searches the smallest x with x*k > r; every value in [l, x) still has its k-th multiple within range, so answer is x - l (k=1 handled separately).. Category: binary-search; status: reviewed.
- solutions/binary-search/The_Wave.cpp → solutions/binary-search/The_Wave.cpp: Sorts the polynomial roots; a query equal to a root gives 0, otherwise the parity of the number of roots below x (lower_bound) decides the sign.. Category: binary-search; status: reviewed.
- solutions/binary-search/TripTastic.cpp → solutions/binary-search/TripTastic.cpp: Builds a 2D prefix-sum matrix, then for each occupied cell binary searches the smallest square radius whose clamped sum is >= k+1; takes the minimum.. Category: binary-search; status: reviewed.
- solutions/binary-search/array_division.py → solutions/binary-search/array_division.py: Binary searches the max subarray sum in [max x, sum x]; check greedily packs elements left to right and opens a new segment when exceeding mid, failing if >k segments.. Category: binary-search; status: reviewed.
- solutions/binary-search/bake_fishes.py → solutions/binary-search/bake_fishes.py: Binary searches the number of items x; feasible iff total shortfall sum(max(0, a[i]*x - b[i])) fits in the k units of magic powder.. Category: binary-search; status: reviewed.
- solutions/binary-search/cf-cellularnetwork.cpp → solutions/binary-search/cf-cellularnetwork.cpp: For each city, lower_bound/upper_bound in sorted tower positions gives the nearest tower on each side; answer is the max over cities of the nearest distance.. Category: binary-search; status: reviewed.
- solutions/binary-search/cf-eugeny-playlist.cpp → solutions/binary-search/cf-eugeny-playlist.cpp: Builds cumulative play-time prefix sums of c*t per song, then lower_bound of each moment x in that prefix array gives the song index.. Category: binary-search; status: reviewed.
- solutions/binary-search/covid.py → solutions/binary-search/covid.py: Runs Floyd-Warshall for all-pairs distances, then binary searches radius D, checking feasibility by greedily picking the centre covering the most uncovered nodes, up to K times. Limitation: Greedy max-coverage check is a heuristic for k-centre and is not guaranteed optimal.. Category: binary-search; status: reviewed.
- solutions/binary-search/factory_machines.cpp → solutions/binary-search/factory_machines.cpp: Binary searches time x; machines produce sum(x / k_i) products, and the smallest x reaching t is the answer (upper bound min time * t).. Category: binary-search; status: reviewed.
- solutions/binary-search/kattis-roompainting.cpp → solutions/binary-search/kattis-roompainting.cpp: Sorts can sizes and, for each colour need, lower_bound picks the smallest can >= need; sums the waste (can - need).. Category: binary-search; status: reviewed.
- solutions/binary-search/luchu_bandr.cpp → solutions/binary-search/luchu_bandr.cpp: On a sorted array, the element before lower_bound(h) is the tallest strictly shorter and upper_bound(h) is the shortest strictly taller; prints X when missing.. Category: binary-search; status: reviewed.
- solutions/binary-search/magic_powder_ii.cpp → solutions/binary-search/magic_powder_ii.cpp: Binary searches cookie count x up to 2e11; feasible iff the summed shortfall max(0, x*required - have) stays within k, with early exit once it exceeds k. Limitation: x*required uses uint64 and can overflow for x near 2e11 with large required; the subtraction mixes uint64 into ll need.. Category: binary-search; status: reviewed.
- solutions/binary-search/maximum_median.cpp → solutions/binary-search/maximum_median.cpp: Sorts, then binary searches target median x in [a[n/2], a[n/2]+k]; cost is raising every element in the upper half below x up to x, must be <= k.. Category: binary-search; status: reviewed.
- solutions/binary-search/moobuzz.cpp → solutions/binary-search/moobuzz.cpp: Binary searches the smallest m where count of non-fizz/buzz numbers m - m/3 - m/5 + m/15 (inclusion-exclusion) reaches n.. Category: binary-search; status: reviewed.
- solutions/binary-search/poinsnoned_dagger.py → solutions/binary-search/poinsnoned_dagger.py: Binary searches poison duration k; damage = sum of min(k, gap between attacks) plus k for the last attack, and the smallest k with damage >= h wins.. Category: binary-search; status: reviewed.
- solutions/binary-search/roots.py → solutions/binary-search/roots.py: Hand-written binary search returns the insertion index of x in sorted roots (or -1 if it is a root); parity of roots above x (n - idx) decides POSITIVE/NEGATIVE. Limitation: Prints the debug index idx before the answer and misspells POSITIVE as POSTIVE.. Category: binary-search; status: reviewed.
- solutions/binary-search/utpc-3-11-a.cpp → solutions/binary-search/utpc-3-11-a.cpp: Binary searches the largest mid with mid*(mid/2) + (mid odd ? (mid+1)/2 : 0) <= n, a monotone closed-form count.. Category: binary-search; status: reviewed.
- solutions/binary-search/utpc-3-11-e.cpp → solutions/binary-search/utpc-3-11-e.cpp: Binary searches the smallest x where h minus sum a[i].first * max(0, a[i].second - x) stays positive; damage only counts the excess above x.. Category: binary-search; status: reviewed.
- solutions/binary-search/uva-jollo.cpp → solutions/greedy/uva-jollo.cpp: Keeps both hands in sets; the princess beats the prince's smallest card with upper_bound, and the answer is the smallest unused card that the princess cannot beat twice.. Category: greedy; status: reviewed.
- solutions/binary-search/uva-smallfactors.cpp → solutions/binary-search/uva-smallfactors.cpp: Precomputes every 2^i * 3^j into a std::set, then answers each m with set.lower_bound(m). Limitation: pow(2,i)*pow(3,j) for i,j up to 30 exceeds 64-bit range; converting those doubles to ll is undefined.. Category: binary-search; status: reviewed.
- solutions/binary-search/uva-throughthedesert.cpp → solutions/binary-search/uva-throughthedesert.cpp: Real-valued binary search on tank capacity; each check simulates the trip segment by segment with current consumption plus leak count, refilling at Gas and clearing leaks at Mechanic.. Category: binary-search; status: reviewed.
- solutions/bit-manipulation/AA_Red_Scarf.cpp → solutions/bit-manipulation/AA_Red_Scarf.cpp: XOR of all values equals the XOR of the hidden numbers, so each person's number is total ^ a[i] since a[i] excludes their own.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/AG_Powers_Of_Two.cpp → solutions/bit-manipulation/AG_Powers_Of_Two.cpp: Starts from the set bits of n (popcount is the minimum count, impossible if k is smaller), then repeatedly splits the largest power into two halves until k terms.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/AH_And_It_s_Non_Zero.cpp → solutions/bit-manipulation/AH_And_It_s_Non_Zero.cpp: Precomputes per-bit prefix counts of zeros over 1..2e5; for [l,r] the answer is the min over bit positions of zeros in that bit (elements to delete to keep that bit).. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/AI_Johnny_and_His_Hobbies.cpp → solutions/brute-force-and-backtracking/AI_Johnny_and_His_Hobbies.cpp: Tries every k in 1..1023 and checks whether the set {s ^ k} equals the original set; prints the first k that works or -1.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/bit-manipulation/A_And_Zero.cpp → solutions/bit-manipulation/A_And_Zero.cpp: Pattern backfill for flashcards: per-bit-reasoning. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/A_Bits.cpp → solutions/bit-manipulation/A_Bits.cpp: Starting from l, greedily ORs in bits from lowest to highest while the value stays <= r, maximizing popcount and then minimizing the value.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/A_Flipping_bits.cpp → solutions/bit-manipulation/A_Flipping_bits.cpp: Reads the value as a 32-bit unsigned and prints ~n to flip every bit.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/A_Not_Greater.cpp → solutions/bit-manipulation/A_Not_Greater.cpp: Answer is 2^popcount(n): each set bit of n can independently be on or off, counting the submasks of n.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/B_AND_Sorting.cpp → solutions/bit-manipulation/B_AND_Sorting.cpp: ANDs together every element not already at its sorted position (a[i] != i); that common AND is the largest X allowing all needed swaps. Limitation: (1 << 32) - 1 shifts a 32-bit int by 32, which is undefined behaviour.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/B_Check_bit.cpp → solutions/bit-manipulation/B_Check_bit.cpp: Tests bit k with (1 << k) & n and prints true/false.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/B_Fedor_and_New_Game.cpp → solutions/bit-manipulation/B_Fedor_and_New_Game.cpp: Counts players whose army differs from Fedor's in at most k bits, i.e. popcount(a[i] ^ fedor) <= k.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/B_Make_Almost_Equal_With_Mod.cpp → solutions/bit-manipulation/B_Make_Almost_Equal_With_Mod.cpp: Tries k = 2^i for i = 1..58 and outputs the first k where the set of residues a[j] mod 2^i has exactly two values (the lowest bit where elements differ).. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/B_Max_AND.cpp → solutions/bit-manipulation/B_Max_AND.cpp: Prints (smallest power of two above min(a)) - 1, i.e. all bits below and including the minimum's top bit.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/B_XOR_Array.cpp → solutions/bit-manipulation/B_XOR_Array.cpp: Pattern backfill for flashcards: xor-properties. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/B_XOR_Sequences.cpp → solutions/bit-manipulation/B_XOR_Sequences.cpp: The longest common subsegment of n^x and n^y has length 2^i where i is the lowest bit in which x and y differ.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/C_Game_with_Multiset.cpp → solutions/bit-manipulation/C_Game_with_Multiset.cpp: Stores counts of each power 2^i in a map; to test sum v, greedily takes as many of the largest powers as fit (iterating map in reverse) and checks the remainder reaches zero.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/C_Maximizing_XOR.cpp → solutions/brute-force-and-backtracking/C_Maximizing_XOR.cpp: Tries all pairs i<j in the range and takes the max of i ^ j. Limitation: rep is half-open, so r itself is never paired.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/bit-manipulation/C_XOR_and_Triangle.cpp → solutions/bit-manipulation/C_XOR_and_Triangle.cpp: Rejects x<=4, powers of two and all-ones values; otherwise y = 2^msb(x) - 1 (all bits below x's top bit) makes x, y, x^y a valid triangle.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/D_All_AND.cpp → solutions/bit-manipulation/D_All_AND.cpp: Pattern backfill for flashcards: per-bit-reasoning. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/Ehab_The_Exorcist.py → solutions/bit-manipulation/Ehab_The_Exorcist.py: Needs v>=u and same parity; with x=(v-u)/2, answer is 0, 1 [u], 2 [u+x, x] if u&x==0, else 3 [u, x, x].. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/F_Playing_with_OR.cpp → solutions/two-pointers-and-sliding-window/F_Playing_with_OR.cpp: A window's OR is odd iff it contains an odd element, so a fixed-size-k sliding window keeps the count of odd values and counts windows where it is > 0.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/bit-manipulation/F_Playing_with_OR.py → solutions/two-pointers-and-sliding-window/F_Playing_with_OR.py: A window's OR is odd iff it contains an odd element, so a fixed-size-k sliding window tracks the odd count and counts windows with at least one odd.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/bit-manipulation/O_Cat_Fox_and_the_Lonely_Array.cpp → solutions/binary-search/O_Cat_Fox_and_the_Lonely_Array.cpp: Binary searches window length k; the check slides a size-k window keeping per-bit counts (to remove elements from an OR) and requires every window OR to be equal.. Category: binary-search; status: reviewed.
- solutions/bit-manipulation/S_And_Then_There_Were_K.cpp → solutions/bit-manipulation/S_And_Then_There_Were_K.cpp: The AND n & (n-1) & ... & k first hits 0 when the top bit of n is cleared, so k = (largest power of two <= n) - 1.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/T_Bitwise_Operators.py → solutions/bit-manipulation/T_Bitwise_Operators.py: If n is a power of two prints -1; otherwise scans a = 1..n and returns the first a whose partner b = a ^ n is at most n. Limitation: After printing -1 for a power of two it does not return, so it continues scanning and may print a second line.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/U_XORwice.cpp → solutions/bit-manipulation/U_XORwice.cpp: (a^x)+(b^x) is minimized by x = a & b, which gives a ^ b, so the answer is simply a ^ b.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/W_Rock_and_Lever.cpp → solutions/bit-manipulation/W_Rock_and_Lever.cpp: a_i & a_j >= a_i ^ a_j iff both share the same most significant bit, so groups values by msb and sums C(cnt, 2) per group.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/X_MEXor_Mixup.cpp → solutions/bit-manipulation/X_MEXor_Mixup.cpp: Must include 0..a-1 (precomputed prefix XOR x); if x == b answer a, if x^b == a then a+2 (cannot add a), else a+1 by adding x^b.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/Y_The_Great_XOR.cpp → solutions/bit-manipulation/Y_The_Great_XOR.cpp: Counts x < n with x ^ n > n: x may set only bits that are 0 in n below its msb, so the answer is the sum of 2^i over those zero bits.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/Z_Sum_vs_XOR.cpp → solutions/bit-manipulation/Z_Sum_vs_XOR.cpp: n + x == n ^ x iff n & x == 0, so x can only use zero bits of n below its msb; the answer is 2^(count of those zero bits), 1 for n = 0.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/binary.cpp → solutions/bit-manipulation/binary.cpp: Converts n to binary, builds a chain where bit 0 becomes a left child and bit 1 a right child, takes the recursive inorder string and reads it back as a binary number.. Category: bit-manipulation; status: reviewed.
- solutions/bit-manipulation/parentchild.py → solutions/trees/parentchild.py: Builds a binary-lifting table parent[v][j] = 2^j-th ancestor, then answers the k-th ancestor by jumping along the set bits of k, returning -1 if it falls off the root. Limitation: Assumes each edge line lists the parent first; the root argument r is read but unused.. Category: trees; status: reviewed.
- solutions/bit-manipulation/xor-matches.cpp → solutions/brute-force-and-backtracking/xor-matches.cpp: Slides pattern a over every offset of b and counts offsets where every aligned pair of bits differs (a[j] + b[i+j] == 1).. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/A_IQ_Test.cpp → solutions/brute-force-and-backtracking/A_IQ_Test.cpp: Checks all nine 2x2 squares of the 4x4 board; repainting at most one cell works iff some square has 0, 1, 3 or 4 black cells (not exactly 2).. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/B_B.cpp → solutions/brute-force-and-backtracking/B_B.cpp: Pattern backfill for flashcards: subset-enumeration. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/B_Bear_and_Three_Musketeers.cpp → solutions/brute-force-and-backtracking/B_Bear_and_Three_Musketeers.cpp: Enumerates triangles a<b<c via an adjacency matrix and minimizes deg[a]+deg[b]+deg[c]-6 (recognition outside the trio).. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/B_Economy_Game.cpp → solutions/brute-force-and-backtracking/B_Economy_Game.cpp: Loops over counts a of 1234567 and b of 123456, and checks whether the remainder is divisible by 1234, eliminating the third loop.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/B_Lucky_Numbers_easy.cpp → solutions/brute-force-and-backtracking/B_Lucky_Numbers_easy.cpp: Recursively builds all strings of 4s and 7s up to length 10, keeping those with equal counts and taking the smallest value >= n.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/B_New_Year_s_Number.cpp → solutions/brute-force-and-backtracking/B_New_Year_s_Number.cpp: Tries each count i of 2020 and checks whether n - 2020*i is divisible by 2021.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/B_Pleasant_Pairs.cpp → solutions/brute-force-and-backtracking/B_Pleasant_Pairs.cpp: Since a[i]*a[j] = i+j <= 2n, for each i iterates s over multiples of a[i] up to 2n, sets j = s - i, and checks a[i]*a[j] == i+j; harmonic sum gives O(n log n).. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/B_Shower_Line.cpp → solutions/brute-force-and-backtracking/B_Shower_Line.cpp: Tries all 5! queue orders with next_permutation and sums the pairwise talk happiness for pairs (1,2),(3,4),(2,3),(4,5),(3,4),(4,5).. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/B_Strictly_Superior.cpp → solutions/brute-force-and-backtracking/B_Strictly_Superior.cpp: Checks every ordered pair of products: i is superior to j if price >= and j's function set includes i's (std::includes), with strictly lower price or strictly more functions.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/B_Strictly_Superior.py → solutions/brute-force-and-backtracking/B_Strictly_Superior.py: Checks every pair: price p[i] >= p[j], f[j] is a superset of f[i], and either p[i] > p[j] or f[j] has strictly more functions.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/C_Bipartize.cpp → solutions/brute-force-and-backtracking/C_Bipartize.cpp: Pattern backfill for flashcards: subset-enumeration. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/C_Olympic_Haircut.cpp → solutions/brute-force-and-backtracking/C_Olympic_Haircut.cpp: Pattern backfill for flashcards: subset-enumeration. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/C_Sum_of_Cubes.cpp → solutions/two-pointers-and-sliding-window/C_Sum_of_Cubes.cpp: Precomputes cubes up to 1e4 and runs two pointers l=1, r=max: move r down if cubes[l]+cubes[r] > n, l up if smaller, until a match or they meet.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/brute-force-and-backtracking/DMOJ_24.py → solutions/brute-force-and-backtracking/DMOJ_24.py: Pattern backfill for flashcards: backtracking-recursion. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/D_Three_Logos.cpp → solutions/brute-force-and-backtracking/D_Three_Logos.cpp: Total area must be a perfect square s^2; tries each 3-bit rotation mask and greedily places logos A, B, C at the first empty cell, printing the grid if all fit. Limitation: Logos are always placed in the fixed order A, B, C; other placement orders are not tried.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/F_3_SUM.cpp → solutions/brute-force-and-backtracking/F_3_SUM.cpp: Only last digits matter, so counts values mod 10 and tries all 10^3 digit triples (i,j,k) with (i+j+k)%10==3 that the counts can supply.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/F_Mastering_Mastermind.cpp → solutions/arrays-and-counting/F_Mastering_Mastermind.cpp: Counts exact-position matches r, tallies letter frequencies of the unmatched positions in code and guess, and s = sum over letters of min(codeFreq, guessFreq).. Category: arrays-and-counting; status: reviewed.
- solutions/brute-force-and-backtracking/G_Preparing_Olympiad.cpp → solutions/brute-force-and-backtracking/G_Preparing_Olympiad.cpp: Enumerates every bitmask of at least 2 problems and counts those with total difficulty in [l, r] and max - min >= x.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/Grid_Sums_Backtracking.cpp → solutions/brute-force-and-backtracking/Grid_Sums_Backtracking.cpp: Pattern backfill for flashcards: backtracking-recursion, subset-enumeration. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/I_How_many.cpp → solutions/brute-force-and-backtracking/I_How_many.cpp: Triple loop over a, b, c in [0, S] counting triples with a+b+c <= S and a*b*c <= T.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/J_Meet_in_the_Middle.cpp → solutions/meet-in-the-middle/J_Meet_in_the_Middle.cpp: Enumerates all subset sums of each half, sorts the right half's sums, and for each left sum l adds the count of x-l via upper_bound - lower_bound.. Category: meet-in-the-middle; status: reviewed.
- solutions/brute-force-and-backtracking/Problem_3_Cow_Evolution.cpp → solutions/brute-force-and-backtracking/Problem_3_Cow_Evolution.cpp: Maps each trait to the set of sub-populations having it; evolution is a proper tree iff no two traits' sets partially overlap (intersection neither empty nor equal to one set).. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/Trilobyte.cpp → solutions/brute-force-and-backtracking/Trilobyte.cpp: Appends each digit 0..9 to n's decimal string and prints the first that makes the number divisible by 8.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/USACO_Back_And_Forth.cpp → solutions/brute-force-and-backtracking/USACO_Back_And_Forth.cpp: Recursively simulates all 4 days of bucket transfers, alternating barn1->barn2 and barn2->barn1 with copies of each barn, and collects distinct final barn1 milk amounts in a set.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/USACO_Bovine_Genomics.cpp → solutions/brute-force-and-backtracking/USACO_Bovine_Genomics.cpp: For each position, builds the set of letters in spotty cows and in plain cows; the position explains spots iff the two sets are disjoint.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/USACO_Counting_Liars.cpp → solutions/brute-force-and-backtracking/USACO_Counting_Liars.cpp: Only positions p-1, p, p+1 of the statements matter, so tests each candidate x and counts statements G p with x < p or L p with x > p as lies; takes the minimum.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/USACO_Cow_Gymnastics.cpp → solutions/brute-force-and-backtracking/USACO_Cow_Gymnastics.cpp: For every pair of cows (i, j), finds their relative order in session 0 and checks that the same cow is ahead in every other session.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/USACO_Daisy_Chains.cpp → solutions/brute-force-and-backtracking/USACO_Daisy_Chains.cpp: Extends every subarray from i, maintaining its sum and a set of values; counts it when the average is an integer and appears in the set. Limitation: Integer-average test uses float division and ceil == floor.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/USACO_Milk_Pails.cpp → solutions/brute-force-and-backtracking/USACO_Milk_Pails.cpp: Enumerates the count a of X-pails, fills the rest with b = (M - a*X)/Y Y-pails, and maximizes a*X + b*Y <= M.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/apple_division.cpp → solutions/brute-force-and-backtracking/apple_division.cpp: Tries every bitmask as one group, sums each side, and minimizes |sum1 - sum2|.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/cf-cheaptravel.cpp → solutions/brute-force-and-backtracking/cf-cheaptravel.cpp: Pattern backfill for flashcards: closed-form-arithmetic. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/cf-fun.cpp → solutions/brute-force-and-backtracking/cf-fun.cpp: Pattern backfill for flashcards: closed-form-arithmetic. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/creating-strings.cpp → solutions/brute-force-and-backtracking/creating-strings.cpp: Sorts the string, then backtracks over unused positions, skipping a character already tried at the same depth, so distinct permutations come out in lexicographic order.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/kattis-bubbletea.cpp → solutions/brute-force-and-backtracking/kattis-bubbletea.cpp: Scans every allowed tea/topping pair for the cheapest combined price p, then the answer is max(0, amount / p - 1) students besides yourself.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/quiz_forming_teams.py → solutions/greedy/quiz_forming_teams.py: Pairs each unpaired student with the nearest still-unpaired student by Euclidean distance (math.dist) and sums those distances. Limitation: Greedy nearest-neighbour pairing is not guaranteed to minimize the total distance.. Category: greedy; status: reviewed.
- solutions/brute-force-and-backtracking/uva-eventplanning.cpp → solutions/brute-force-and-backtracking/uva-eventplanning.cpp: For each hotel, checks whether any weekend has at least n free beds and n * price fits the budget; prints the cheapest such cost or 'stay home'.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/brute-force-and-backtracking/uva-mastermindhelper.cpp → solutions/brute-force-and-backtracking/uva-mastermindhelper.cpp: Recursively generates every code over digits 1-9 of the guess length and counts those whose strong/weak feedback (exact matches, then greedy colour matches) equals the given pair.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/constructive/A_1_A_Giveaway_Problem_Easy_Version.cpp → solutions/constructive/A_1_A_Giveaway_Problem_Easy_Version.cpp: Collects the values 1..n not already present into a sorted set and fills each 0 slot with the smallest missing value in order.. Category: constructive; status: reviewed.
- solutions/constructive/A_Array_Divisibility.cpp → solutions/constructive/A_Array_Divisibility.cpp: Printing 1, 2, ..., n works: for each k the sum of elements at multiples of k is the sum of those multiples, which is itself divisible by k.. Category: constructive; status: reviewed.
- solutions/constructive/A_Boys_and_Girls.cpp → solutions/constructive/A_Boys_and_Girls.cpp: Starts with the more numerous gender, alternates B/G while both remain, then appends the leftover of the majority to maximize alternations.. Category: constructive; status: reviewed.
- solutions/constructive/A_Diverse_Game.cpp → solutions/constructive/A_Diverse_Game.cpp: Fills each cell with the smallest unused value from 1..nm, or the largest if the smallest equals a[i][j]; swaps the last cell with a neighbour if it still collides (-1 for 1x1).. Category: constructive; status: reviewed.
- solutions/constructive/A_Farmer_John_s_Challenge.cpp → solutions/constructive/A_Farmer_John_s_Challenge.cpp: Only two cases work: k == n prints all 1s (every shift sorted) and k == 1 prints 1..n; any other k is impossible (-1).. Category: constructive; status: reviewed.
- solutions/constructive/A_Find_K_Distinct_Points_with_Fixed_Center.cpp → solutions/constructive/A_Find_K_Distinct_Points_with_Fixed_Center.cpp: Places k/2 points to the left and k/2 to the right of the centre at symmetric offsets on y = yc, plus the centre itself when k is odd, so coordinates average to (xc, yc).. Category: constructive; status: reviewed.
- solutions/constructive/A_Increasing_and_Decreasing.cpp → solutions/constructive/A_Increasing_and_Decreasing.cpp: Fixes a[0]=x and a[n-1]=y, fills backward from y with gaps 1, 2, 3, ... (the smallest strictly decreasing gaps), then rejects if the first gap breaks the decrease.. Category: constructive; status: reviewed.
- solutions/constructive/A_Little_Elephant_and_Function.cpp → solutions/constructive/A_Little_Elephant_and_Function.cpp: Prints n followed by 1..n-1: the recursive swap procedure rotates this so the array ends sorted.. Category: constructive; status: reviewed.
- solutions/constructive/A_Sakurako_and_Kosuke.cpp → solutions/simulation/A_Sakurako_and_Kosuke.cpp: Simulates moves of size 1, 3, 5, ... alternating left (Sakurako) and right (Kosuke) until |x| exceeds n, and prints who made the last move.. Category: simulation; status: reviewed.
- solutions/constructive/A_Sasha_and_the_Beautiful_Array.cpp → solutions/math/arithmetic/A_Sasha_and_the_Beautiful_Array.cpp: After sorting, the sum of adjacent differences telescopes to max - min, which is the maximum possible beauty.. Category: math/arithmetic; status: reviewed.
- solutions/constructive/A_Yaroslav_and_Permutations.cpp → solutions/arrays-and-counting/A_Yaroslav_and_Permutations.cpp: Neighbours can be made distinct iff the most frequent value appears at most (n+1)/2 times.. Category: arrays-and-counting; status: reviewed.
- solutions/constructive/Alya_And_Permutation.cpp → solutions/constructive/Alya_And_Permutation.cpp: Starts with the fixed prefix 2 1 3 4 5, appends 6..n in order, and computes k by alternating AND (odd steps) and OR (even steps). Limitation: The fixed prefix 2 1 3 4 5 is used regardless of n or its parity.. Category: constructive; status: reviewed.
- solutions/constructive/B_Generate_Permutation.cpp → solutions/constructive/B_Generate_Permutation.cpp: Even n is impossible; for odd n writes n, n-1, ... down the first half, then 1, 2, ... after it, and swaps the first two so both typewriters need the same number of returns.. Category: constructive; status: reviewed.
- solutions/constructive/B_Minimise_Oneness.cpp → solutions/constructive/B_Minimise_Oneness.cpp: Outputs one '1' followed by n-1 '0's (and 0 for n = 1) to balance subsequences with and without 1s.. Category: constructive; status: reviewed.
- solutions/constructive/B_OR_in_Matrix.cpp → solutions/constructive/B_OR_in_Matrix.cpp: Sets A[i][j] = 1 only if row i and column j of B contain no 0 (the maximal valid A), then recomputes every row/column OR to verify it reproduces B.. Category: constructive; status: reviewed.
- solutions/constructive/B_Sasha_and_the_Drawing.cpp → solutions/constructive/B_Sasha_and_the_Drawing.cpp: Prints k/2 + 1 as the number of cells to colour, ignoring n. Limitation: Answer ignores n and is k/2 + 1 for even k as well, which differs from ceil(k/2).. Category: constructive; status: reviewed.
- solutions/constructive/B_Sequence_Game.cpp → solutions/constructive/B_Sequence_Game.cpp: Copies a, and wherever a[i] < a[i-1] inserts an extra a[i] before it so the sequence of kept maxima still reproduces a.. Category: constructive; status: reviewed.
- solutions/constructive/B_Unnatural_Conditions.cpp → solutions/constructive/B_Unnatural_Conditions.cpp: a = n ones and b = (n-1) eights followed by a 9: both have digit sum >= n, while a + b = 10^n has digit sum 1.. Category: constructive; status: reviewed.
- solutions/constructive/B_Vera_And_LCS.py → solutions/constructive/B_Vera_And_LCS.py: Fills b with the least frequent letter of a (LCS = its count f, impossible if f > k), then copies a's letters into b from the right until the LCS grows to k.. Category: constructive; status: reviewed.
- solutions/constructive/B_Weird_Function.cpp → solutions/constructive/B_Weird_Function.cpp: Pattern backfill for flashcards: constructive-small-cases. Category: constructive; status: reviewed.
- solutions/constructive/C_1_Skibidus_and_Fanum_Tax_easy_version.cpp → solutions/greedy/C_1_Skibidus_and_Fanum_Tax_easy_version.cpp: Scanning left to right, sets each a[i] to the smaller of a[i] and b - a[i] that is still >= the previous value, else the larger one; fails if neither keeps it sorted.. Category: greedy; status: reviewed.
- solutions/constructive/C_Building_Permutation.cpp → solutions/greedy/C_Building_Permutation.cpp: Sorts the array and matches the i-th smallest value to i; the minimum number of +-1 moves is sum |i - a[i-1]|.. Category: greedy; status: reviewed.
- solutions/constructive/C_Creating_Keys_for_StORages_Has_Become_My_Main_Skill.cpp → solutions/constructive/C_Creating_Keys_for_StORages_Has_Become_My_Main_Skill.cpp: Special-cases n = 1 and n = 2, prints each set-bit power of x, then other i < x with (x | i) <= x (submasks of x), padding with zeros so the OR stays exactly x. Limitation: The candidate loop runs i from 0 to x, which is O(x) per test.. Category: constructive; status: reviewed.
- solutions/constructive/C_Differential_Sorting.cpp → solutions/constructive/C_Differential_Sorting.cpp: If a[n-2] > a[n-1] it is impossible; if a[n-1] >= 0, set every a[i] = a[n-2] - a[n-1] via ops (i, n-1, n); otherwise only an already sorted array works.. Category: constructive; status: reviewed.
- solutions/constructive/C_Disappearing_Permutation.cpp → solutions/simulation/C_Disappearing_Permutation.cpp: For each removal d[i], follows the permutation cycle t -> p[t] fixing p[t-1] = t and counting each repaired position, printing the running total. Limitation: Source comment marks this attempt as wrong.. Category: simulation; status: reviewed.
- solutions/constructive/C_Dreamoon_and_WiFi.cpp → solutions/brute-force-and-backtracking/C_Dreamoon_and_WiFi.cpp: Recursively replaces every '?' with '+' or '-', counts assignments whose +/- counts match the intended command string, and prints the fraction that match.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/constructive/C_Gormint_Skool.cpp → solutions/constructive/C_Gormint_Skool.cpp: Pattern backfill for flashcards: constructive-small-cases. Category: constructive; status: reviewed.
- solutions/constructive/C_Penchick_and_BBQ_Buns.cpp → solutions/constructive/C_Penchick_and_BBQ_Buns.cpp: Pattern backfill for flashcards: constructive-small-cases, parity-and-invariants. Category: constructive; status: reviewed.
- solutions/constructive/C_Perfect_Square.cpp → solutions/greedy/C_Perfect_Square.cpp: Each cell lies in a 4-cell rotation orbit (i,j),(j,n-1-i),(n-1-i,n-1-j),(n-1-j,i); raises all four to the orbit's max letter and sums the increments.. Category: greedy; status: reviewed.
- solutions/constructive/C_Permutation_Minimization_by_Deque.cpp → solutions/greedy/C_Permutation_Minimization_by_Deque.cpp: Processes elements in order with a deque: push to the front if smaller than the current front, else to the back, yielding the lexicographically smallest result.. Category: greedy; status: reviewed.
- solutions/constructive/D_Harder_Problem.cpp → solutions/constructive/D_Harder_Problem.cpp: Keeps the first occurrence of each a[i] and replaces every repeat with a fresh value from a queue of numbers 1..n absent from a, so each a[i] stays a mode of its prefix.. Category: constructive; status: reviewed.
- solutions/constructive/D_Plus_Minus_Permutation.cpp → solutions/math/number-theory/D_Plus_Minus_Permutation.cpp: Positions divisible by x only (n/x - n/lcm) get the largest values and y-only positions get the smallest; answer = sum of top xm values - sum of 1..ym via series formulas.. Category: math/number-theory; status: reviewed.
- solutions/constructive/E_Permutation.cpp → solutions/sorting-and-searching/E_Permutation.cpp: Sorts the array and prints a[1], the second smallest element.. Category: sorting-and-searching; status: reviewed.
- solutions/constructive/E_Vali_and_Permutation.cpp → solutions/sorting-and-searching/E_Vali_and_Permutation.cpp: Compares a with its sorted copy and, using a value-to-index map, swaps the correct value into each mismatched position, recording at most n-1 swaps.. Category: sorting-and-searching; status: reviewed.
- solutions/constructive/G_Permutation_Rank.cpp → solutions/math/combinatorics/G_Permutation_Rank.cpp: Permutation rank = sum over i of (count of unused values smaller than p[i], from a Fenwick tree) * (n-i-1)! mod MOD, removing p[i] after each step.. Category: math/combinatorics; status: reviewed.
- solutions/constructive/H_Beautiful_Array.cpp → solutions/brute-force-and-backtracking/H_Beautiful_Array.cpp: Outputs a length-3 array [md-i, md, md+j], brute forcing offsets i, j in [-1000, 1000) until the mean equals me while md stays the median. Limitation: Mean test compares a floating-point division against float(me); offsets are limited to [-1000, 1000).. Category: brute-force-and-backtracking; status: reviewed.
- solutions/constructive/K_Superultra_s_Favorite_Permutation.cpp → solutions/constructive/K_Superultra_s_Favorite_Permutation.cpp: For n >= 5 prints all evens except 4, then 4 5, then all odds except 5: even+even and odd+odd sums are even composites and 4+5 = 9; n <= 4 is impossible.. Category: constructive; status: reviewed.
- solutions/constructive/L_Everyone_Loves_Tres.cpp → solutions/constructive/L_Everyone_Loves_Tres.cpp: Precomputes answers: n=1,3 impossible; even n is (n-2) threes + "66", odd n>=5 is (n-4) threes + "6366".. Category: constructive; status: reviewed.
- solutions/constructive/Vicious_Labyrinth.cpp → solutions/constructive/Vicious_Labyrinth.cpp: Parity of k picks the layout: odd k points every cell to n except a[n-1]=n-1; even k points all to n-1 except a[n-2]=n.. Category: constructive; status: reviewed.
- solutions/constructive/almost_ternary_matrix.py → solutions/constructive/almost_ternary_matrix.py: Starts from the 2x2 block [[1,0],[0,1]] and extends rows/columns by copying from 1 or 3 back, producing a period-4 tiling pattern.. Category: constructive; status: reviewed.
- solutions/constructive/cf-perfecto.py → solutions/constructive/cf-perfecto.py: If n(n+1)/2 is a perfect square answer -1; else build from [2,1], appending i unless the prefix sum becomes a square, in which case append i+1 then i.. Category: constructive; status: reviewed.
- solutions/constructive/find_permutation.cpp → solutions/graphs/topological-sort/find_permutation.cpp: Kahn's algorithm with a uniqueness check: if the queue ever holds >1 zero-indegree node the order isn't unique (No); positions in the order give the permutation.. Category: graphs/topological-sort; status: reviewed.
- solutions/constructive/gray_code.cpp → solutions/constructive/gray_code.cpp: Reflected Gray code: each step mirrors the current list and appends 0 to the first half and 1 to the mirrored half.. Category: constructive; status: reviewed.
- solutions/constructive/permutations.cpp → solutions/constructive/permutations.cpp: Print all even numbers then all odd numbers; n=1 prints 1 and n=2,3 have NO SOLUTION.. Category: constructive; status: reviewed.
- solutions/constructive/two-sets.cpp → solutions/constructive/two-sets.cpp: If n(n+1)/2 is odd answer NO; else greedily take numbers from n down into set A while they fit in the remaining half-sum, rest go to B.. Category: constructive; status: reviewed.
- solutions/data-structures/disjoint-set/A_Knight_Tournament.cpp → solutions/data-structures/disjoint-set/A_Knight_Tournament.cpp: Next-free DSU: parent[j]=j+1 after a knight is eliminated, so each fight jumps over already-beaten knights with find and every knight is assigned once.. Category: data-structures/disjoint-set; status: reviewed.
- solutions/data-structures/disjoint-set/B_DZY_Loves_Chemistry.cpp → solutions/graphs/traversal/B_DZY_Loves_Chemistry.cpp: BFS each component and double the danger for every newly reached node, i.e. answer is 2^(n - number of components).. Category: graphs/traversal; status: reviewed.
- solutions/data-structures/disjoint-set/D_Districts_Connection.cpp → solutions/constructive/D_Districts_Connection.cpp: Sort by district; connect the smallest-district node to every node of a different district, then hang the other equal-smallest nodes on any different-district node; all equal means NO.. Category: constructive; status: reviewed.
- solutions/data-structures/disjoint-set/D_Roads_not_only_in_Berland.cpp → solutions/data-structures/disjoint-set/D_Roads_not_only_in_Berland.cpp: DSU over the n-1 roads records each edge whose endpoints are already connected as redundant, then re-uses each redundant road to join consecutive component roots. Limitation: Uses a rollback DSU struct without ever rolling back; find has no path compression.. Category: data-structures/disjoint-set; status: reviewed.
- solutions/data-structures/disjoint-set/E_Join_States.cpp → solutions/greedy/E_Join_States.cpp: Single left-to-right pass keeps a running sum and greedily cuts a segment (count++, reset sum) as soon as the sum reaches m.. Category: greedy; status: reviewed.
- solutions/data-structures/heaps/knigsoftheforest.cpp → solutions/data-structures/heaps/knigsoftheforest.cpp: Simulate years: add that year's new candidates to a max-heap keyed by strength, pop the strongest as winner; report the year Karl is popped, else unknown.. Category: data-structures/heaps; status: reviewed.
- solutions/data-structures/ordered-sets/Associative_Array.cpp → solutions/data-structures/ordered-sets/Associative_Array.cpp: Direct std::map<ll,ll> key-value store: type 0 assigns mp[k]=v, type 1 prints mp[k] (default 0).. Category: data-structures/ordered-sets; status: reviewed.
- solutions/data-structures/ordered-sets/B_A_and_B_and_Compilation_Errors.cpp → solutions/data-structures/ordered-sets/B_A_and_B_and_Compilation_Errors.cpp: Puts each error list in a multiset and uses set_difference between consecutive lists to expose the one removed value each time.. Category: data-structures/ordered-sets; status: reviewed.
- solutions/data-structures/ordered-sets/B_Baby_Baraa_in_ALBAIK.cpp → solutions/data-structures/ordered-sets/B_Baby_Baraa_in_ALBAIK.cpp: Counts inversions with a pbds ordered_set of (value,index): before inserting a[i], adds i - order_of_key({a[i],i}) = earlier elements greater than it.. Category: data-structures/ordered-sets; status: reviewed.
- solutions/data-structures/ordered-sets/B_Intercepted_Inputs.cpp → solutions/arrays-and-counting/B_Intercepted_Inputs.cpp: The grid uses k-2 cells for n*m; for each value b dividing k-2, check the cofactor exists in the multiset (count>1 if it equals b).. Category: arrays-and-counting; status: reviewed.
- solutions/data-structures/ordered-sets/concert_tickets.cpp → solutions/data-structures/ordered-sets/concert_tickets.cpp: Multiset of ticket prices; each customer takes prev(upper_bound(max_price)) — the largest price <= their max — and that ticket is erased.. Category: data-structures/ordered-sets; status: reviewed.
- solutions/data-structures/ordered-sets/cses-josephus2.cpp → solutions/data-structures/ordered-sets/cses-josephus2.cpp: Josephus with a pbds ordered_set: pos=(pos+k)%size, then find_by_order(pos) gives the removed child, erased in O(log n).. Category: data-structures/ordered-sets; status: reviewed.
- solutions/data-structures/ordered-sets/cses-towers.cpp → solutions/data-structures/ordered-sets/cses-towers.cpp: Multiset of tower tops: place each cube on the smallest top strictly greater (upper_bound) by replacing it, else start a new tower; answer is multiset size.. Category: data-structures/ordered-sets; status: reviewed.
- solutions/data-structures/ordered-sets/cses-trafficlights.cpp → solutions/data-structures/ordered-sets/cses-trafficlights.cpp: Set of light positions plus multiset of gap lengths: each new light splits the gap between its upper_bound neighbours; print the largest gap via rbegin.. Category: data-structures/ordered-sets; status: reviewed.
- solutions/data-structures/ordered-sets/qoj4071.cpp → solutions/data-structures/ordered-sets/qoj4071.cpp: pbds ordered_set of teams with a custom (solved desc, penalty asc, id) comparator; erase/update/reinsert on each submission and rank team 1 via order_of_key.. Category: data-structures/ordered-sets; status: reviewed.
- solutions/data-structures/range-queries/D_Distinct_Characters_Queries.cpp → solutions/data-structures/ordered-sets/D_Distinct_Characters_Queries.cpp: Keeps a pbds ordered_set of positions per letter; a query counts letters whose first position >= l (order_of_key/find_by_order) is <= r. Updates move one index between sets.. Category: data-structures/ordered-sets; status: reviewed.
- solutions/data-structures/range-queries/D_Xenia_and_Bit_Operations.cpp → solutions/data-structures/range-queries/D_Xenia_and_Bit_Operations.cpp: Segment tree over 2^n leaves whose merge alternates OR and XOR by level; point update then read the root value.. Category: data-structures/range-queries; status: reviewed.
- solutions/data-structures/range-queries/F_Ant_colony.cpp → solutions/data-structures/range-queries/F_Ant_colony.cpp: GCD segment tree gives g of [l,r]; only ants equal to g survive, counted by lower/upper_bound in g's sorted index list; answer is length minus that count.. Category: data-structures/range-queries; status: reviewed.
- solutions/data-structures/stacks-and-queues/B_Two_Brackets.cpp → solutions/data-structures/stacks-and-queues/B_Two_Brackets.cpp: Treat () and [] independently: a stack per bracket type counts matched pairs; answer is the sum of both counts.. Category: data-structures/stacks-and-queues; status: reviewed.
- solutions/data-structures/stacks-and-queues/D_-_Take_ABC.cpp → solutions/data-structures/stacks-and-queues/D_-_Take_ABC.cpp: Pattern backfill for flashcards: stack-matching. Category: data-structures/stacks-and-queues; status: reviewed.
- solutions/data-structures/stacks-and-queues/D_Deque_STL.cpp → solutions/data-structures/stacks-and-queues/D_Deque_STL.cpp: Sliding window maximum with a deque of indices: pop expired front indices, pop back while a[back] <= a[i], front is the window max.. Category: data-structures/stacks-and-queues; status: reviewed.
- solutions/data-structures/stacks-and-queues/D_String_Game.cpp → solutions/data-structures/stacks-and-queues/D_String_Game.cpp: Pattern backfill for flashcards: stack-matching, parity-and-invariants. Category: data-structures/stacks-and-queues; status: reviewed.
- solutions/data-structures/stacks-and-queues/K_Wahban_and_brackets.cpp → solutions/data-structures/stacks-and-queues/K_Wahban_and_brackets.cpp: Stack cancels a ')' on top with an incoming '(' as one pair; answer is 2*pairs or -1 if none.. Category: data-structures/stacks-and-queues; status: reviewed.
- solutions/data-structures/stacks-and-queues/M_Notebook.cpp → solutions/data-structures/stacks-and-queues/M_Notebook.cpp: Pattern backfill for flashcards: stack-matching. Category: data-structures/stacks-and-queues; status: reviewed.
- solutions/data-structures/stacks-and-queues/cses-nearestsmallervalues.cpp → solutions/data-structures/stacks-and-queues/cses-nearestsmallervalues.cpp: Monotonic stack of indices: pop while a[top] >= a[i]; remaining top (1-based) is the nearest smaller value to the left, else 0.. Category: data-structures/stacks-and-queues; status: reviewed.
- solutions/data-structures/stacks-and-queues/test.cpp → solutions/data-structures/stacks-and-queues/test.cpp: Pattern backfill for flashcards: monotonic-stack, tree-dfs. Category: data-structures/stacks-and-queues; status: reviewed.
- solutions/data-structures/stacks-and-queues/uva-armybuddies.cpp → solutions/simulation/uva-armybuddies.cpp: Doubly linked list in left[]/right[] arrays: answer is left[l] and right[r] (* if none), then splice out [l,r] by linking left[l] and right[r]. Limitation: When l or r is at the boundary, left[right[r]] / right[left[l]] index -1 (out-of-bounds write).. Category: simulation; status: reviewed.
- solutions/data-structures/stacks-and-queues/uva-globalraining.cpp → solutions/data-structures/stacks-and-queues/uva-globalraining.cpp: Push positions of '\'; each '/' pops the matching '\' at j and adds i-j to the total, like bracket matching.. Category: data-structures/stacks-and-queues; status: reviewed.
- solutions/dynamic-programming/bitmask/G_Elevator_Rides.cpp → solutions/dynamic-programming/bitmask/G_Elevator_Rides.cpp: dp[mask] = lexicographically min (rides, last ride weight); adding person i either fits into the current ride or opens a new one.. Category: dynamic-programming/bitmask; status: reviewed.
- solutions/dynamic-programming/bitmask/Sprinkler_Piping.cpp → solutions/dynamic-programming/bitmask/Sprinkler_Piping.cpp: Pattern backfill for flashcards: bitmask-dp. Category: dynamic-programming/bitmask; status: reviewed.
- solutions/dynamic-programming/general/A_Kefa_and_First_Steps.cpp → solutions/dynamic-programming/general/A_Kefa_and_First_Steps.cpp: dp[i] = dp[i-1]+1 if a[i] >= a[i-1] else 1; answer is max dp (longest non-decreasing segment).. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/A_Walking_on_the_Safe_Side.cpp → solutions/dynamic-programming/general/A_Walking_on_the_Safe_Side.cpp: Pattern backfill for flashcards: grid-path-dp. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/B_Flight_Planner.cpp → solutions/dynamic-programming/general/B_Flight_Planner.cpp: Pattern backfill for flashcards: linear-dp. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/C_MAX_MEX_Cut.cpp → solutions/dynamic-programming/general/C_MAX_MEX_Cut.cpp: dp over columns of a 2-row binary grid: dp[i+1] = max(dp[i] + mex(column i), dp[i-1] + mex(columns i-1..i)).. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/C_Typical_Stairs.cpp → solutions/dynamic-programming/general/C_Typical_Stairs.cpp: Stairs dp[i] = dp[i-1] + dp[i-2] mod 1e9+7, forced to 0 on broken steps stored in a set. Limitation: Allocates a(k) but reads n values into it (loop bound uses n instead of k): out-of-bounds write.. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/C_Vacation.cpp → solutions/dynamic-programming/general/C_Vacation.cpp: dp[i][j] = a[i][j] + max over k != j of dp[i-1][k], so the same activity never repeats on consecutive days.. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/Coins.cpp → solutions/dynamic-programming/general/Coins.cpp: Probability dp[i][j] of j heads among first i coins: dp[i][j] = dp[i-1][j]*(1-p) + dp[i-1][j-1]*p; sum j > n/2.. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/E_Frog_1.cpp → solutions/dynamic-programming/general/E_Frog_1.cpp: Frog dp[i] = min(dp[i-1] + |h[i]-h[i-1]|, dp[i-2] + |h[i]-h[i-2]|).. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/E_Minimum_Score.cpp → solutions/dynamic-programming/general/E_Minimum_Score.cpp: Pattern backfill for flashcards: linear-dp. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/E_Tribonacci_numbers.cpp → solutions/dynamic-programming/general/E_Tribonacci_numbers.cpp: Rolls three variables t0,t1,t2 forward computing t = t0+t1+t2, taking mod 26 only at the end. Limitation: Mod is applied only at the end, so values overflow long long for large n.. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/Frog_1.cpp → solutions/dynamic-programming/general/Frog_1.cpp: Frog dp[i] = min(dp[i-1] + |h[i]-h[i-1]|, dp[i-2] + |h[i]-h[i-2]|).. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/Frog_2.cpp → solutions/dynamic-programming/general/Frog_2.cpp: Frog with up to k jumps: dp[i] = min over j in 1..k of dp[i-j] + |h[i]-h[i-j]| (O(nk)).. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/G_Subway_Surfers.cpp → solutions/dynamic-programming/general/G_Subway_Surfers.cpp: Pattern backfill for flashcards: grid-path-dp. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/Grid_1.cpp → solutions/dynamic-programming/general/Grid_1.cpp: Grid path count dp[i][j] = dp[i-1][j] + dp[i][j-1] mod MOD, with walls forced to 0.. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/J_Bernard.cpp → solutions/dynamic-programming/general/J_Bernard.cpp: dp[i] = max(dp[i-1], dp[i-k-1] + a[i]): either skip fish i or eat it after the previous eaten fish at least k+1 back.. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/K_Stones.cpp → solutions/games/K_Stones.cpp: Win/lose DP over stone counts: dp[i] is winning if some move x leaves a losing dp[i-x].. Category: games; status: reviewed.
- solutions/dynamic-programming/general/L_JUMP.cpp → solutions/dynamic-programming/general/L_JUMP.cpp: Memoized path count where cell value is the jump length right or down; counts are big integers stored as strings with manual addition.. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/L_JUMP.py → solutions/dynamic-programming/general/L_JUMP.py: Memoized path count where cell value is the jump length right or down; Python ints handle the huge counts.. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/M_Candies.cpp → solutions/dynamic-programming/knapsack/M_Candies.cpp: dp[i][j] ways to give j candies to first i children with cap a[i]; the transition sums dp[i-1][j-a..j] via a prefix-sum array in O(1).. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/general/Number_of_Ways.cpp → solutions/dynamic-programming/general/Number_of_Ways.cpp: Pattern backfill for flashcards: linear-dp. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/Pie_Rules.cpp → solutions/dynamic-programming/general/Pie_Rules.cpp: Backward DP storing (other's, token-holder's) best totals: holder either gives slice i away keeping token or takes it and passes token; dp[i]=(min,max).. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/abdul_ahad_heights.py → solutions/dynamic-programming/general/abdul_ahad_heights.py: Two-row DP: dp1[i] = (best so far in row 2) + h1[i] and vice versa, tracking running maxima so rows alternate.. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/car_wash.cpp → solutions/dynamic-programming/general/car_wash.cpp: Assembly-line DP: dp1[i] = min(stay on line 1, switch from line 2 with transfer cost) + station cost; add entry/exit costs.. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/car_wash.py → solutions/dynamic-programming/general/car_wash.py: Assembly-line DP: dp1[i] = min(stay on line 1, switch from line 2 with transfer cost) + station cost; add entry/exit costs.. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/cses-dicecombinations.cpp → solutions/dynamic-programming/general/cses-dicecombinations.cpp: Ordered dice sums: dp[i] = sum of dp[i-j] for j=1..6 mod 1e9+7.. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/cses-gridpaths.cpp → solutions/dynamic-programming/general/cses-gridpaths.cpp: Memoized grid path count: paths(i,j) = paths(i+1,j) + paths(i,j+1) mod MOD, 0 on traps or out of bounds.. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/cses-removingdigits.cpp → solutions/dynamic-programming/general/cses-removingdigits.cpp: dp[i] = 1 + min over the digits d of i of dp[i-d]; digits extracted with %10.. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/matrix-path.cpp → solutions/dynamic-programming/general/matrix-path.cpp: Memoized right/down DP minimizing total factors of 5 along the path and storing the path string; a zero cell counts as 1. Limitation: Counts only factors of 5 (ignores factors of 2), and a zero cell does not force the path through it; not correct for minimum trailing zeros in general.. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/softwarehouse.py → solutions/dynamic-programming/general/softwarehouse.py: Assembly-line DP over two teams: dp_m[i] = min(continue manual, switch from auto with transfer cost) + task cost, plus final costs.. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/test.py → solutions/dynamic-programming/general/test.py: Pattern backfill for flashcards: game-theory. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/intervals/L_Deque.cpp → solutions/dynamic-programming/intervals/L_Deque.cpp: Memoized score difference dp[l][r] = max(a[l] - dp[l+1][r], a[r] - dp[l][r-1]) for the player to move.. Category: dynamic-programming/intervals; status: reviewed.
- solutions/dynamic-programming/intervals/N_Slimes.cpp → solutions/dynamic-programming/intervals/N_Slimes.cpp: dp[i][j] = min over split k of dp[i][k] + dp[k+1][j] + sum(i..j), with range sums from a prefix array; iterate by length.. Category: dynamic-programming/intervals; status: reviewed.
- solutions/dynamic-programming/intervals/cses-removalgame.cpp → solutions/dynamic-programming/intervals/cses-removalgame.cpp: Bottom-up score difference dp[l][r] = max(a[l]-dp[l+1][r], a[r]-dp[l][r-1]); first player's score is (total + dp[0][n-1]) / 2.. Category: dynamic-programming/intervals; status: reviewed.
- solutions/dynamic-programming/kadane/A_Flipping_Game.cpp → solutions/dynamic-programming/kadane/A_Flipping_Game.cpp: Map 0 to +1 and 1 to -1; max subarray (Kadane) gives the best flip gain added to the count of ones; all ones gives n-1.. Category: dynamic-programming/kadane; status: reviewed.
- solutions/dynamic-programming/kadane/B_Chaiwalay.cpp → solutions/dynamic-programming/kadane/B_Chaiwalay.cpp: Pattern backfill for flashcards: kadane-max-subarray. Category: dynamic-programming/kadane; status: reviewed.
- solutions/dynamic-programming/kadane/B_Just_Eat_It.cpp → solutions/dynamic-programming/kadane/B_Just_Eat_It.cpp: Yasser wins unless some proper segment has sum >= total; run Kadane on a[0..n-2] and on a[1..n-1] and compare to the total. Limitation: Second pass updates best2 = max(best, curr2) instead of max(best2, curr2), so it loses earlier maxima of the second run.. Category: dynamic-programming/kadane; status: reviewed.
- solutions/dynamic-programming/kadane/C_Yarik_and_Array.cpp → solutions/dynamic-programming/kadane/C_Yarik_and_Array.cpp: Kadane that extends dp only when adjacent elements have different parity (abs(a)%2), otherwise restarts at a[i].. Category: dynamic-programming/kadane; status: reviewed.
- solutions/dynamic-programming/kadane/E_Max_Subarray_Sum.cpp → solutions/dynamic-programming/kadane/E_Max_Subarray_Sum.cpp: Pattern backfill for flashcards: kadane-max-subarray. Category: dynamic-programming/kadane; status: reviewed.
- solutions/dynamic-programming/kadane/Range_Operation.cpp → solutions/dynamic-programming/kadane/Range_Operation.cpp: Pattern backfill for flashcards: kadane-max-subarray. Category: dynamic-programming/kadane; status: reviewed.
- solutions/dynamic-programming/knapsack/A_Cut_Ribbon.cpp → solutions/dynamic-programming/knapsack/A_Cut_Ribbon.cpp: Unbounded knapsack maximizing pieces: dp[i] = max(dp[i-a], dp[i-b], dp[i-c]) + 1 with -1 marking unreachable lengths.. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/A_Subset_sum_dp.cpp → solutions/dynamic-programming/knapsack/A_Subset_sum_dp.cpp: 0/1 subset-sum reachability over all sums (descending loop); for each reachable i, evaluate |(x+i) - (S-x-i)| and take the minimum.. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/B_Modulo_Sum.cpp → solutions/dynamic-programming/knapsack/B_Modulo_Sum.cpp: If n > m, pigeonhole on prefix sums guarantees YES; otherwise subset DP over residues mod m (copy dp, add a[i]) checks whether residue 0 is reachable.. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/Coin_Change_1.cpp → solutions/dynamic-programming/knapsack/Coin_Change_1.cpp: Pattern backfill for flashcards: knapsack-dp. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/D_Clock_Strikes_Twelve.cpp → solutions/dynamic-programming/knapsack/D_Clock_Strikes_Twelve.cpp: Pattern backfill for flashcards: knapsack-dp. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/E_Crested_Ibis_vs_Monster.cpp → solutions/dynamic-programming/knapsack/E_Crested_Ibis_vs_Monster.cpp: Unbounded min-cost knapsack over health: dp[i] = min(dp[i-a]+b), and a spell with a >= i finishes the monster for just b (overshoot allowed).. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/G_Match_Matching.cpp → solutions/dynamic-programming/knapsack/G_Match_Matching.cpp: Pattern backfill for flashcards: knapsack-dp. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/H_Crested_Ibis_vs_Monster.cpp → solutions/dynamic-programming/knapsack/H_Crested_Ibis_vs_Monster.cpp: Unbounded min-cost knapsack over health: dp[i] = min(dp[i-a]+b), and a spell with a >= i finishes the monster for just b (overshoot allowed).. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/Knapsack_1.cpp → solutions/dynamic-programming/knapsack/Knapsack_1.cpp: Classic 0/1 knapsack with a 1D dp over weight iterated downward so each item is used once.. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/Knapsack_2.cpp → solutions/dynamic-programming/knapsack/Knapsack_2.cpp: Swap the dimensions because W is huge: dp[v] = min weight to get value v (0/1, descending), answer is the largest v with dp[v] <= W.. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/L_The_Knapsack_problem.cpp → solutions/dynamic-programming/knapsack/L_The_Knapsack_problem.cpp: 1D knapsack over capacity with the inner loop ascending, so each item may be reused (unbounded knapsack). Limitation: If the problem is 0/1 knapsack, the ascending inner loop is wrong; it computes the unbounded version.. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/cses-bookshop.cpp → solutions/dynamic-programming/knapsack/cses-bookshop.cpp: 0/1 knapsack: dp[j] over budget j, iterated downward, maximizing pages.. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/cses-coincombinations.cpp → solutions/dynamic-programming/knapsack/cses-coincombinations.cpp: Coin-outer, sum-inner loop counts unordered combinations: dp[j] += dp[j-c] mod MOD.. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/cses-coincombinations1.cpp → solutions/dynamic-programming/knapsack/cses-coincombinations1.cpp: Sum-outer, coin-inner loop counts ordered sequences: dp[i] += dp[i-c] mod MOD.. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/cses-minimizingcoins.cpp → solutions/dynamic-programming/knapsack/cses-minimizingcoins.cpp: Unbounded min-coins: dp[i] = min over coins dp[i-c] + 1, -1 if unreachable.. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/cses-moneysums.cpp → solutions/dynamic-programming/knapsack/cses-moneysums.cpp: 0/1 subset-sum reachability over sums up to the total (descending loop), then list every reachable positive sum.. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/cses-twosets.cpp → solutions/dynamic-programming/knapsack/cses-twosets.cpp: Pattern backfill for flashcards: knapsack-dp, modular-arithmetic. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/knapsack/fours-and-fives.cpp → solutions/dynamic-programming/knapsack/fours-and-fives.cpp: Pattern backfill for flashcards: knapsack-dp. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/sequences/Coin_Change_2.cpp → solutions/dynamic-programming/sequences/Coin_Change_2.cpp: Pattern backfill for flashcards: linear-dp. Category: dynamic-programming/sequences; status: reviewed.
- solutions/dynamic-programming/sequences/E_Traffic_Light.cpp → solutions/dynamic-programming/sequences/E_Traffic_Light.cpp: Pattern backfill for flashcards: lis-and-sequence-dp. Category: dynamic-programming/sequences; status: reviewed.
- solutions/dynamic-programming/sequences/LCS.cpp → solutions/dynamic-programming/sequences/LCS.cpp: Pattern backfill for flashcards: lis-and-sequence-dp. Category: dynamic-programming/sequences; status: reviewed.
- solutions/dynamic-programming/sequences/Nikita_and_string.cpp → solutions/dynamic-programming/sequences/Nikita_and_string.cpp: Pattern backfill for flashcards: linear-dp. Category: dynamic-programming/sequences; status: reviewed.
- solutions/dynamic-programming/sequences/Pegs_DP.cpp → solutions/dynamic-programming/sequences/Pegs_DP.cpp: Pattern backfill for flashcards: linear-dp. Category: dynamic-programming/sequences; status: reviewed.
- solutions/dynamic-programming/sequences/boredom.cpp → solutions/dynamic-programming/sequences/boredom.cpp: Pattern backfill for flashcards: linear-dp, frequency-table. Category: dynamic-programming/sequences; status: reviewed.
- solutions/dynamic-programming/sequences/cses-lis.cpp → solutions/dynamic-programming/sequences/cses-lis.cpp: Pattern backfill for flashcards: lis-and-sequence-dp. Category: dynamic-programming/sequences; status: reviewed.
- solutions/games/A_Game_of_chocolates.py → solutions/games/A_Game_of_chocolates.py: Pattern backfill for flashcards: game-theory. Category: games; status: reviewed.
- solutions/games/B_Little_Girl_and_Game.cpp → solutions/games/B_Little_Girl_and_Game.cpp: A string is a winning state when at most one letter has odd count (palindrome rearrangement); simulate turns removing a character that keeps it non-palindromable. Limitation: Brute-force simulation copies and rechecks the string per character each turn (roughly cubic); the known O(n) solution is parity of odd-count letters.. Category: games; status: reviewed.
- solutions/games/B_Simple_Game.cpp → solutions/games/B_Simple_Game.cpp: Pick m-1 if more numbers lie left of m, m+1 if more lie right (ties go to m-1), and m only when n=1.. Category: games; status: reviewed.
- solutions/games/gameOfDivision.py → solutions/games/gameOfDivision.py: Group indices by a[i] mod k; the first player wins by picking an element whose residue class has size exactly one.. Category: games; status: reviewed.
- solutions/geometry/A_Draw_a_Square.cpp → solutions/geometry/A_Draw_a_Square.cpp: Square iff all three pairwise sums l+r=d+u, l+u=d+r, l+d=r+u hold, i.e. all four sides are equal.. Category: geometry; status: reviewed.
- solutions/geometry/A_Isosceles.cpp → solutions/geometry/A_Isosceles.cpp: Put the three sides in a set; at most two distinct values means isosceles.. Category: geometry; status: reviewed.
- solutions/geometry/A_Maximum_Distance.cpp → solutions/geometry/A_Maximum_Distance.cpp: Check all O(n^2) pairs and keep the maximum squared Euclidean distance in integers.. Category: geometry; status: reviewed.
- solutions/geometry/A_Opening_Ceremony.cpp → solutions/geometry/A_Opening_Ceremony.cpp: Pattern backfill for flashcards: closed-form-arithmetic. Category: geometry; status: reviewed.
- solutions/geometry/A_Point_Location_Test.cpp → solutions/geometry/A_Point_Location_Test.cpp: Sign of cross product (p2-p1) x (p3-p1): positive LEFT, negative RIGHT, zero TOUCH.. Category: geometry; status: reviewed.
- solutions/geometry/B_Amr_and_Pins.cpp → solutions/geometry/B_Amr_and_Pins.cpp: Each move shifts the center by at most 2r, so the answer is ceil(distance / (2r)).. Category: geometry; status: reviewed.
- solutions/geometry/B_Fear_of_the_Dark.cpp → solutions/binary-search/B_Fear_of_the_Dark.cpp: Binary search the lamp radius w; check if home and work share a circle, or lie in different circles whose centers are within 2w.. Category: binary-search; status: reviewed.
- solutions/geometry/B_Han_Solo_and_Lazer_Gun.cpp → solutions/geometry/B_Han_Solo_and_Lazer_Gun.cpp: For each not-yet-killed trooper, one shot kills all troopers collinear with the gun and it (area/cross test); count shots.. Category: geometry; status: reviewed.
- solutions/geometry/B_Line_Segment_Intersection.cpp → solutions/geometry/B_Line_Segment_Intersection.cpp: Four orientation tests: segments intersect if o1!=o2 and o3!=o4, or a collinear endpoint lies within the other segment's bounding box.. Category: geometry; status: reviewed.
- solutions/geometry/B_My_First_Geometry_Problem.cpp → solutions/geometry/B_My_First_Geometry_Problem.cpp: Hard-coded lookup: returns 441, 231, 121, 21 or 11 based on which of the four sides (l,r,u,d) flags are set.. Category: geometry; status: reviewed.
- solutions/geometry/B_Two_Tables.cpp → solutions/geometry/B_Two_Tables.cpp: If the second table fits horizontally, the needed move is min(max(0,w-x1), max(0,w-(W-x2))); same vertically; -1 if neither dimension fits.. Category: geometry; status: reviewed.
- solutions/geometry/B_Valuable_Resources.cpp → solutions/geometry/B_Valuable_Resources.cpp: Take the bounding box of all points; the smallest enclosing square has side max(width, height), answer its square.. Category: geometry; status: reviewed.
- solutions/geometry/Blocked_Billboard_II.cpp → solutions/geometry/Blocked_Billboard_II.cpp: Intersect the two rectangles; the tarp shrinks only if the cover spans a full side and reaches a corner, otherwise the whole billboard area is needed.. Category: geometry; status: reviewed.
- solutions/geometry/C_White_Sheet.cpp → solutions/geometry/C_White_Sheet.cpp: Inclusion-exclusion of rectangle intersections: white - (w∩b1) - (w∩b2) + (w∩b1∩b2) > 0 means some white is visible.. Category: geometry; status: reviewed.
- solutions/geometry/Closest_Pair.cpp → solutions/geometry/Closest_Pair.cpp: Sweep points sorted by x, keep a y-keyed multimap of points within minDist in x, and only test those with y in [y-d, y+d]. Limitation: Erasing by active.find(y) may remove a different point with the same y. Byte-identical to Closest_Pair_Uniform.cpp.. Category: geometry; status: reviewed.
- solutions/geometry/Closest_Pair_Uniform.cpp → solutions/geometry/Closest_Pair_Uniform.cpp: Sweep points sorted by x, keep a y-keyed multimap of points within minDist in x, and only test those with y in [y-d, y+d]. Limitation: Erasing by active.find(y) may remove a different point with the same y. Byte-identical to Closest_Pair.cpp.. Category: geometry; status: reviewed.
- solutions/geometry/D_A_Linear_Problem.cpp → solutions/geometry/D_A_Linear_Problem.cpp: Pattern backfill for flashcards: gcd-lcm, frequency-table. Category: geometry; status: reviewed.
- solutions/geometry/D_Circle_Lattice_Points.py → solutions/geometry/D_Circle_Lattice_Points.py: For each integer x in [xc-r, xc+r], count integer y in [ceil(yc-s), floor(yc+s)] with s = sqrt(r^2 - dx^2). Limitation: Floating-point sqrt/ceil on real-valued inputs can miss boundary lattice points.. Category: geometry; status: reviewed.
- solutions/geometry/D_Polygon_Area.cpp → solutions/geometry/D_Polygon_Area.cpp: Shoelace formula: sum x_i*y_{i+1} - x_{i+1}*y_i over the polygon and print its absolute value (twice the area).. Category: geometry; status: reviewed.
- solutions/geometry/D_Rudolph_and_Christmas_Tree.cpp → solutions/geometry/D_Rudolph_and_Christmas_Tree.cpp: Add each triangle's area d*h/2, then subtract the similar-triangle tip hidden under the next branch (height overlap hh, base hh*d/h).. Category: geometry; status: reviewed.
- solutions/geometry/D_TheFool.cpp → solutions/geometry/D_TheFool.cpp: Hard-codes the set of grid cells forming the pattern and answers IN/OUT by set lookup.. Category: geometry; status: reviewed.
- solutions/geometry/E_Integer_Moves.py → solutions/geometry/E_Integer_Moves.py: Answer is 0 at the origin, 1 if the Euclidean distance is an integer, else 2 (via any axis-aligned intermediate point).. Category: geometry; status: reviewed.
- solutions/geometry/E_Orthogonality.cpp → solutions/geometry/E_Orthogonality.cpp: Vectors are orthogonal iff their dot product sum a[i]*b[i] is zero.. Category: geometry; status: reviewed.
- solutions/geometry/E_Snowfake.cpp → solutions/geometry/E_Snowfake.cpp: Pattern backfill for flashcards: frequency-table. Category: geometry; status: reviewed.
- solutions/geometry/Load_Balancing.cpp → solutions/brute-force-and-backtracking/Load_Balancing.cpp: Try every vertical fence at x_i+1 and horizontal fence at y_i+1 (even lines between odd cows), count cows per quadrant, minimize the max (O(n^3)).. Category: brute-force-and-backtracking; status: reviewed.
- solutions/geometry/Problem_1_Blocked_Billboard.cpp → solutions/geometry/Problem_1_Blocked_Billboard.cpp: Visible area = area1 + area2 minus each billboard's rectangle intersection with the truck (max(0, min-max) on each axis).. Category: geometry; status: reviewed.
- solutions/geometry/Problem_1_Fence_Painting.cpp → solutions/intervals/Problem_1_Fence_Painting.cpp: Union length of two intervals = (b-a) + (d-c) - max(0, min(b,d) - max(a,c)).. Category: intervals; status: reviewed.
- solutions/geometry/Problem_1_Field_Reduction.cpp → solutions/brute-force-and-backtracking/Problem_1_Field_Reduction.cpp: Only the 3 most extreme cows on each side are worth removing; enumerate subsets of size <= 3 of these candidates and recompute the bounding-box area.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/geometry/Problem_1_Square_Pasture.cpp → solutions/geometry/Problem_1_Square_Pasture.cpp: Bounding box of both rectangles; square side is max(width, height), answer side^2.. Category: geometry; status: reviewed.
- solutions/geometry/W_Perpendicular_Segments.cpp → solutions/constructive/W_Perpendicular_Segments.cpp: If k fits in both x and y use axis segments from the origin; otherwise use the two diagonals of the min(x,y) square (length min*sqrt2 >= k).. Category: constructive; status: reviewed.
- solutions/geometry/hackerrank-lowest-triangle.cpp → solutions/math/arithmetic/hackerrank-lowest-triangle.cpp: From area = b*h/2, the minimum integer height is ceil(2a/b).. Category: math/arithmetic; status: reviewed.
- solutions/geometry/pentagon.cpp → solutions/geometry/pentagon.cpp: Regular pentagon has only two segment lengths: label vertex pairs as side (1) or diagonal (2) in a map and compare the two labels.. Category: geometry; status: reviewed.
- solutions/geometry/two-tables.py → solutions/geometry/two-tables.py: Second table fits only if (x2-x1)+w<=W or (y2-y1)+h<=H; minimum shift is max(0, w-x1) or max(0, w-(W-x2)) (same for height), else -1.. Category: geometry; status: reviewed.
- solutions/graphs/shortest-paths/D_Min_Path.cpp → solutions/geometry/D_Min_Path.cpp: Reflects B across the x-axis so the shortest path touching the axis is the straight distance sqrt((xa-xb)^2 + (ya+yb)^2).. Category: geometry; status: reviewed.
- solutions/graphs/shortest-paths/E_Labyrinth.cpp → solutions/graphs/shortest-paths/E_Labyrinth.cpp: Grid BFS from A storing the move letter that reached each cell; walks back from B undoing those moves and reverses the string to get the shortest path.. Category: graphs/shortest-paths; status: reviewed.
- solutions/graphs/shortest-paths/E_Magikarp_Far_From_Home.cpp → solutions/graphs/shortest-paths/E_Magikarp_Far_From_Home.cpp: Pattern backfill for flashcards: shortest-paths. Category: graphs/shortest-paths; status: reviewed.
- solutions/graphs/shortest-paths/I_Two_Buttons.cpp → solutions/greedy/I_Two_Buttons.cpp: Works backwards from m to n: while m>n halve it if even else add 1; once m<=n the remaining steps are n-m subtractions.. Category: greedy; status: reviewed.
- solutions/graphs/shortest-paths/q6.cpp → solutions/graphs/shortest-paths/q6.cpp: Pattern backfill for flashcards: graph-bfs-dfs, shortest-paths. Category: graphs/shortest-paths; status: reviewed.
- solutions/graphs/shortest-paths/q6.py → solutions/graphs/shortest-paths/q6.py: Pattern backfill for flashcards: graph-bfs-dfs, shortest-paths. Category: graphs/shortest-paths; status: reviewed.
- solutions/graphs/spanning-trees/B_Max_Spanning_Tree.cpp → solutions/graphs/spanning-trees/B_Max_Spanning_Tree.cpp: Pattern backfill for flashcards: minimum-spanning-tree, dsu-variants. Category: graphs/spanning-trees; status: reviewed.
- solutions/graphs/spanning-trees/kruskal.cpp → solutions/graphs/spanning-trees/kruskal.cpp: Pattern backfill for flashcards: minimum-spanning-tree, dsu-variants. Category: graphs/spanning-trees; status: reviewed.
- solutions/graphs/topological-sort/at-whoisstrongest.cpp → solutions/graphs/topological-sort/at-whoisstrongest.cpp: Pattern backfill for flashcards: topological-sort. Category: graphs/topological-sort; status: reviewed.
- solutions/graphs/topological-sort/cses-gameroutes.cpp → solutions/dynamic-programming/general/cses-gameroutes.cpp: Memoized DFS on the DAG: ways(u) = sum of ways(v) over outgoing edges mod 1e9+7 with ways(n)=1; answer ways(1).. Category: dynamic-programming/general; status: reviewed.
- solutions/graphs/traversal/A_Two_Friends.cpp → solutions/graphs/traversal/A_Two_Friends.cpp: Follows p from each i to find cycle lengths of the permutation graph; if some cycle has length 2 the answer is 2, otherwise 3. Limitation: Walks the cycle from every start, so it is O(n^2) in the worst case.. Category: graphs/traversal; status: reviewed.
- solutions/graphs/traversal/C_Adjacency_Matrix.cpp → solutions/graphs/traversal/C_Adjacency_Matrix.cpp: Converts an adjacency matrix to adjacency lists by printing j+1 for every adj[i][j]=1 in row i.. Category: graphs/traversal; status: reviewed.
- solutions/graphs/traversal/C_Counting_Rooms.cpp → solutions/graphs/traversal/C_Counting_Rooms.cpp: Counts rooms as connected components of '.' cells: each unvisited floor cell starts a 4-direction BFS flood fill.. Category: graphs/traversal; status: reviewed.
- solutions/graphs/traversal/C_Group_Movie_Night.cpp → solutions/graphs/traversal/C_Group_Movie_Night.cpp: Builds a string-keyed adjacency map and DFS-es from "You", counting each newly visited person as reachable.. Category: graphs/traversal; status: reviewed.
- solutions/graphs/traversal/C_New_Skill_Acquired.cpp → solutions/graphs/traversal/C_New_Skill_Acquired.cpp: Adds edges a->i and b->i (i needs a or b), then DFS-es from every skill with a zero prerequisite; answer is the count of reached skills.. Category: graphs/traversal; status: reviewed.
- solutions/graphs/traversal/F_Milk_Factory.cpp → solutions/graphs/traversal/F_Milk_Factory.cpp: Counts in/out degrees from the N-1 directed edges; the answer is the unique node with incoming edges and no outgoing edge, else -1.. Category: graphs/traversal; status: reviewed.
- solutions/graphs/traversal/H_Mad_City.cpp → solutions/graphs/traversal/H_Mad_City.cpp: Peels degree-1 leaves to isolate the single cycle, BFS-es from both players; Valeriu escapes iff some cycle vertex is strictly closer to him than to Marcel.. Category: graphs/traversal; status: reviewed.
- solutions/graphs/traversal/I_Count_Simple_Paths.cpp → solutions/graphs/traversal/I_Count_Simple_Paths.cpp: Backtracking DFS from vertex 1 that unmarks visited on return, counting each extension as a new simple path and stopping at the 1e6 cap.. Category: graphs/traversal; status: reviewed.
- solutions/graphs/traversal/I_Maze.cpp → solutions/graphs/traversal/I_Maze.cpp: DFS from any free cell keeps exactly s-k cells connected; every free cell not visited becomes 'X', so the remaining cells stay connected.. Category: graphs/traversal; status: reviewed.
- solutions/graphs/traversal/Problem_2_Milk_Factory.cpp → solutions/graphs/traversal/Problem_2_Milk_Factory.cpp: Counts out-degrees from the N-1 directed edges; the factory is the unique node with out-degree 0, else -1. Limitation: If no node has out-degree 0, res[0] reads an empty vector.. Category: graphs/traversal; status: reviewed.
- solutions/graphs/traversal/Problem_2_The_Great_Revegetation.cpp → solutions/greedy/Problem_2_The_Great_Revegetation.cpp: Since each node has degree at most 3, colours nodes 1..N in order with the smallest of 4 colours not used by already-coloured neighbours (lexicographically smallest).. Category: greedy; status: reviewed.
- solutions/graphs/traversal/cf-iceskating.cpp → solutions/graphs/traversal/cf-iceskating.cpp: Pattern backfill for flashcards: graph-bfs-dfs. Category: graphs/traversal; status: reviewed.
- solutions/graphs/traversal/graph-subchain.py → solutions/graphs/traversal/graph-subchain.py: Turns the walk into edges v[i]->v[i+1], BFS-es from the first vertex to the last with parent links, then rebuilds the shortest sub-chain.. Category: graphs/traversal; status: reviewed.
- solutions/graphs/traversal/graphcycles.cpp → solutions/brute-force-and-backtracking/graphcycles.cpp: Adjacency-matrix brute force: for each vertex, checks every pair of its neighbours for an edge and counts the adjacent pairs (triangles through that vertex). Limitation: Each triangle is counted three times and the total is not divided by 3.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/graphs/traversal/longest_path.cpp → solutions/graphs/traversal/longest_path.cpp: Pattern backfill for flashcards: backtracking-recursion, graph-bfs-dfs. Category: graphs/traversal; status: reviewed.
- solutions/greedy/A-B_Knapsack.cpp → solutions/greedy/A-B_Knapsack.cpp: Pattern backfill for flashcards: sort-then-greedy, prefix-sums-and-difference-arrays. Category: greedy; status: reviewed.
- solutions/greedy/A_Business_trip.cpp → solutions/greedy/A_Business_trip.cpp: Sorts monthly growths descending and takes months until the sum reaches k; k=0 needs 0 months, and -1 if all 12 are not enough.. Category: greedy; status: reviewed.
- solutions/greedy/A_Chewbaсca_and_Number.cpp → solutions/greedy/A_Chewbaсca_and_Number.cpp: Replaces each digit d with 9-d when that is smaller, skipping a leading 9 so the number never starts with 0.. Category: greedy; status: reviewed.
- solutions/greedy/A_Cinema_Line.cpp → solutions/greedy/A_Cinema_Line.cpp: Tracks counts of 25 and 50 bills; for 100 it gives 50+25 change before 3x25, answering NO as soon as change cannot be made.. Category: greedy; status: reviewed.
- solutions/greedy/A_Cups_of_Cocoa.cpp → solutions/greedy/A_Cups_of_Cocoa.cpp: Pattern backfill for flashcards: sort-then-greedy, closed-form-arithmetic. Category: greedy; status: reviewed.
- solutions/greedy/A_Dragons.py → solutions/greedy/A_Dragons.py: Sorts dragons by strength and fights the weakest first, adding each bonus; fails at the first dragon with strength >= current s.. Category: greedy; status: reviewed.
- solutions/greedy/A_Guest_From_the_Past.cpp → solutions/greedy/A_Guest_From_the_Past.cpp: If glass net cost b-c < a and n>=b, buys (n-c)/(b-c) glass bottles at once, then spends the remaining money on plastic at cost a.. Category: greedy; status: reviewed.
- solutions/greedy/A_Hit_the_Lottery.cpp → solutions/greedy/A_Hit_the_Lottery.cpp: Greedy coin change with bills 100,20,10,5,1: repeatedly subtract the largest bill that fits (canonical denominations, so greedy is optimal).. Category: greedy; status: reviewed.
- solutions/greedy/A_Kitahara_Haruki_s_Gift.cpp → solutions/greedy/A_Kitahara_Haruki_s_Gift.cpp: Target is half the total; uses as many 200g apples as fit, then needs the remainder to be a multiple of 100 coverable by the 100g apples.. Category: greedy; status: reviewed.
- solutions/greedy/A_Knapsack.cpp → solutions/greedy/A_Knapsack.cpp: Sorts items descending, skips items heavier than W and adds the rest until the sum lands in [ceil(W/2), W]; small items cannot overshoot W.. Category: greedy; status: reviewed.
- solutions/greedy/A_Line_Breaks.cpp → solutions/greedy/A_Line_Breaks.cpp: Keeps a running sum of word lengths and counts words while the prefix length is still <= m.. Category: greedy; status: reviewed.
- solutions/greedy/A_Line_Trip.cpp → solutions/greedy/A_Line_Trip.cpp: Answer is the largest gap between consecutive stations (including 0), compared with 2*(x - a[n]) for the round trip past the last station.. Category: greedy; status: reviewed.
- solutions/greedy/A_Little_Elephant_and_Bits.py → solutions/greedy/A_Little_Elephant_and_Bits.py: Deletes the first '0' of the binary string to maximise it; if there is no zero, deletes one '1'.. Category: greedy; status: reviewed.
- solutions/greedy/A_Regular_Bracket_Sequence.cpp → solutions/greedy/A_Regular_Bracket_Sequence.cpp: Fills the first half of '?' with '(' and the rest with ')', then validates with a running balance that never goes negative and ends at 0.. Category: greedy; status: reviewed.
- solutions/greedy/A_Sereja_and_Dima.cpp → solutions/greedy/A_Sereja_and_Dima.cpp: Two pointers on the row ends; players alternate and each takes the larger end card.. Category: greedy; status: reviewed.
- solutions/greedy/A_Strange_Birthday_Party.cpp → solutions/greedy/A_Strange_Birthday_Party.cpp: Sorts friends by k descending; gives the cheapest unused present j if j < k-1, otherwise pays c[k-1] in cash.. Category: greedy; status: reviewed.
- solutions/greedy/A_insert_digit.cpp → solutions/greedy/A_insert_digit.cpp: Inserts digit d before the first digit smaller than d, which maximises the resulting number.. Category: greedy; status: reviewed.
- solutions/greedy/B_Before_an_Exam.cpp → solutions/greedy/B_Before_an_Exam.cpp: Feasible iff sum(min) <= sumTime <= sum(max); starts every day at its min and gives the leftover to days up to their max.. Category: greedy; status: reviewed.
- solutions/greedy/B_Boxes_and_Candies.cpp → solutions/greedy/B_Boxes_and_Candies.cpp: Scans adjacent pairs left to right; when a[i]+a[i+1] > x, eats the excess from the right box, which also helps the next pair.. Category: greedy; status: reviewed.
- solutions/greedy/B_Buying_Lemonade.cpp → solutions/greedy/B_Buying_Lemonade.cpp: With sorted a, each round presses every remaining button and adds (a[i]-a[i-1])*(n-i) guaranteed cans; answer is k plus the i wasted presses.. Category: greedy; status: reviewed.
- solutions/greedy/B_Collecting_Game.cpp → solutions/greedy/B_Collecting_Game.cpp: Sorts values with original indices, uses prefix sums, and goes right to left: if pref[i] >= a[i+1], i reaches as far as i+1, else it stops at i.. Category: greedy; status: reviewed.
- solutions/greedy/B_Crafting.cpp → solutions/greedy/B_Crafting.cpp: Each operation raises one material and lowers all others, so total deficit s is forced; every other a[i] minus (s - its own deficit) must stay >= b[i].. Category: greedy; status: reviewed.
- solutions/greedy/B_Expensive_Number.cpp → solutions/greedy/B_Expensive_Number.cpp: Keeps only the rightmost nonzero digit: deletes every other nonzero digit plus all zeros after it (leading zeros vanish).. Category: greedy; status: reviewed.
- solutions/greedy/B_Fancy_Coins.cpp → solutions/greedy/B_Fancy_Coins.cpp: Uses regular k-coins and 1-coins first; the leftover costs m/k + m%k fancy coins unless spare regular 1-coins can round m up to a multiple of k.. Category: greedy; status: reviewed.
- solutions/greedy/B_M_Arrays__0a29afd8.cpp → solutions/greedy/B_M_Arrays__0a29afd8.cpp: Pattern backfill for flashcards: ordered-set-queries, frequency-table. Category: greedy; status: reviewed.
- solutions/greedy/B_Merge_it.cpp → solutions/greedy/B_Merge_it.cpp: Counts residues mod 3: zeros count directly, pairs (1,2) merge to one, and leftover 1s or 2s merge in triples.. Category: greedy; status: reviewed.
- solutions/greedy/B_Minimise_Sum.cpp → solutions/greedy/B_Minimise_Sum.cpp: Only the first elements matter: answer is a0+min(a0,a1) for n=2, otherwise min(a0+a1, a0+min(a0, a1+a2)) from a single swap/merge choice.. Category: greedy; status: reviewed.
- solutions/greedy/B_More_Cowbell.cpp → solutions/greedy/B_More_Cowbell.cpp: The 2k-n largest cowbells sit alone; the remaining sorted prefix is paired smallest-with-largest by two pointers, answer = max(pair sums, a[n-1]).. Category: greedy; status: reviewed.
- solutions/greedy/B_Pasha_Maximizes.cpp → solutions/greedy/B_Pasha_Maximizes.cpp: For each position i, finds the largest digit within the next k positions and bubbles it to i, spending (mx-i) adjacent swaps from k.. Category: greedy; status: reviewed.
- solutions/greedy/B_Sail.cpp → solutions/simulation/B_Sail.cpp: Simulates the wind sequence and moves only when the step strictly reduces Manhattan distance to the target; prints the first second it arrives, else -1.. Category: simulation; status: reviewed.
- solutions/greedy/B_Soldier_and_Badges.cpp → solutions/greedy/B_Soldier_and_Badges.cpp: Sorts badges and, whenever a value repeats, increments the later duplicates and counts each +1 as a coin spent. Limitation: Nested scan is O(n^2) in the worst case.. Category: greedy; status: reviewed.
- solutions/greedy/B_Vaccination.cpp → solutions/greedy/B_Vaccination.cpp: Scans patients in time order and opens a new pack when doses run out or the patient arrives after first-arrival+w+d; counts packs.. Category: greedy; status: reviewed.
- solutions/greedy/B_Vika_and_the_Bridge.cpp → solutions/greedy/B_Vika_and_the_Bridge.cpp: For each colour, collects gap lengths between its positions (with sentinels 0 and n+1); repainting the middle of the largest gap gives max(floor(mx/2), second max); minimise over colours.. Category: greedy; status: reviewed.
- solutions/greedy/Balatro.cpp → solutions/greedy/Balatro.cpp: Pattern backfill for flashcards: sort-then-greedy. Category: greedy; status: reviewed.
- solutions/greedy/C_Assembly_via_Minimums.cpp → solutions/constructive/C_Assembly_via_Minimums.cpp: Sorted by value, the j-th smallest element of the answer appears as a pairwise minimum exactly n-j-1 times, so value counts are consumed in chunks; the last element is the max. Limitation: The inner while loop never terminates if a count is not a multiple of the expected chunk (invalid input).. Category: constructive; status: reviewed.
- solutions/greedy/C_Exams.cpp → solutions/greedy/C_Exams.cpp: Sorts exams by official date a, then takes the early date b whenever b >= the last day used, otherwise falls back to a.. Category: greedy; status: reviewed.
- solutions/greedy/C_Make_Them_Equal.cpp → solutions/greedy/C_Make_Them_Equal.cpp: Pattern backfill for flashcards: constructive-small-cases. Category: greedy; status: reviewed.
- solutions/greedy/C_Omkar_and_Waterslide.cpp → solutions/greedy/C_Omkar_and_Waterslide.cpp: Answer is the sum of all drops max(0, a[i-1]-a[i]) between neighbours, since each drop must be raised once.. Category: greedy; status: reviewed.
- solutions/greedy/C_Preparing_for_the_Exam.cpp → solutions/arrays-and-counting/C_Preparing_for_the_Exam.cpp: Marks known questions; for each list missing question l_i, the student passes iff known count minus known[l_i] >= n-1.. Category: arrays-and-counting; status: reviewed.
- solutions/greedy/C_Quests.cpp → solutions/greedy/C_Quests.cpp: For each prefix of first-time quests i < k, value is prefix sum of a plus max b seen so far times the k-i-1 remaining repeats; take the max.. Category: greedy; status: reviewed.
- solutions/greedy/C_Raspberries.cpp → solutions/math/number-theory/C_Raspberries.cpp: Answer is min increments to make one element divisible by k; for k=4 also counts how many extra even numbers are needed (2 - evens) since two evens give a factor 4.. Category: math/number-theory; status: reviewed.
- solutions/greedy/C_Rearrange.cpp → solutions/greedy/C_Rearrange.cpp: Pattern backfill for flashcards: ordered-set-queries. Category: greedy; status: reviewed.
- solutions/greedy/C_Save_the_Magazines.cpp → solutions/greedy/C_Save_the_Magazines.cpp: Splits into blocks: an unlidded box followed by a run of '1' boxes; shifting lids left lets you save everything except the minimum in each block (sum - min).. Category: greedy; status: reviewed.
- solutions/greedy/C_Woodcutters.cpp → solutions/greedy/C_Woodcutters.cpp: First and last trees always fall outward; each middle tree falls left if it clears the previous occupied point, else right if it clears the next tree.. Category: greedy; status: reviewed.
- solutions/greedy/Coin_Collector.cpp → solutions/greedy/Coin_Collector.cpp: Keeps a running total starting at 1 and takes a[i] only when total + a[i] < a[i+1]; first and last are always taken.. Category: greedy; status: reviewed.
- solutions/greedy/D_Ania_and_Minimizing.py → solutions/greedy/D_Ania_and_Minimizing.py: Spends changes left to right: first digit to '1' (or '0' if n=1), every later nonzero digit to '0', until k changes are used.. Category: greedy; status: reviewed.
- solutions/greedy/D_Cancel_the_Array.cpp → solutions/greedy/D_Cancel_the_Array.cpp: Positive values become a free-transfer quota usable by later negatives; the cost is the sum of negatives that remain uncovered.. Category: greedy; status: reviewed.
- solutions/greedy/D_Decorating_Christmas_Tree.cpp → solutions/greedy/D_Decorating_Christmas_Tree.cpp: Pattern backfill for flashcards: closed-form-arithmetic. Category: greedy; status: reviewed.
- solutions/greedy/D_Destruction_of_the_Dandelion_Fields.cpp → solutions/greedy/D_Destruction_of_the_Dandelion_Fields.cpp: Pattern backfill for flashcards: parity-and-invariants, sort-then-greedy. Category: greedy; status: reviewed.
- solutions/greedy/D_Matryoshkas.cpp → solutions/greedy/D_Matryoshkas.cpp: Pattern backfill for flashcards: ordered-set-queries. Category: greedy; status: reviewed.
- solutions/greedy/D_Max_Product.cpp → solutions/greedy/D_Max_Product.cpp: Pattern backfill for flashcards: digit-manipulation, modular-arithmetic. Category: greedy; status: reviewed.
- solutions/greedy/D_Max_Product.py → solutions/greedy/D_Max_Product.py: Pattern backfill for flashcards: digit-manipulation, modular-arithmetic. Category: greedy; status: reviewed.
- solutions/greedy/D_Pawn_Line.cpp → solutions/greedy/D_Pawn_Line.cpp: Caps each height at neighbour+1 with a left-to-right pass then a right-to-left pass (b[i]=min(b[i], b[i±1]+1)); cost is sum(a[i]-b[i]).. Category: greedy; status: reviewed.
- solutions/greedy/E_Boxers.cpp → solutions/greedy/E_Boxers.cpp: Sorts weights and gives each boxer the smallest free weight among a-1, a, a+1 (tracked in a set); answer is the number of distinct weights used.. Category: greedy; status: reviewed.
- solutions/greedy/E_Generosity.cpp → solutions/math/arithmetic/E_Generosity.cpp: After n rounds Vladik has given n^2 and Valera n(n+1); with n=floor(sqrt(a)) Vladik's turns run out first unless b < n(n+1).. Category: math/arithmetic; status: reviewed.
- solutions/greedy/E_Job_Fair.cpp → solutions/greedy/E_Job_Fair.cpp: Seats each family's pairs together (2 happy each, using a/2 rows); the odd singles get their own row if rows remain, otherwise share: happy singles = odds - 2*max(0, odds-r).. Category: greedy; status: reviewed.
- solutions/greedy/E_Make_Empty.cpp → solutions/greedy/E_Make_Empty.cpp: Pattern backfill for flashcards: sort-then-greedy. Category: greedy; status: reviewed.
- solutions/greedy/E_Negatives_and_Positives.cpp → solutions/greedy/E_Negatives_and_Positives.cpp: Sign flips on adjacent pairs preserve negative-count parity: answer is sum of |a|, minus 2*min|a| when the number of negatives is odd.. Category: greedy; status: reviewed.
- solutions/greedy/E_khba_loves_to_sleep.cpp → solutions/greedy/E_khba_loves_to_sleep.cpp: Pattern backfill for flashcards: sort-then-greedy. Category: greedy; status: reviewed.
- solutions/greedy/F_1_Complete_the_Projects_easy_version.cpp → solutions/greedy/F_1_Complete_the_Projects_easy_version.cpp: Does rating-gaining projects by ascending requirement first, then losing projects sorted by (a+b) descending with a raised to at least -b.. Category: greedy; status: reviewed.
- solutions/greedy/G_Matching.cpp → solutions/greedy/G_Matching.cpp: Pattern backfill for flashcards: frequency-table, sort-then-greedy. Category: greedy; status: reviewed.
- solutions/greedy/H_Two_Screens.cpp → solutions/greedy/H_Two_Screens.cpp: Types the common prefix once, copies it, then types the rest: |s|+|t|-lcp+1 when lcp>0, else |s|+|t|.. Category: greedy; status: reviewed.
- solutions/greedy/USACO_Air_Cownditioning.cpp → solutions/greedy/USACO_Air_Cownditioning.cpp: Works on d=p-t: each new range command is needed when |d| grows within a same-sign run (add max(0,|d_i|-|d_{i-1}|)) or when the sign flips (add |d_i|).. Category: greedy; status: reviewed.
- solutions/greedy/USACO_Air_Cownditioning_II.cpp → solutions/brute-force-and-backtracking/USACO_Air_Cownditioning_II.cpp: Tries every subset of ACs via bitmask, applies cooling ranges with a difference array, and keeps the cheapest subset that cools every cow's stall range enough.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/greedy/USACO_Even_More_Odd_Photos.cpp → solutions/greedy/USACO_Even_More_Odd_Photos.cpp: Pairs one odd with one even per group, then turns leftover odds into groups by 3s (two groups each); a leftover 1 odd removes a group, 2 odds add one.. Category: greedy; status: reviewed.
- solutions/greedy/USACO_Out_of_Place.cpp → solutions/greedy/USACO_Out_of_Place.cpp: Finds the out-of-place cow from the first descent, then counts distinct heights it must jump over in the direction it needs to move (number of swaps). Limitation: bessie < n check still allows reading a[n] when bessie = n-1; the leftward scan stops before index 0.. Category: greedy; status: reviewed.
- solutions/greedy/USACO_Sleeping_in_Class.cpp → solutions/greedy/USACO_Sleeping_in_Class.cpp: Final equal piles must each sum to a divisor of the total; tries the largest piece count x<=n first and greedily cuts prefixes summing to sm/x; answer n-x.. Category: greedy; status: reviewed.
- solutions/greedy/USACO_Watching_Mooloo.cpp → solutions/greedy/USACO_Watching_Mooloo.cpp: With sorted days, cost is 1+k for the first day and min(gap, 1+k) for each later day: extend the subscription if cheaper than starting a new one.. Category: greedy; status: reviewed.
- solutions/greedy/Young_Explorers.cpp → solutions/greedy/Young_Explorers.cpp: Pattern backfill for flashcards: sort-then-greedy. Category: greedy; status: reviewed.
- solutions/greedy/apartments.py → solutions/greedy/apartments.py: Sorts applicants and apartments; two pointers match when |desired-size|<=k, otherwise advance the smaller side.. Category: greedy; status: reviewed.
- solutions/greedy/at-resale.cpp → solutions/greedy/at-resale.cpp: Sums only the positive profits balloons[i]-prices[i]; diff = max(diff, diff+gain) adds a gain only if it is positive.. Category: greedy; status: reviewed.
- solutions/greedy/baloni.cpp → solutions/greedy/baloni.cpp: Counts arrows flying at each height: a balloon at h pops an arrow at h (which moves to h-1), otherwise shoots a new arrow; answer is arrows shot.. Category: greedy; status: reviewed.
- solutions/greedy/bottles_and_gems.cpp → solutions/greedy/bottles_and_gems.cpp: Pattern backfill for flashcards: sort-then-greedy. Category: greedy; status: reviewed.
- solutions/greedy/cf-clockwork.cpp → solutions/greedy/cf-clockwork.cpp: Clock i must survive a round trip to the farther end: YES iff every a[i] > 2*max(i, n-1-i).. Category: greedy; status: reviewed.
- solutions/greedy/cf-goodoldtimes.cpp → solutions/constructive/cf-goodoldtimes.cpp: Outputs a fixed b=1239701 and a=b+n, so the pair always differs by exactly n.. Category: constructive; status: reviewed.
- solutions/greedy/cf-newmenewarray.cpp → solutions/math/arithmetic/cf-newmenewarray.cpp: Each element adds at most p in absolute value, so the minimum count is ceil(|k|/p), or -1 if it exceeds n.. Category: math/arithmetic; status: reviewed.
- solutions/greedy/cses-moviefestival2.cpp → solutions/greedy/cses-moviefestival2.cpp: Sorts movies by end time; a multiset holds k members' free times, and each movie goes to the member with the latest end <= start (upper_bound then step back).. Category: greedy; status: reviewed.
- solutions/greedy/cses-readingbooks.cpp → solutions/greedy/cses-readingbooks.cpp: Two readers need max(total time, 2*longest book): if one book dominates, the other reader waits on it; otherwise the sum suffices.. Category: greedy; status: reviewed.
- solutions/greedy/cses-roomallocation.cpp → solutions/greedy/cses-roomallocation.cpp: Sorts guests by arrival; a min-heap of (departure, room) reuses the earliest-freed room if it left before arrival, else opens a new room.. Category: greedy; status: reviewed.
- solutions/greedy/cses-sticks.cpp → solutions/greedy/cses-sticks.cpp: Sorts lengths and makes every stick equal to the median a[n/2], which minimises the sum of |a[i]-target|.. Category: greedy; status: reviewed.
- solutions/greedy/cses-tasksanddeadline.cpp → solutions/greedy/cses-tasksanddeadline.cpp: Sorts tasks by duration (shortest first) and adds deadline minus finish time for each; total reward is maximised by SPT order.. Category: greedy; status: reviewed.
- solutions/greedy/ezzat.py → solutions/greedy/ezzat.py: Puts the maximum alone in one group and averages the remaining n-1 numbers; answer = max + (sum-max)/(n-1).. Category: greedy; status: reviewed.
- solutions/greedy/ferris_wheel.cpp → solutions/greedy/ferris_wheel.cpp: Sorts weights; the heaviest child always takes a gondola, sharing it with the lightest if their sum <= x (two pointers from both ends).. Category: greedy; status: reviewed.
- solutions/greedy/flipping-the-matrix.py → solutions/greedy/flipping-the-matrix.py: Each top-left quadrant cell can receive any of its 4 mirror cells via row/column reversals, so sum the max of each 4-cell orbit.. Category: greedy; status: reviewed.
- solutions/greedy/friends_and_the_restaurant.py → solutions/greedy/friends_and_the_restaurant.py: Sorts surplus y-x; two pointers pair the largest surplus with the smallest partner making the sum >= 0, otherwise discard the left one.. Category: greedy; status: reviewed.
- solutions/greedy/greedilyincreasing.cpp → solutions/greedy/greedilyincreasing.cpp: Scans once keeping the current maximum and records each element that is strictly greater than it (prefix-maximum records).. Category: greedy; status: reviewed.
- solutions/greedy/increasing_array.cpp → solutions/greedy/increasing_array.cpp: Keeps the running maximum prev; whenever x < prev, adds prev-x moves (raise x to prev), otherwise updates prev.. Category: greedy; status: reviewed.
- solutions/greedy/kattis-bitsequalizer.cpp → solutions/greedy/kattis-bitsequalizer.cpp: Impossible if s has more 1s than t; otherwise counts mismatches by source char, swaps 0/1 mismatches pairwise, and pays the leftover plus each '?' once.. Category: greedy; status: reviewed.
- solutions/greedy/missing_coin_sum.cpp → solutions/greedy/missing_coin_sum.cpp: Sorts coins and keeps reach = smallest unreachable sum (start 1); if the next coin exceeds reach it is the answer, else reach += coin.. Category: greedy; status: reviewed.
- solutions/greedy/movie_festival.cpp → solutions/greedy/movie_festival.cpp: Sorts movies by end time and takes each movie whose start is >= the last chosen end.. Category: greedy; status: reviewed.
- solutions/greedy/phoenix_and_socks.py → solutions/greedy/phoenix_and_socks.py: Counts colours per side, cancels matching left/right pairs, pairs same-side same-colour socks for one recolour each, then pays for the remaining imbalance and pairs. Limitation: Leaves debug prints (colour counts, 'cost after paring', remaining lists) in the output, so the printed answer is mixed with extra lines.. Category: greedy; status: reviewed.
- solutions/greedy/troc-runningforpresident.cpp → solutions/math/arithmetic/troc-runningforpresident.cpp: If k > n the answer is n, otherwise k * 2^(n-k). Limitation: Uses floating-point pow, which can lose precision for large exponents.. Category: math/arithmetic; status: reviewed.
- solutions/greedy/troc-thereisabear.cpp → solutions/arrays-and-counting/troc-thereisabear.cpp: Stores each value+d in a set and counts the elements that equal some earlier value+d.. Category: arrays-and-counting; status: reviewed.
- solutions/greedy/validsplit.py → solutions/greedy/validsplit.py: Splits as close to the middle as possible without a leading zero on the right part, trying the nearest valid cut on each side, and keeps the smaller sum.. Category: greedy; status: reviewed.
- solutions/greedy/wooden_ladder.py → solutions/greedy/wooden_ladder.py: After sorting, the two longest planks form the base; steps = min(n-2, second-longest - 1), computed by a counting loop.. Category: greedy; status: reviewed.
- references/model-solutions/math/arithmetic/traffic-lights.cpp → references/model-solutions/math/arithmetic/traffic-lights.cpp: Pattern backfill for flashcards: closed-form-arithmetic. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/AA_Robin_Hood_and_the_Major_Oak.cpp → solutions/math/arithmetic/AA_Robin_Hood_and_the_Major_Oak.cpp: Counts odd years among n-k+1..n as ceil(n/2) - ceil((n-k)/2); the leaf total is even iff that count is even.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_AND_Pairs.cpp → solutions/math/arithmetic/A_AND_Pairs.cpp: Pattern backfill for flashcards: closed-form-arithmetic, modular-arithmetic. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Adjacent_Digit_Sums.cpp → solutions/math/arithmetic/A_Adjacent_Digit_Sums.cpp: S(n+1) is S(n)+1, or drops by 9 per trailing 9; so YES iff y = x+1 or (x+1-y) is a positive multiple of 9.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Between_a_and_b.cpp → solutions/math/arithmetic/A_Between_a_and_b.cpp: Counts multiples of x in [a,b] as b/x - a/x, plus one if a itself is divisible by x.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Dima_and_Friends.cpp → solutions/math/arithmetic/A_Dima_and_Friends.cpp: Tries showing 1..5 fingers and counts choices where (sum+i) mod (n+1) != 1, i.e. the count does not land on Dima.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Distanced_Coloring.cpp → solutions/math/arithmetic/A_Distanced_Coloring.cpp: Cells of the same colour must be >= k apart, so the colour count is min(k,n)*min(k,m): k^2, k*min(n,m), or n*m by casework.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Divisibility_Problem.cpp → solutions/math/arithmetic/A_Divisibility_Problem.cpp: Minimum increments to make a divisible by b is (b - a mod b) mod b.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Domino.cpp → solutions/math/arithmetic/A_Domino.cpp: 0 if both sums are even, -1 if parities differ; if both odd, one rotation fixes it iff some domino has halves of different parity.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Even_Odds.cpp → solutions/math/arithmetic/A_Even_Odds.cpp: Sequence lists ceil(n/2) odd numbers then evens: k-th is 2k-1 if k <= ceil(n/2), else 2(k-ceil(n/2)).. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Final_Verdict.cpp → solutions/math/arithmetic/A_Final_Verdict.cpp: Averaging operations preserve the sum, so all can become x iff sum == n*x.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_K_divisible_Sum.cpp → solutions/math/arithmetic/A_K_divisible_Sum.cpp: Raise k to the smallest multiple of k that is >= n, then the minimum possible maximum is ceil(k/n).. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Keep_the_Apples.cpp → solutions/math/arithmetic/A_Keep_the_Apples.cpp: Answer is ceil(total apples / m), computed as x/m plus one if there is a remainder.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Kevin_and_Combination_Lock.cpp → solutions/math/number-theory/A_Kevin_and_Combination_Lock.cpp: Removing "33" or subtracting 33 both preserve n mod 33, so the lock opens iff n % 33 == 0.. Category: math/number-theory; status: reviewed.
- solutions/math/arithmetic/A_MEX_Table.cpp → solutions/math/arithmetic/A_MEX_Table.cpp: Placing 0..nm-1 so the long side carries consecutive values gives the best total: answer is max(n,m)+1.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Math_Problem.py → solutions/math/arithmetic/A_Math_Problem.py: Counts perfect squares in [l,r] as isqrt(r) - isqrt(l-1).. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Race.cpp → solutions/math/arithmetic/A_Race.cpp: Pattern backfill for flashcards: closed-form-arithmetic. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Repdigit.cpp → solutions/math/arithmetic/A_Repdigit.cpp: Reads the 3-digit number as a string and answers Yes only if every adjacent pair of characters is equal (all digits identical).. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Santa_Claus_and_Candies.cpp → solutions/constructive/A_Santa_Claus_and_Candies.cpp: Takes 1,2,3,... until the running sum reaches or exceeds n, then removes the single value sum-n (which is < last term) so the distinct set sums to n.. Category: constructive; status: reviewed.
- solutions/math/arithmetic/A_Scary_Fee.cpp → solutions/math/arithmetic/A_Scary_Fee.cpp: Inverts the fee: pre-fee amount y = x/(1+c/1000), then rounds down to a multiple of 1000 via 1000*(y/1000). Limitation: Uses floating-point division; precision near multiples of 1000 is not guarded.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Shape_Perimeter.cpp → solutions/geometry/A_Shape_Perimeter.cpp: Each m-by-m stamp adds perimeter 4m, minus 2*(horizontal overlap + vertical overlap) with the previous stamp after shifting by (x_i, y_i).. Category: geometry; status: reviewed.
- solutions/math/arithmetic/A_Shohag_Loves_Mod.cpp → solutions/constructive/A_Shohag_Loves_Mod.cpp: Outputs 2, 3, then consecutive odd numbers 5,7,9,...; this makes a_i mod i = i-1 distinct for every i, satisfying the pairwise-distinct-mod condition.. Category: constructive; status: reviewed.
- solutions/math/arithmetic/A_Soft_Drinking.cpp → solutions/math/arithmetic/A_Soft_Drinking.cpp: Toasts = min(k*l/nl, p/np, c*d) as the bottleneck resource count, divided by n friends.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Soldier_and_Bananas.cpp → solutions/math/arithmetic/A_Soldier_and_Bananas.cpp: Total cost is k*(1+2+...+w); prints the shortfall total - n if positive, else 0 (loop subtracts i*k from n).. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Sublime_Sequence.cpp → solutions/math/arithmetic/A_Sublime_Sequence.cpp: Alternating sequence x,-x,x,... of length n sums to 0 when n is even and x when n is odd.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_System_of_Equations.cpp → solutions/brute-force-and-backtracking/A_System_of_Equations.cpp: Brute-forces all (a,b) in [0,n]x[0,m] and counts pairs satisfying a^2+b=n and a+b^2=m.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/math/arithmetic/A_The_Play_Never_Ends.cpp → solutions/math/arithmetic/A_The_Play_Never_Ends.cpp: The three-player rotation repeats with period 3, so the same pair plays match 1 and match k exactly when k mod 3 == 1.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_The_number_of_positions.py → solutions/math/arithmetic/A_The_number_of_positions.py: Petr's position must leave at least a in front and at most b behind: answer is min(n-a, b+1) computed as casework on n-a-b.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_To_Zero.cpp → solutions/math/arithmetic/A_To_Zero.cpp: If n is odd first spend one move subtracting an odd amount (k or k-1) to make it even, then subtract the largest even step each time: 1 + ceil(rest/even_k). Limitation: ceil via double division.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Transfusion.cpp → solutions/simulation/A_Transfusion.cpp: Requires sum divisible by n; then sweeps left to right moving the excess/deficit of a[i-1] onto a[i+1] (same index parity) and checks all equal the mean. Limitation: check() mutates a, so later candidates x-1/x+1 are tested on an already-modified array.. Category: simulation; status: reviewed.
- solutions/math/arithmetic/A_Two_Bags_of_Potatoes.cpp → solutions/math/arithmetic/A_Two_Bags_of_Potatoes.cpp: Smallest x>=1 with (x+y) % k == 0 is (k - y%k)%k (or k if 0); then prints every x stepping by k while x+y <= n.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Two_Frogs.cpp → solutions/games/A_Two_Frogs.cpp: Alice wins iff the distance |a-b| between the frogs is even (parity of the gap decides who gets cornered).. Category: games; status: reviewed.
- solutions/math/arithmetic/A_Vasya_and_the_Bus.cpp → solutions/math/arithmetic/A_Vasya_and_the_Bus.cpp: Casework: no adults with children is impossible; min fare is max(n,m) (each adult takes one free child), max is n+m-1 (one adult takes all children).. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/A_Zhan_s_Blender.cpp → solutions/math/arithmetic/A_Zhan_s_Blender.cpp: The blender's effective throughput is min(x,y) per second, so the answer is ceil(n / min(x,y)).. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/B_Core_Programmer_39_s_Job.cpp → solutions/math/arithmetic/B_Core_Programmer_39_s_Job.cpp: A number is divisible by 3 iff its digit sum is, so it sums digits of all inputs and checks total % 3 == 0.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/B_Cubes_Sum.cpp → solutions/math/arithmetic/B_Cubes_Sum.cpp: Pattern backfill for flashcards: binary-search-on-answer, modular-arithmetic. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/B_Cubes_Sum.py → solutions/math/arithmetic/B_Cubes_Sum.py: Pattern backfill for flashcards: binary-search-on-answer, closed-form-arithmetic. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/B_Divergent_Series.cpp → solutions/math/arithmetic/B_Divergent_Series.cpp: f(n) = -1+2-3+...: with x=n/2, even n gives x*(x+1)-x^2 = x and odd n gives x*(x+1)-(x+1)^2.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/B_Drinks.cpp → solutions/math/arithmetic/B_Drinks.cpp: The final orange fraction is the average of all percentages, summing x/n over all drinks.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/B_Increase_and_Decrease.cpp → solutions/math/arithmetic/B_Increase_and_Decrease.cpp: Operations preserve the total sum, so all n can be equal iff sum % n == 0; otherwise n-1 elements can be made equal.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/B_Lasers.cpp → solutions/math/arithmetic/B_Lasers.cpp: Every vertical and every horizontal laser must be crossed exactly once, so the minimum crossings is n+m regardless of the positions.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/B_Laura_and_Operations.cpp → solutions/math/arithmetic/B_Laura_and_Operations.cpp: Each operation changes pairwise differences by even amounts, so a single number type can remain iff the other two counts have equal parity.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/B_Paint_a_Strip.cpp → solutions/math/arithmetic/B_Paint_a_Strip.cpp: After placing ones, each type-2 operation extends coverage from x to 2x+2; counts how many doublings x -> 2x+1 are needed to reach n.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/B_Subtractonacci.cpp → solutions/math/arithmetic/B_Subtractonacci.cpp: Pattern backfill for flashcards: simulation-with-cycle, modular-arithmetic. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/B_Sum_of_Digits_Sequence.cpp → solutions/math/arithmetic/B_Sum_of_Digits_Sequence.cpp: Precomputes a[i] = a[i-1] + digitSum(a[i-1]) for 100 terms starting from 1, then answers a[n-1].. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/B_Supply_Chain.cpp → solutions/math/arithmetic/B_Supply_Chain.cpp: Pattern backfill for flashcards: closed-form-arithmetic. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/B_Tab_Closing.cpp → solutions/math/arithmetic/B_Tab_Closing.cpp: Pattern backfill for flashcards: closed-form-arithmetic. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/C_A_and_B_and_Team_Training.cpp → solutions/math/arithmetic/C_A_and_B_and_Team_Training.cpp: Each team needs 3 people with at least one of each type, so the max teams is min((n+m)/3, n, m).. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/C_Be_Together.cpp → solutions/math/arithmetic/C_Be_Together.cpp: The sum of squared distances is minimised at the mean, so it tries floor and ceil of sum/n and takes the smaller total cost. Limitation: Uses pow() on doubles for squares.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/C_Combination_Lock.cpp → solutions/constructive/C_Combination_Lock.cpp: Impossible for even n; for odd n prints 1,3,5,... mod n (step-2 permutation) so each rotation lines up exactly one position.. Category: constructive; status: reviewed.
- solutions/math/arithmetic/C_Fib_Last_Digit.cpp → solutions/math/arithmetic/C_Fib_Last_Digit.cpp: Fibonacci last digits are periodic with Pisano period 60, so it reduces n mod 60 and iterates the recurrence mod 10.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/C_Increase_and_Copy.cpp → solutions/math/arithmetic/C_Increase_and_Copy.cpp: Optimal plan: increment one element to i then copy; tries every i up to sqrt(n) with cost (i-1)+ceil(n/i)-1 and keeps the minimum.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/C_Max_Non_Attacking_Knights.cpp → solutions/math/arithmetic/C_Max_Non_Attacking_Knights.cpp: Casework: one row -> all cells; two rows -> blocks of 4 columns give 4 knights (+2 or +4 for remainder); else checkerboard ceil(n*m/2).. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/C_Sums.py → solutions/math/arithmetic/C_Sums.py: Each range [a,b] contributes the arithmetic-series sum (b-a+1)(a+b)/2.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/C_Uninteresting_Number.cpp → solutions/math/arithmetic/C_Uninteresting_Number.cpp: Divisibility by 9 depends on digit sum mod 9; squaring a 2 adds 2 and a 3 adds 6, so it tries every count of changed 2s and 3s. Limitation: Loops over all counts (not capped at 8), so O(twos*threes) can be slow for long inputs.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/D_Cubic_Equation.cpp → solutions/math/arithmetic/D_Cubic_Equation.cpp: Finds the real root of x^3+ax+b with Newton iterations x -= f(x)/f'(x) starting at -cbrt(b), stopping on tolerance or tiny derivative.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/D_Grouping_Odds.py → solutions/math/arithmetic/D_Grouping_Odds.py: The k-th group of consecutive odd numbers sums to k^3, so it prints k**3.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/D_Sahla_bas_Sa_7_la.cpp → solutions/math/arithmetic/D_Sahla_bas_Sa_7_la.cpp: The equation holds only when b is all 9s, so the answer is A times the number of k with 10^k - 1 <= B.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/Divide_by_100.py → solutions/strings/Divide_by_100.py: Divides by a power of ten by string manipulation: places the decimal point len(m)-1 digits from the right, padding leading zeros and stripping trailing zeros. Limitation: The decision to print '.' checks only the first fractional digit, so fractions like .05 lose their decimal point.. Category: strings; status: reviewed.
- solutions/math/arithmetic/E_The_Circle.cpp → solutions/geometry/E_The_Circle.cpp: Welzl-style randomized minimum enclosing circle: shuffle points, expand via 1-, 2-, and 3-point (circumcircle) candidates.. Category: geometry; status: reviewed.
- solutions/math/arithmetic/F_Digits.cpp → solutions/math/number-theory/F_Digits.cpp: Checks divisibility of d repeated n! times by 1,3,5,7,9 via casework: n>=3 makes n! divisible by 3 and 6 by 9; d itself covers 5,7,9 cases.. Category: math/number-theory; status: reviewed.
- solutions/math/arithmetic/F_Magic_3.cpp → solutions/arrays-and-counting/F_Magic_3.cpp: Single scan checking whether any spell has strictly smaller cast time and strictly larger damage than the given one.. Category: arrays-and-counting; status: reviewed.
- solutions/math/arithmetic/G_Even_Odds.cpp → solutions/math/arithmetic/G_Even_Odds.cpp: Sequence lists odds then evens: if k <= ceil(n/2) answer 2k-1 else 2(k-ceil(n/2)).. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/G_G.cpp → solutions/math/arithmetic/G_G.cpp: Pattern backfill for flashcards: closed-form-arithmetic. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/H_Make_Equal.py → solutions/math/arithmetic/H_Make_Equal.py: Pattern backfill for flashcards: closed-form-arithmetic. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/H_Petr_and_a_Combination_Lock.cpp → solutions/brute-force-and-backtracking/H_Petr_and_a_Combination_Lock.cpp: Enumerates all 2^n masks as +/- sign choices for each rotation and checks whether some signed sum is divisible by 360.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/math/arithmetic/I_Maximize_Sum_of_Digits.cpp → solutions/math/arithmetic/I_Maximize_Sum_of_Digits.cpp: Candidates are s itself or s with one digit decremented and all digits after it set to 9; picks the one with the max digit sum, preferring the largest value.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/J_Domino_piling.cpp → solutions/math/arithmetic/J_Domino_piling.cpp: Each domino covers 2 cells, so the maximum is floor(m*n/2), computed as n*(m/2) plus n/2 extra when m is odd.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/J_Round_Down.py → solutions/strings/J_Round_Down.py: Truncates the decimal string at the first '.' to round down without float conversion.. Category: strings; status: reviewed.
- solutions/math/arithmetic/L_Interesting_Function.cpp → solutions/math/arithmetic/L_Interesting_Function.cpp: Total changed digits when counting l..r equals sum over powers of ten x of (r/x - l/x), plus r-l for the units digit.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/M_Floor_Number.cpp → solutions/math/arithmetic/M_Floor_Number.cpp: First floor holds 2 apartments and others x, so floor = 1 if n <= 2 else (n-3)/x + 2.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/N_Square_Counting.cpp → solutions/math/arithmetic/N_Square_Counting.cpp: Since each element is at most n^2 and the sum s is given, the count of n^2-valued elements is s / (n*n).. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/O_Vasya_and_Coins.cpp → solutions/math/arithmetic/O_Vasya_and_Coins.cpp: With no 1-coins the answer is 1; otherwise every value up to a + 2b is payable, so the answer is a + 2b + 1.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/T_Savings.cpp → solutions/math/arithmetic/T_Savings.cpp: Smallest k with k(k+1)/2 >= n via the quadratic formula ceil(-1/2 + sqrt(1/4 + 2n)). Limitation: Floating-point sqrt; precision near perfect triangular numbers not guarded.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/X_Profitable_Interest_Rate.cpp → solutions/math/arithmetic/X_Profitable_Interest_Rate.cpp: Depositing x into the unprofitable deposit lowers its threshold by 2x; deposit b-a gives max(2a-b, 0), or a if already b <= a.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/atcoder-ratinggoal.cpp → solutions/math/arithmetic/atcoder-ratinggoal.cpp: New rating is the average of current rating and performance, so required performance is 2g - r.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/automatic_answer.cpp → solutions/math/arithmetic/automatic_answer.cpp: Directly evaluates the given chain of arithmetic operations on n and prints the absolute tens digit.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/back_to_school.cpp → solutions/math/arithmetic/back_to_school.cpp: Displacement after 2t with constant acceleration from velocity v at time t is 2*v*t.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/cf-1-3-5.cpp → solutions/recursion-and-divide-and-conquer/cf-1-3-5.cpp: Recursively chooses coins from {1,3,5} (skip coin i or reuse it) to reach sum n while minimising the number of 1-coins used. Limitation: No memoization, so exponential time for large n.. Category: recursion-and-divide-and-conquer; status: reviewed.
- solutions/math/arithmetic/cf-A_Adding_Digits.cpp → solutions/constructive/cf-A_Adding_Digits.cpp: Appends the one digit (b - 10a % b) % b to make a divisible by b (fail if >= 10), then appends n-1 zeros which keep divisibility.. Category: constructive; status: reviewed.
- solutions/math/arithmetic/cf-adding-digits.py → solutions/constructive/cf-adding-digits.py: Iteratively appends the digit (b - 10a % b) % b that keeps a divisible by b, failing if no digit 0-9 works. Limitation: Prints x (a*10 before adding the last digit) instead of the final a, and builds huge numbers in O(n) loops.. Category: constructive; status: reviewed.
- solutions/math/arithmetic/cf-again25.cpp → solutions/math/arithmetic/cf-again25.cpp: For n >= 2, 5^n always ends in 25, so it prints 25.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/cf-fancyfence.cpp → solutions/math/arithmetic/cf-fancyfence.cpp: Pattern backfill for flashcards: closed-form-arithmetic. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/cf-fizzbuzzremixed.cpp → solutions/math/arithmetic/cf-fizzbuzzremixed.cpp: i mod 3 == i mod 5 repeats with period 15 (3 hits per block), so answer is 3*(n/15) plus a brute count over the remainder.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/cf-iambored.cpp → solutions/math/number-theory/cf-iambored.cpp: gcd(a!, b!) = min(a,b)! since the smaller factorial divides the larger, so it multiplies 2..min(a,b).. Category: math/number-theory; status: reviewed.
- solutions/math/arithmetic/cf-kthnondivisible.cpp → solutions/math/arithmetic/cf-kthnondivisible.cpp: Every block of n-1 numbers contains one multiple of n to skip, so the k-th non-multiple is k + (k-1)/(n-1).. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/cf-pythagoreanii.cpp → solutions/brute-force-and-backtracking/cf-pythagoreanii.cpp: Brute-forces pairs a <= b <= n and checks whether a^2+b^2 is a perfect square c^2 with c <= n. Limitation: Uses int sqrt from floating point.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/math/arithmetic/cf_SquareYear.cpp → solutions/math/arithmetic/cf_SquareYear.cpp: Searches i with i*i == year; prints '0 i' since (0+i)^2 = year, else -1.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/coin_piles.cpp → solutions/math/arithmetic/coin_piles.cpp: Solving x+2y=a, 2x+y=b gives counts (2a-b)/3 and (2b-a)/3, which must be nonnegative and divisible by 3.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/etruscan_warriors.cpp → solutions/math/arithmetic/etruscan_warriors.cpp: Largest k with k(k+1)/2 <= n via floor(-1/2 + sqrt(1/4 + 2n)). Limitation: Floating-point sqrt precision is not guarded for large n.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/firework-festival.cpp → solutions/math/arithmetic/firework-festival.cpp: Counts odd values in a; the answer is 0 if the number of odds is even and 1 otherwise (parity of the sum).. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/helpaphd.py → solutions/math/arithmetic/helpaphd.py: Evaluates each 'a+b' expression with Python eval, printing 'skipped' for the literal P=NP.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/horner_algo.cpp → solutions/math/arithmetic/horner_algo.cpp: Pattern backfill for flashcards: modular-arithmetic. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/judging_moose.cpp → solutions/math/arithmetic/judging_moose.cpp: Casework on tines: both zero is not a moose, equal counts give even l+r, otherwise odd 2*max(l,r).. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/kattis-averageshard.cpp → solutions/math/arithmetic/kattis-averageshard.cpp: For each CS student, recomputes both averages after moving them and counts those that strictly raise both. Limitation: Compares long double averages; integer cross-multiplication would avoid precision issues.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/number_spiral.cpp → solutions/math/arithmetic/number_spiral.cpp: Pattern backfill for flashcards: closed-form-arithmetic, parity-and-invariants. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/oddities.py → solutions/math/arithmetic/oddities.py: Checks n % 2 to print whether each number is even or odd.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/onechickenperperson.cpp → solutions/math/arithmetic/onechickenperperson.cpp: Prints the difference m-n with singular/plural casework for needing or having leftover chicken.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/only_plusses.py → solutions/greedy/only_plusses.py: Repeats 5 times: increment whichever of a,b,c gives the largest product (equivalently the smallest factor), then prints the product.. Category: greedy; status: reviewed.
- solutions/math/arithmetic/provinces_and_gold.cpp → solutions/math/arithmetic/provinces_and_gold.cpp: Computes buying power 3g+2s+c and prints the best victory card and best treasure card by threshold casework.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/q8.py → solutions/math/arithmetic/q8.py: For d==1 prints n + n//2; otherwise sets p = 2n//3 and checks p == 2(n-p), printing p or -1.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/qaly.py → solutions/math/arithmetic/qaly.py: Sums quality*years over all periods.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/relational_operator.cpp → solutions/math/arithmetic/relational_operator.cpp: Direct comparison of a and b printing <, > or =.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/searching_for_nessy.cpp → solutions/math/arithmetic/searching_for_nessy.cpp: Each sonar covers a 3x3 interior block, so the count is ceil((n-2)/3) * ceil((m-2)/3).. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/summing-digits.cpp → solutions/math/arithmetic/summing-digits.cpp: Repeated digit sum (digital root) of n equals n mod 9, with 9 when n % 9 == 0.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/time-travelling-temperatures.cpp → solutions/math/arithmetic/time-travelling-temperatures.cpp: Solves x + y*t = t for the fixed point t = -x/(y-1); y == 1 is all-good iff x == 0, else impossible.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/tlx-tilinggame.cpp → solutions/math/arithmetic/tlx-tilinggame.cpp: Prints n*m directly.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/trailing_zeros.cpp → solutions/math/number-theory/trailing_zeros.cpp: Legendre's formula: trailing zeros of n! equals sum of n/5^i over powers of 5.. Category: math/number-theory; status: reviewed.
- solutions/math/arithmetic/troc-lithairstyle.cpp → solutions/math/arithmetic/troc-lithairstyle.cpp: Prints NO only when d == 1, otherwise YES.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/uva-knights.cpp → solutions/math/arithmetic/uva-knights.cpp: Casework: single row/col -> all cells; two rows -> 4 per block of 4 columns plus min(2, rem)*2; otherwise checkerboard ceil(r*c/2).. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/uva-luckythief.cpp → solutions/math/arithmetic/uva-luckythief.cpp: Sums (m - i) for i = 1..n directly with a loop to count the tries.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/watermelon.py → solutions/math/arithmetic/watermelon.py: A weight can be split into two positive even parts iff it is even and greater than 2.. Category: math/arithmetic; status: reviewed.
- solutions/math/combinatorics/AA_Satyam_and_Counting.cpp → solutions/math/combinatorics/AA_Satyam_and_Counting.cpp: Points lie on y=0 or y=1; a vertical pair forms a right angle with any of the other n-2 points, and (x,0),(x+1,1),(x+2,0) patterns add the remaining triangles via set lookups.. Category: math/combinatorics; status: reviewed.
- solutions/math/combinatorics/AE_AND_Sequences.cpp → solutions/math/combinatorics/AE_AND_Sequences.cpp: First and last elements must both equal the AND of all values: answer = cnt*(cnt-1) * (n-2)! mod p using precomputed factorials and inverse factorials.. Category: math/combinatorics; status: reviewed.
- solutions/math/combinatorics/B_Having_Been_a_Treasurer_in_the_Past_I_Help_Goblins_Deceive.cpp → solutions/math/combinatorics/B_Having_Been_a_Treasurer_in_the_Past_I_Help_Goblins_Deceive.cpp: Counts '-' and '_'; best '-_-' count is floor(c/2) * underscores * ceil(c/2), splitting the dashes evenly.. Category: math/combinatorics; status: reviewed.
- solutions/math/combinatorics/B_NCR_With_Mod.cpp → solutions/math/combinatorics/B_NCR_With_Mod.cpp: Precomputes factorials and inverse factorials (Fermat inverse of fact[MAX-1], then descending) to answer nCr mod p in O(1).. Category: math/combinatorics; status: reviewed.
- solutions/math/combinatorics/B_Pashmak_and_Flowers.cpp → solutions/math/combinatorics/B_Pashmak_and_Flowers.cpp: Max beauty difference is max-min; the number of pairs is cnt(min)*cnt(max), or C(cnt,2) when all flowers are equal.. Category: math/combinatorics; status: reviewed.
- solutions/math/combinatorics/B_Random_Teams.cpp → solutions/math/combinatorics/B_Random_Teams.cpp: Min pairs: split n as evenly as possible (n%m teams of size n/m+1); max pairs: one team of n-m+1, giving C(n-m+1, 2).. Category: math/combinatorics; status: reviewed.
- solutions/math/combinatorics/C_How_Many_Strings.cpp → solutions/math/combinatorics/C_How_Many_Strings.cpp: Distinct permutations of s = n! / prod(freq_c!) using precomputed factorials and modular inverse factorials.. Category: math/combinatorics; status: reviewed.
- solutions/math/combinatorics/C_Peer_Review.py → solutions/math/combinatorics/C_Peer_Review.py: For each person, the number of trios avoiding their conflicts is C(n-1-deg, 3) where deg counts distinct conflict partners.. Category: math/combinatorics; status: reviewed.
- solutions/math/combinatorics/C_Pythagorean_Triples.cpp → solutions/constructive/C_Pythagorean_Triples.cpp: For even n uses (n^2/4 - 1, n^2/4 + 1); for odd n uses ((n^2-1)/2, (n^2+1)/2); n <= 2 has no triple.. Category: constructive; status: reviewed.
- solutions/math/combinatorics/D_Revenge_of_the_C_K_or_e_ys.cpp → solutions/math/combinatorics/D_Revenge_of_the_C_K_or_e_ys.cpp: Pattern backfill for flashcards: binomial-counting, modular-arithmetic. Category: math/combinatorics; status: reviewed.
- solutions/math/combinatorics/R_AND_0_Sum_Big.py → solutions/math/combinatorics/R_AND_0_Sum_Big.py: For AND 0 with maximum sum, each of k bits is cleared in exactly one of n elements, giving n^k arrays mod 1e9+7.. Category: math/combinatorics; status: reviewed.
- solutions/math/combinatorics/X_All_Pairs_Segments.cpp → solutions/math/combinatorics/X_All_Pairs_Segments.cpp: Contribution counting: point x_i (0-indexed) lies in (i+1)(n-i)-1 segments and each integer strictly between x_{i-1} and x_i in i*(n-i); a map of coverage count -> how many points answers queries.. Category: math/combinatorics; status: reviewed.
- solutions/math/combinatorics/biodiversity_scan.cpp → solutions/math/combinatorics/biodiversity_scan.cpp: After giving each of n species m samples, distributes the remaining k = t - n*m via stars and bars C(n+k-1, n-1). Limitation: Multiplicative binomial in ll can overflow for large inputs.. Category: math/combinatorics; status: reviewed.
- solutions/math/combinatorics/biodiversity_scan.py → solutions/math/combinatorics/biodiversity_scan.py: After reserving m per species, distributes the remaining k = t - n*m via stars and bars comb(n+k-1, n-1). Limitation: The m==0, t!=0 branch prints 0 without continue and then falls through, printing a second line.. Category: math/combinatorics; status: reviewed.
- solutions/math/combinatorics/cf-B_Jzzhu_and_Sequences.cpp → solutions/math/combinatorics/cf-B_Jzzhu_and_Sequences.cpp: f_i = f_{i-1} - f_{i-2} has period 6, so it precomputes six terms mod p and indexes (n-1) % 6.. Category: math/combinatorics; status: reviewed.
- solutions/math/combinatorics/two-knights.cpp → solutions/math/combinatorics/two-knights.cpp: For each k: total placements C(k^2,2) minus attacking pairs 4(k-1)(k-2) (each 2x3 or 3x2 block holds 2 attacking pairs).. Category: math/combinatorics; status: reviewed.
- solutions/math/combinatorics/yuki-countmultiples.cpp → solutions/math/combinatorics/yuki-countmultiples.cpp: Counts multiples of a, b or c up to n by inclusion-exclusion with floor divisions by pairwise and triple LCMs.. Category: math/combinatorics; status: reviewed.
- solutions/math/number-theory/A_Almost_Prime.cpp → solutions/math/number-theory/A_Almost_Prime.cpp: Builds a smallest-prime-factor sieve and counts i <= n whose factorization has exactly two distinct primes.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/A_Cifera.cpp → solutions/math/number-theory/A_Cifera.cpp: Repeatedly divides l by k; l is a power of k iff it reaches 1, and the importance is the number of divisions minus 1.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/A_Divide_it.cpp → solutions/math/number-theory/A_Divide_it.cpp: Repeatedly applies n/2, 2n/3, 4n/5 by divisibility, counting steps; any other prime factor makes it -1.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/A_Fox_and_Number_Game.cpp → solutions/math/number-theory/A_Fox_and_Number_Game.cpp: Repeated subtraction converges to the gcd of all numbers, so the minimum sum is gcd * n.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/A_Perfect_Root.cpp → solutions/constructive/A_Perfect_Root.cpp: Prints 1..n as the sequence (the required property holds trivially for consecutive small integers).. Category: constructive; status: reviewed.
- solutions/math/number-theory/A_Sieve_of_Erato_67_henes.cpp → solutions/arrays-and-counting/A_Sieve_of_Erato_67_henes.cpp: Scans the array and answers YES iff the value 67 appears.. Category: arrays-and-counting; status: reviewed.
- solutions/math/number-theory/A_Xenia_and_Divisors.cpp → solutions/math/number-theory/A_Xenia_and_Divisors.cpp: Only triples 1-2-4, 1-2-6, 1-3-6 are valid, so it greedily forms them from value counts and fails if fewer than n/3 groups result.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/B_An_Operational_Problem.cpp → solutions/math/number-theory/B_An_Operational_Problem.cpp: Pattern backfill for flashcards: parity-and-invariants, frequency-table. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/B_Coins.cpp → solutions/math/number-theory/B_Coins.cpp: Greedily divides n by its smallest prime factor each step (largest proper divisor), printing the chain down to 1.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/B_Different_Divisors.cpp → solutions/math/number-theory/B_Different_Divisors.cpp: Smallest prime p1 >= d+1 and next prime p2 >= p1+d via trial division; answer min(p1*p2, p1^3) with 4 divisors spaced at least d.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/B_Easy_Number_Challenge.cpp → solutions/math/number-theory/B_Easy_Number_Challenge.cpp: Triple loop over i,j,k summing d(i*j*k), where the divisor count comes from trial-division prime factorization (product of exponent+1).. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/B_El_GCD_haywady_Ashraf_fe_7_eta_tanya.cpp → solutions/math/number-theory/B_El_GCD_haywady_Ashraf_fe_7_eta_tanya.cpp: Answer is YES exactly when n > 2 is composite, checked with 6k+-1 trial-division primality.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/B_Hungry_Sequence.cpp → solutions/math/number-theory/B_Hungry_Sequence.cpp: Prints the first n primes from a sieve; distinct primes never divide each other, satisfying the hungry condition.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/B_Multiply_by_2_divide_by_6.cpp → solutions/math/number-theory/B_Multiply_by_2_divide_by_6.cpp: Strips factors of 2 and 3; possible iff nothing else remains and twos <= threes, then answer = threes + (threes - twos) moves.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/B_Non_square_Equation.cpp → solutions/math/number-theory/B_Non_square_Equation.cpp: Since s(x) <= 90, x lies just below sqrt(n); it scans x downward from sqrt(n) while x^2+90x > n, checking x^2+s(x)x == n.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/B_T_primes.cpp → solutions/math/number-theory/B_T_primes.cpp: A T-prime has exactly three divisors iff it is the square of a prime: checks perfect square and sieve[root].. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/C_Another_GCD.cpp → solutions/math/number-theory/C_Another_GCD.cpp: Builds prefix and suffix gcd arrays; removing element i leaves gcd(pref[i], suff[i+2]), maximised over i (n == 1 prints 1e9).. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/C_Common_Divisors.cpp → solutions/math/number-theory/C_Common_Divisors.cpp: Common divisors of all numbers are divisors of their gcd, counted by enumerating i up to sqrt(g).. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/C_Earning_on_Bets.cpp → solutions/math/number-theory/C_Earning_on_Bets.cpp: Bets x_i = L/k_i with L = lcm(k); payout of each is L, so valid iff sum of x_i < L.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/C_Equality.cpp → solutions/math/number-theory/C_Equality.cpp: Pattern backfill for flashcards: modular-arithmetic. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/C_Removing_Smallest_Multiples.cpp → solutions/math/number-theory/C_Removing_Smallest_Multiples.cpp: Pattern backfill for flashcards: divisor-enumeration. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/D_Dima_and_Lisa.cpp → solutions/math/number-theory/D_Dima_and_Lisa.cpp: If n prime use it; else take the largest prime p < n and split the small remainder as one prime or a Goldbach pair of primes.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/D_Divide_And_Equalize.cpp → solutions/math/number-theory/D_Divide_And_Equalize.cpp: Factorizes every element and pools prime exponents; equal values are reachable iff each prime's total exponent is divisible by n.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/D_Divisble_Pairs.cpp → solutions/math/number-theory/D_Divisble_Pairs.cpp: Pattern backfill for flashcards: frequency-table, modular-arithmetic. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/D_Soldier_and_Number_Game.cpp → solutions/math/number-theory/D_Soldier_and_Number_Game.cpp: SPF sieve gives Omega(i) = Omega(i/spf)+1; prefix sums of Omega make the prime-factor count of a!/b! equal pref[a]-pref[b].. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/D_Taxes.cpp → solutions/math/number-theory/D_Taxes.cpp: Goldbach: prime -> 1; even or n-2 prime -> 2; otherwise odd n splits as 3 + even -> 3.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/E_Again_Divisors.cpp → solutions/math/number-theory/E_Again_Divisors.cpp: Pattern backfill for flashcards: subset-enumeration, pair-counting-inclusion-exclusion. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/F_Divisors_Count.cpp → solutions/math/number-theory/F_Divisors_Count.cpp: Pattern backfill for flashcards: divisor-enumeration, sorted-lookup. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/F_Frosted_Highway_Hard.cpp → solutions/math/number-theory/F_Frosted_Highway_Hard.cpp: Pattern backfill for flashcards: divisor-enumeration, sorted-lookup. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/GCD_on_Blackboard.cpp → solutions/math/number-theory/GCD_on_Blackboard.cpp: Builds prefix and suffix gcd arrays; removing element i leaves gcd(pref[i-1], suff[i+1]), take the maximum over all i.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/G_Difference_Operations.cpp → solutions/math/number-theory/G_Difference_Operations.cpp: Subtracting earlier elements can reduce everything to multiples of a[0], so answer is YES iff gcd of the whole array equals a[0].. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/H_Fady_mesh_fady.cpp → solutions/math/number-theory/H_Fady_mesh_fady.cpp: Takes L = lcm of all a[i] (the first common time) and sums L/a[i] over all elements. Limitation: lcm of many values in long long can overflow for large inputs.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/H_Insert_and_Equalize.cpp → solutions/math/number-theory/H_Insert_and_Equalize.cpp: Sorts, step g = gcd of adjacent differences; ops = sum (max - a_i)/g plus cost of inserting the largest missing value max - k*g below the top. Limitation: ldiff starts at LLONG_MIN so the 'diff == ldiff' early branch is effectively dead; inserted value chosen as a[i]-g at the first gap > g scanning from the end.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/Journey_For_Grapes.cpp → solutions/math/number-theory/Journey_For_Grapes.cpp: Pattern backfill for flashcards: gcd-lcm. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/Little_Elephant_and_Divisors.cpp → solutions/math/number-theory/Little_Elephant_and_Divisors.cpp: The largest number dividing all elements is the gcd of the array; print it if > 1, else -1.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/cf-ehabandgcd.cpp → solutions/constructive/cf-ehabandgcd.cpp: Outputs a=1, b=x-1 since gcd(1,b)=1 and lcm(1,b)=x-1, so gcd+lcm = x for any x >= 2.. Category: constructive; status: reviewed.
- solutions/math/number-theory/cf-kingkeymystery.cpp → solutions/math/number-theory/cf-kingkeymystery.cpp: The smallest key divisible by both a and b is simply lcm(a, b).. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/cf-twodivisors.cpp → solutions/math/number-theory/cf-twodivisors.cpp: Given the two largest divisors a<b of x: if a divides b answer is b*(b/a) (missing smallest prime factor), else lcm(a, b).. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/cf-wewerebothchildren.cpp → solutions/math/number-theory/cf-wewerebothchildren.cpp: Pattern backfill for flashcards: frequency-table, divisor-enumeration. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/chinese_remainder_theorem.cpp → solutions/math/number-theory/chinese_remainder_theorem.cpp: Pattern backfill for flashcards: gcd-lcm. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/csa-gcd.cpp → solutions/math/number-theory/csa-gcd.cpp: Directly prints gcd(a, b) via Euclid.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/cses-commondivisors.cpp → solutions/math/number-theory/cses-commondivisors.cpp: Counts values, then for each d from max down sums cnt over multiples of d (harmonic O(M log M)); first d with >=2 multiples is the max pair gcd.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/cses-countdivisors.cpp → solutions/math/number-theory/cses-countdivisors.cpp: Counts divisors by trial division up to sqrt(x), counting i and x/i as a pair unless i*i == x.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/cses-exponentiation.cpp → solutions/math/number-theory/cses-exponentiation.cpp: Binary exponentiation a^b mod 1e9+7 per query, special-casing 0^0 = 1.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/cses-exponentiation2.cpp → solutions/math/number-theory/cses-exponentiation2.cpp: By Fermat, reduce the exponent b^c modulo MOD-1, then compute a^(b^c mod (MOD-1)) mod MOD with fast power. Limitation: If a is a multiple of MOD and b^c ≡ 0 mod MOD-1 the reduced exponent 0 gives 1 instead of 0.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/cses-sumofdivisors.cpp → solutions/math/number-theory/cses-sumofdivisors.cpp: Each i contributes i * floor(n/i) to the sum of all divisor sums, so loop i=1..n accumulating (n/i)*i mod MOD. Limitation: O(n) loop with int n; too slow for n up to 1e12 (needs grouping by equal n/i blocks).. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/k-th_divisor.cpp → solutions/math/number-theory/k-th_divisor.cpp: Pattern backfill for flashcards: divisor-enumeration. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/kattis-pascal.cpp → solutions/math/number-theory/kattis-pascal.cpp: Pattern backfill for flashcards: primes-sieve-and-factorization. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/largest_partition.cpp → solutions/math/number-theory/largest_partition.cpp: Pattern backfill for flashcards: gcd-lcm. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/next-prime.py → solutions/math/number-theory/next-prime.py: Steps through odd candidates above n and tests each with deterministic Miller-Rabin (bases 2,3,5,7,11) using pow(a,d,n). Limitation: Bases 2..11 are deterministic only up to ~2.15e12, not all 64-bit n as the comment claims.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/next_prime.cpp → solutions/math/number-theory/next_prime.cpp: Tries odd candidates after n, testing each with 64-bit deterministic Miller-Rabin (7 bases) using __int128 modmul. Limitation: isPrime returns false for n==2 because the even check runs first; harmless here since candidates are odd.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/sumofdivisors.cpp → solutions/math/number-theory/sumofdivisors.cpp: Brute-forces x from 1 to n, computing sigma(x) by sqrt divisor pairing, and prints the first x whose divisor sum equals n.. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/test.py → solutions/math/number-theory/test.py: Pattern backfill for flashcards: modular-arithmetic. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/test2.cpp → solutions/math/number-theory/test2.cpp: Pattern backfill for flashcards: primes-sieve-and-factorization. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/uva-subprime.cpp → solutions/simulation/uva-subprime.cpp: Applies each debenture by subtracting from debtor bank and adding to creditor bank, then answers S only if no reserve ends negative.. Category: simulation; status: reviewed.
- solutions/math/number-theory/x = int(input()).py → solutions/math/number-theory/x = int(input()).py: Pattern backfill for flashcards: parity-and-invariants. Category: math/number-theory; status: reviewed.
- solutions/math/number-theory/yuki-primefactorization.cpp → solutions/math/number-theory/yuki-primefactorization.cpp: Trial-division factorization into a map of distinct primes; answer Yes iff n has at most two distinct prime factors (n=1 also Yes).. Category: math/number-theory; status: reviewed.
- solutions/meet-in-the-middle/J_Apple_s_Farm.cpp → solutions/meet-in-the-middle/J_Apple_s_Farm.cpp: Pattern backfill for flashcards: meet-in-the-middle, backtracking-recursion. Category: meet-in-the-middle; status: reviewed.
- solutions/meet-in-the-middle/K_Subset_Sums.cpp → solutions/meet-in-the-middle/K_Subset_Sums.cpp: Pattern backfill for flashcards: meet-in-the-middle, subset-enumeration. Category: meet-in-the-middle; status: reviewed.
- solutions/needs-review/C_Unique_Offices.cpp → solutions/needs-review/C_Unique_Offices.cpp: Source file is empty (0 bytes); no implementation to classify.. Category: needs-review; status: needs-review.
- solutions/needs-review/D_753.cpp → solutions/needs-review/D_753.cpp: Source file is empty (0 bytes); no implementation to classify.. Category: needs-review; status: needs-review.
- solutions/needs-review/D_Hello_World.cpp → solutions/needs-review/D_Hello_World.cpp: Source file is empty (0 bytes); no implementation to classify.. Category: needs-review; status: needs-review.
- solutions/needs-review/Digits_Duel.cpp → solutions/needs-review/Digits_Duel.cpp: Unfinished stub: loops forever halving n and toggling a turn flag with no exit condition or output. Limitation: while(true) never terminates and nothing is printed.. Category: needs-review; status: needs-review.
- solutions/needs-review/E_Integer_Moves.cpp → solutions/needs-review/E_Integer_Moves.cpp: Source file is empty (0 bytes); no implementation to classify.. Category: needs-review; status: needs-review.
- solutions/needs-review/G_Even_Odds.py → solutions/needs-review/G_Even_Odds.py: Source file is empty (0 bytes); no implementation to classify.. Category: needs-review; status: needs-review.
- solutions/needs-review/H_ABCD_quadruplets.cpp → solutions/needs-review/H_ABCD_quadruplets.cpp: Source file is empty (0 bytes); no implementation to classify.. Category: needs-review; status: needs-review.
- solutions/needs-review/K_Flowers.cpp → solutions/needs-review/K_Flowers.cpp: Source file is empty (0 bytes); no implementation to classify.. Category: needs-review; status: needs-review.
- solutions/needs-review/Problem_2_Milking_Order.cpp → solutions/needs-review/Problem_2_Milking_Order.cpp: Source file is empty (0 bytes); no implementation to classify.. Category: needs-review; status: needs-review.
- solutions/needs-review/cf-blackboardgame.cpp → solutions/needs-review/cf-blackboardgame.cpp: Source file is empty (0 bytes); no implementation to classify.. Category: needs-review; status: needs-review.
- solutions/needs-review/cyber_security_expert.cpp → solutions/needs-review/cyber_security_expert.cpp: Template only: solve() has an empty body, so there is no implementation to classify.. Category: needs-review; status: needs-review.
- solutions/prefix-sums/AJ_Data_Structures_Fan.cpp → solutions/prefix-sums/AJ_Data_Structures_Fan.cpp: Keeps XOR of a over 0-positions and 1-positions; flipping s[l..r] XORs the prefix-xor range value into both totals, answering each query in O(1).. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/A_Appleman_and_Toastman.cpp → solutions/greedy/A_Appleman_and_Toastman.cpp: Sorts ascending and always splits off the smallest element, so score = total + each suffix sum plus each peeled-off element, computed from prefix sums.. Category: greedy; status: reviewed.
- solutions/prefix-sums/A_Dividing_Candies.cpp → solutions/prefix-sums/A_Dividing_Candies.cpp: Tracks prefix sums mod c in a map seeded with {0:-1}; the first repeated remainder gives a contiguous block whose sum is divisible by c (pigeonhole). Limitation: Prints 'no sweets' and returns from the whole input loop when c > n, which both ends processing of later cases and can miss valid answers.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/B_Fence.cpp → solutions/prefix-sums/B_Fence.cpp: Pattern backfill for flashcards: prefix-sums-and-difference-arrays. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/B_Flip_The_Bits.cpp → solutions/prefix-sums/B_Flip_The_Bits.cpp: Scans from right with a flip-parity counter; a mismatch at i forces flipping prefix i, allowed only if prefix counts of 0s and 1s are equal there.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/B_Ilya_and_Queries.cpp → solutions/prefix-sums/B_Ilya_and_Queries.cpp: Prefix count of positions where s[i]==s[i-1]; each query [l,r] answers dp[r-1]-dp[l-1].. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/B_Kuriyama_Mirai_s_Stones.cpp → solutions/prefix-sums/B_Kuriyama_Mirai_s_Stones.cpp: Builds one prefix-sum array on the original stones and another on the sorted copy; type-1/type-2 range queries use the matching array.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/B_Move_to_the_End.cpp → solutions/prefix-sums/B_Move_to_the_End.cpp: For each k, best answer = max of the first n-k elements (prefix max, moved to the end) plus suffix sum of the last k elements.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/B_Prefix_Max.cpp → solutions/greedy/B_Prefix_Max.cpp: Swapping the maximum to the front makes every prefix max equal to it, so answer is n * max(a). Limitation: Product n*max computed in int; can overflow for large values.. Category: greedy; status: reviewed.
- solutions/prefix-sums/B_Sereja_and_Suffixes.cpp → solutions/prefix-sums/B_Sereja_and_Suffixes.cpp: Scans from the right inserting into a set so dp[i] = number of distinct values in the suffix starting at i; each query l is a lookup.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/B_Short_and_Hard.cpp → solutions/prefix-sums/B_Short_and_Hard.cpp: Pattern backfill for flashcards: prefix-sums-and-difference-arrays. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/B_Two_Squares.cpp → solutions/prefix-sums/B_Two_Squares.cpp: Precomputes every i^2+j^2 <= 1e7, marks each reachable value once, then prefix-sums the marks so each query x is a[x].. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/C_Frosted_Highway.cpp → solutions/prefix-sums/C_Frosted_Highway.cpp: Pattern backfill for flashcards: prefix-sums-and-difference-arrays, gcd-lcm. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/C_Jury_Marks.cpp → solutions/prefix-sums/C_Jury_Marks.cpp: Each remembered score b gives candidate initial scores b - pref[j] for every j; intersect these candidate sets over all b and count survivors.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/C_Odd_Queries.cpp → solutions/prefix-sums/C_Odd_Queries.cpp: New total = sum - rangeSum(l,r) + (r-l+1)*k via prefix sums; answer YES iff that total is odd.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/C_Prefix_Min_and_Suffix_Max.cpp → solutions/prefix-sums/C_Prefix_Min_and_Suffix_Max.cpp: Element i survives iff it is a prefix minimum or a suffix maximum; marks all running prefix-min and suffix-max values and checks each element.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/C_Yet_another_XOR_problem.cpp → solutions/prefix-sums/C_Yet_another_XOR_problem.cpp: Pattern backfill for flashcards: xor-properties, simulation-with-cycle. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/Closest_Cities.cpp → solutions/prefix-sums/Closest_Cities.cpp: Pattern backfill for flashcards: prefix-sums-and-difference-arrays. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/D_Find_the_Different_Ones.cpp → solutions/prefix-sums/D_Find_the_Different_Ones.cpp: Pattern backfill for flashcards: prefix-sums-and-difference-arrays. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/D_Snowball.cpp → solutions/prefix-sums/D_Snowball.cpp: Pattern backfill for flashcards: prefix-sums-and-difference-arrays. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/D_Sum_Neq.cpp → solutions/constructive/D_Sum_Neq.cpp: Casework: for n=4 the answer is NO only if a0+a1 == a2+a3; otherwise NO only when all values are equal (distinct-set size 1).. Category: constructive; status: reviewed.
- solutions/prefix-sums/D_Swap_and_Range_Sum.cpp → solutions/prefix-sums/D_Swap_and_Range_Sum.cpp: Pattern backfill for flashcards: prefix-sums-and-difference-arrays. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/G_DMOPC_14_Contest_2_P_4_Deforestation.cpp → solutions/prefix-sums/G_DMOPC_14_Contest_2_P_4_Deforestation.cpp: Standard 1D prefix sums; 0-indexed query [l,r] shifted to 1-indexed and answered as pref[r]-pref[l-1].. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/G_Pivot.cpp → solutions/prefix-sums/G_Pivot.cpp: Precomputes prefix max and suffix min; a[i] is a pivot iff max of left side <= a[i] < min of right side.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/H_Hits_Different.cpp → solutions/dynamic-programming/general/H_Hits_Different.cpp: Pyramid prefix DP: dp[cur] = cur^2 + dp[up-left] + dp[up-right] - dp[two rows up] (inclusion-exclusion of the shared ancestor cone), precomputed to 1e6.. Category: dynamic-programming/general; status: reviewed.
- solutions/prefix-sums/H_Range_Xor_Queries.cpp → solutions/prefix-sums/H_Range_Xor_Queries.cpp: Prefix XOR array; range xor [a,b] = pref[b] ^ pref[a-1] because x^x cancels.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/I_Swap_Mohamed_Mohamed.cpp → solutions/prefix-sums/I_Swap_Mohamed_Mohamed.cpp: Pattern backfill for flashcards: prefix-sums-and-difference-arrays, contribution-technique. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/J_Zaghloul_and_the_spies.cpp → solutions/prefix-sums/J_Zaghloul_and_the_spies.cpp: Harmonic sieve XORs every i into all its multiples to get xor-of-divisors; flags spies where that value % k == 0 and prefix-counts them for range queries.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/K_Counting_Test.cpp → solutions/prefix-sums/K_Counting_Test.cpp: For the infinitely repeated string, count(c up to x) = (x/n)*freq[c] + per-letter prefix count of the remainder; answer = cnt(r) - cnt(l-1). Limitation: cnt accumulates into an int; large x/n * freq can overflow.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/Karen_and_Coffee.cpp → solutions/prefix-sums/Karen_and_Coffee.cpp: Pattern backfill for flashcards: prefix-sums-and-difference-arrays. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/Kousuke_Assignment.cpp → solutions/prefix-sums/Kousuke_Assignment.cpp: Greedy max non-overlapping zero-sum segments: store seen prefix sums; when the current prefix repeats, count a segment and clear the map to start fresh.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/Prefix_Sum_Addicts.cpp → solutions/prefix-sums/Prefix_Sum_Addicts.cpp: Pattern backfill for flashcards: prefix-sums-and-difference-arrays. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/USACO_Cities_and_States.py → solutions/arrays-and-counting/USACO_Cities_and_States.py: Counts keys city[:2]+state, then for each pair adds the count of the reversed key state+city[:2] (skipping same-state codes) and halves the total. Limitation: Prefix-sum folder placement does not match the hashing approach.. Category: arrays-and-counting; status: reviewed.
- solutions/prefix-sums/Winning_Record.cpp → solutions/prefix-sums/Winning_Record.cpp: Pattern backfill for flashcards: prefix-sums-and-difference-arrays. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/breed_counting.cpp → solutions/prefix-sums/breed_counting.cpp: Keeps three separate prefix-count arrays, one per breed, and answers each range with three subtractions.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/cf-vladsumofdigits.cpp → solutions/prefix-sums/cf-vladsumofdigits.cpp: Pattern backfill for flashcards: digit-manipulation, prefix-sums-and-difference-arrays. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/cf-wrath.cpp → solutions/prefix-sums/cf-wrath.cpp: Each person i kills range [max(i-a[i],0), i); marks it with a difference array, prefix-sums the coverage, and counts indices with coverage 0 as survivors.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/counting-haybales.py → solutions/sorting-and-searching/counting-haybales.py: Sorts haybale positions; each query count = bisect_right(end) - bisect_left(start).. Category: sorting-and-searching; status: reviewed.
- solutions/prefix-sums/cses-forestqueries.cpp → solutions/prefix-sums/cses-forestqueries.cpp: 2D prefix sums of '*' cells with inclusion-exclusion build and query: S[y2][x2]-S[y2][x1-1]-S[y1-1][x2]+S[y1-1][x1-1].. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/haybale_stacking.cpp → solutions/prefix-sums/haybale_stacking.cpp: Range +1 updates via difference array (++a, --b+1), prefix-sum to stack heights, sort and print the median. Limitation: Array has size n+1 but writes haybales[b+1], which is out of bounds when b == n.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/hoof_paper_scissors.cpp → solutions/prefix-sums/hoof_paper_scissors.cpp: Pattern backfill for flashcards: prefix-sums-and-difference-arrays. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/icpcworldfinals.cpp → solutions/prefix-sums/icpcworldfinals.cpp: Builds prefix and suffix sums and minimizes |pre[i] - suf[i+1]| over every split point.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/maximum_sum.py → solutions/prefix-sums/maximum_sum.py: Sorts, then tries every i: remove 2i smallest and k-i largest; prefix sums give each remaining sum in O(1), take the max.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/same-differences.py → solutions/arrays-and-counting/same-differences.py: a_j - a_i = j - i iff a_i - i == a_j - j; counts pairs by keying a hashmap on a[i]-i while scanning.. Category: arrays-and-counting; status: reviewed.
- solutions/prefix-sums/sequence_pair_weight.py → solutions/arrays-and-counting/sequence_pair_weight.py: For each window size k, slides a frequency map over the array adding the count of equal earlier values in the window to the answer. Limitation: O(n^2) over all window sizes; does not compute the standard sum-of-pair-weights formula and will be slow for large n.. Category: arrays-and-counting; status: reviewed.
- solutions/prefix-sums/static-range-sum-queries.py → solutions/prefix-sums/static-range-sum-queries.py: 0-indexed inclusive prefix array; query [a,b] is prefix[b-1] minus prefix[a-2] (or just prefix[b-1] when a==1).. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/static_range_sum_queries.cpp → solutions/prefix-sums/static_range_sum_queries.cpp: Inclusive prefix sums; query [l,r] returns prefix[r] - prefix[l-1] with l==0 special-cased.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/subarray-divisibility.cpp → solutions/prefix-sums/subarray-divisibility.cpp: Counts prefix sums by remainder ((sum%n)+n)%n including empty prefix 0; each remainder class with c entries gives c*(c-1)/2 divisible subarrays.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/utpc-3-11-g.cpp → solutions/prefix-sums/utpc-3-11-g.cpp: Subtracts k from each element and counts equal prefix sums in a map to count subarrays with average condition, intended as f(b) - f(a-1). Limitation: Incomplete: lambda uses undefined k instead of x, has no return, and never seeds mp[0]; will not compile as written.. Category: prefix-sums; status: reviewed.
- solutions/recursion-and-divide-and-conquer/B_Recursion_Fibonacci_Numbers.cpp → solutions/recursion-and-divide-and-conquer/B_Recursion_Fibonacci_Numbers.cpp: Plain recursive fib(n) = fib(n-1) + fib(n-2) with base cases 0 and 1; no memoization (exponential time).. Category: recursion-and-divide-and-conquer; status: reviewed.
- solutions/recursion-and-divide-and-conquer/D_Gold_Rush.cpp → solutions/recursion-and-divide-and-conquer/D_Gold_Rush.cpp: Recursively splits n into n/3 and 2n/3 whenever divisible by 3, returning true if any branch reaches exactly m and pruning when n < m.. Category: recursion-and-divide-and-conquer; status: reviewed.
- solutions/recursion-and-divide-and-conquer/L_Recursive_Digit_Sum.cpp → solutions/math/number-theory/L_Recursive_Digit_Sum.cpp: Digital root shortcut: repeated digit sum equals x mod 9 (9 if divisible), where x = digit sum of n times k.. Category: math/number-theory; status: reviewed.
- solutions/recursion-and-divide-and-conquer/M_Truckloads.cpp → solutions/dynamic-programming/general/M_Truckloads.cpp: dp[i] = 1 if i <= k else dp[i/2] + dp[(i+1)/2], since each over-capacity pile splits into floor and ceil halves.. Category: dynamic-programming/general; status: reviewed.
- solutions/recursion-and-divide-and-conquer/atcoder-christmas.cpp → solutions/recursion-and-divide-and-conquer/atcoder-christmas.cpp: Builds the level-n burger recursively as B + L(n-1) + P + L(n-1) + B and counts 'P' in the first x characters. Limitation: Materializes a string of length ~2^(n+2); infeasible for large n (needs recursive counting instead).. Category: recursion-and-divide-and-conquer; status: reviewed.
- solutions/recursion-and-divide-and-conquer/tower_of_hanoi.cpp → solutions/recursion-and-divide-and-conquer/tower_of_hanoi.cpp: Prints 2^n - 1 moves, then recursively moves n-1 disks to auxiliary, the largest to target, and n-1 disks onto it.. Category: recursion-and-divide-and-conquer; status: reviewed.
- solutions/simulation/10978_Let_s_Play_Magic.py → solutions/simulation/10978_Let_s_Play_Magic.py: Walks a circular index, counting only empty slots, len(word) steps per card and placing the label there to reconstruct the deck order.. Category: simulation; status: reviewed.
- solutions/simulation/A_Circle_of_Students.py → solutions/simulation/A_Circle_of_Students.py: Starts at the index of 1 and checks whether the circle reads 1,2,...,n going clockwise or counterclockwise using modular indexing.. Category: simulation; status: reviewed.
- solutions/simulation/A_Crazy_Computer.cpp → solutions/simulation/A_Crazy_Computer.cpp: Scans typing times: reset the on-screen count to 1 when the gap since the last word exceeds c, otherwise increment it.. Category: simulation; status: reviewed.
- solutions/simulation/A_DZY_Loves_Chessboard.cpp → solutions/constructive/A_DZY_Loves_Chessboard.cpp: Checkerboard coloring: each good cell gets B if (i+j) is even else W, so adjacent cells always differ; '-' cells are copied.. Category: constructive; status: reviewed.
- solutions/simulation/A_Gift_Exchange.cpp → solutions/simulation/A_Gift_Exchange.cpp: Map of name -> net gain: giver loses total and keeps total % k, each of k friends gains total / k; print in input order.. Category: simulation; status: reviewed.
- solutions/simulation/A_Sushi_for_Two.cpp → solutions/arrays-and-counting/A_Sushi_for_Two.cpp: Compresses the array into run lengths of equal types; answer is max over adjacent runs of 2*min(run_i, run_{i+1}).. Category: arrays-and-counting; status: reviewed.
- solutions/simulation/B_Anton_and_currency_you_all_know.py → solutions/greedy/B_Anton_and_currency_you_all_know.py: Swap the last digit with the leftmost even digit smaller than it; if none, with the rightmost even digit; if no even digit, -1.. Category: greedy; status: reviewed.
- solutions/simulation/B_Chris_and_Magic_Square.cpp → solutions/simulation/B_Chris_and_Magic_Square.cpp: Target sum d is taken from a full row without the 0; fill the blank with d - its row sum (must be positive), then verify all rows, columns and both diagonals.. Category: simulation; status: reviewed.
- solutions/simulation/B_Robot_Program.cpp → solutions/simulation/B_Robot_Program.cpp: Simulates until the robot hits 0 twice (program restarts at each 0); the gap between those times is the period, so answer = 1 + (k - first)/period.. Category: simulation; status: reviewed.
- solutions/simulation/B_Setsubun.cpp → solutions/simulation/B_Setsubun.cpp: Loops adding an increasing increment (ans+1, ans+2, ...) to n until it reaches k, counting the iterations.. Category: simulation; status: reviewed.
- solutions/simulation/B_Vasya_and_Wrestling.cpp → solutions/simulation/B_Vasya_and_Wrestling.cpp: Decides by total points; on a tie compare the two point sequences lexicographically (longer wins if prefix equal), finally whoever scored last wins.. Category: simulation; status: reviewed.
- solutions/simulation/Bridge_Renovation.cpp → solutions/greedy/Bridge_Renovation.cpp: Greedily packs 60-length planks: first 21+21+18 cuts, then 25+18+18 or 18x3, then 25+25 pairs, with leftover casework for remaining pieces.. Category: greedy; status: reviewed.
- solutions/simulation/C_Chokutter_Addiction.cpp → solutions/simulation/C_Chokutter_Addiction.cpp: Pattern backfill for flashcards: interval-scheduling-and-sweep. Category: simulation; status: reviewed.
- solutions/simulation/C_Dice_Roll_Sequence.cpp → solutions/arrays-and-counting/C_Dice_Roll_Sequence.cpp: Counts adjacent pairs that are invalid (equal faces or opposite faces where a+b=7 via a lookup map). Limitation: Counts every bad adjacent pair; one change can fix two consecutive bad pairs, so this may overcount.. Category: arrays-and-counting; status: reviewed.
- solutions/simulation/C_Kaosar_loves_Polynomials.cpp → solutions/math/number-theory/C_Kaosar_loves_Polynomials.cpp: Sum of coefficients of P(x)^k equals P(1)^k, so sum coefficients mod MOD and fast-power it to k.. Category: math/number-theory; status: reviewed.
- solutions/simulation/C_Lock_All_Doors.py → solutions/simulation/C_Lock_All_Doors.py: Only the span from first to last '0' matters: walk cost to reach it (2x distance) plus 1 per door in the span and +1 extra for each '1' inside.. Category: simulation; status: reviewed.
- solutions/simulation/C_Pacer.cpp → solutions/math/arithmetic/C_Pacer.cpp: Between checkpoints gain dx points, minus one when the parity of dx doesn't match whether the required side changed; add m - last at the end.. Category: math/arithmetic; status: reviewed.
- solutions/simulation/C_Soldier_and_Cards.py → solutions/simulation/C_Soldier_and_Cards.py: Simulates the card war with list-based queues and declares -1 (infinite game) once fights exceed a 1000 cap instead of detecting the exact repeat. Limitation: insert(0) is O(n) per move; cap-based cycle detection is heuristic.. Category: simulation; status: reviewed.
- solutions/simulation/D_Home_Garden.cpp → solutions/data-structures/stacks-and-queues/D_Home_Garden.cpp: Records cumulative growth per query time; plants enter a FIFO queue in planting order, and a harvest pops from the front while growth since planting >= h.. Category: data-structures/stacks-and-queues; status: reviewed.
- solutions/simulation/D_OutOfMemoryError.cpp → solutions/simulation/D_OutOfMemoryError.cpp: Keeps a set of modified indices; when a value exceeds h, only those indices are restored from the original copy, so resets are amortized.. Category: simulation; status: reviewed.
- solutions/simulation/E_A_New_Technique.cpp → solutions/arrays-and-counting/E_A_New_Technique.cpp: Places each row by locating its first element inside the column lists; that element's index in the column gives the row's position. Limitation: Scans all columns for every row (O(n^2 m)); one column would suffice.. Category: arrays-and-counting; status: reviewed.
- solutions/simulation/E_FizzBuzz_Sum_Hard.cpp → solutions/math/number-theory/E_FizzBuzz_Sum_Hard.cpp: Starts from n(n+1)/2, subtracts multiples of a (skipping multiples of lcm(a,b)) and all multiples of b, so common multiples are removed once. Limitation: Loops over multiples instead of using arithmetic-series formulas; O(n/a + n/b) can be slow for small a, b.. Category: math/number-theory; status: reviewed.
- solutions/simulation/E_Mirror_Grid.cpp → solutions/greedy/E_Mirror_Grid.cpp: Groups cells into 4-cell rotation orbits (i,j)->(j,n-1-i)->...; each orbit must be uniform, costing min(ones, 4 - ones) flips.. Category: greedy; status: reviewed.
- solutions/simulation/F_Library_Fine.py → solutions/math/arithmetic/F_Library_Fine.py: Date casework from largest unit down: late year -> 10000 flat, else same year late month -> 500*months, else same month late day -> 15*days, otherwise 0.. Category: math/arithmetic; status: reviewed.
- solutions/simulation/G_1_Into_Blocks_easy_version.cpp → solutions/greedy/G_1_Into_Blocks_easy_version.cpp: Extends each block to cover the last occurrence of every value inside it (merging spans); cost per block = length - max total frequency of a value in it.. Category: greedy; status: reviewed.
- solutions/simulation/H_Digit_Machine.cpp → solutions/simulation/H_Digit_Machine.cpp: Starting from x = 0, applies the lookup x = a[x] exactly three times and prints the result.. Category: simulation; status: reviewed.
- solutions/simulation/J_Arrival_of_the_General.py → solutions/greedy/J_Arrival_of_the_General.py: Swaps = index of first maximum + distance of last minimum to the end, minus one if the max starts to the right of the min (their paths cross).. Category: greedy; status: reviewed.
- solutions/simulation/Mixing_Milk.cpp → solutions/simulation/Mixing_Milk.cpp: Performs 100 cyclic pours bucket i -> i+1 (mod 3), each moving min(milk in source, free capacity of target).. Category: simulation; status: reviewed.
- solutions/simulation/Problem_3_Swapity_Swap.cpp → solutions/simulation/Problem_3_Swapity_Swap.cpp: Applies the two reversals until the permutation returns to identity to get period p, then simulates only k mod p rounds.. Category: simulation; status: reviewed.
- solutions/simulation/Shell_Game.cpp → solutions/simulation/Shell_Game.cpp: Keeps a score counter per shell position: swaps move counters with the shells and the guessed position's counter increments; answer is the max over three starting positions.. Category: simulation; status: reviewed.
- solutions/simulation/USACO_Cow_Tipping.cpp → solutions/greedy/USACO_Cow_Tipping.cpp: Scans cells from bottom-right to top-left; a '1' there can only be fixed by flipping the rectangle (0,0)-(i,j), so flip it and count.. Category: greedy; status: reviewed.
- solutions/simulation/USACO_Mad_Scientist.cpp → solutions/greedy/USACO_Mad_Scientist.cpp: Marks positions where A and B differ; the answer is the number of maximal mismatch blocks, each fixed by one flip. Limitation: Counts only 1->0 transitions for i < n-1, so a mismatch block that runs to the last position is not counted.. Category: greedy; status: reviewed.
- solutions/simulation/USACO_Milking_Order.cpp → solutions/greedy/USACO_Milking_Order.cpp: Tries cow 1 at each free position from left; check() greedily places hierarchy cows in order into earliest free slots, respecting fixed cows' positions.. Category: greedy; status: reviewed.
- solutions/simulation/USACO_Race.cpp → solutions/simulation/USACO_Race.cpp: Per query x: increase speed each second; once speed >= x, also add a mirrored deceleration second of the same speed, stopping when distance covered >= k.. Category: simulation; status: reviewed.
- solutions/simulation/USACO_Speeding_Ticket.cpp → solutions/simulation/USACO_Speeding_Ticket.cpp: Expands road segments into a per-mile speed limit table (100 miles), then expands Bessie's segments and takes max(speed - limit, 0).. Category: simulation; status: reviewed.
- solutions/simulation/USACO_The_Cow_Signal.cpp → solutions/strings/USACO_The_Cow_Signal.cpp: Scales the image by k: each character repeated k times within a row, and each expanded row printed k times.. Category: strings; status: reviewed.
- solutions/simulation/atcoder-luckydirection.cpp → solutions/simulation/atcoder-luckydirection.cpp: Maps each of the 8 compass directions to its opposite with direct if/else cases.. Category: simulation; status: reviewed.
- solutions/simulation/atcoder-pigeonhole-query.cpp → solutions/arrays-and-counting/atcoder-pigeonhole-query.cpp: Tracks pigeon->nest and nest occupancy counts; maintains res = number of nests with >=2 pigeons, adjusting when a count drops to 1 or rises to 2.. Category: arrays-and-counting; status: reviewed.
- solutions/simulation/beautiful_matrix.py → solutions/math/arithmetic/beautiful_matrix.py: Minimum adjacent row/column swaps equals the Manhattan distance |2-i| + |2-j| from the 1 to the center.. Category: math/arithmetic; status: reviewed.
- solutions/simulation/cf-B_Queue_at_the_School.cpp → solutions/simulation/cf-B_Queue_at_the_School.cpp: For t seconds, scans left to right swapping each 'BG' pair to 'GB' and skipping the next index so a boy moves at most once per second.. Category: simulation; status: reviewed.
- solutions/simulation/cf-matrix-rotations.cpp → solutions/brute-force-and-backtracking/cf-matrix-rotations.cpp: Tries all 4 rotations of the 2x2 matrix, checking whether rows and columns are increasing after each rotation.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/simulation/cses-josephus1.cpp → solutions/simulation/cses-josephus1.cpp: Josephus k=2 with a queue: rotate one child to the back, then repeatedly print and pop the front and rotate the next to the back.. Category: simulation; status: reviewed.
- solutions/simulation/erase_tab_submissions.cpp → solutions/simulation/erase_tab_submissions.cpp: Pattern backfill for flashcards: parity-and-invariants. Category: simulation; status: reviewed.
- solutions/simulation/fizzbuzz.cpp → solutions/simulation/fizzbuzz.cpp: Loops 1..n checking divisibility by both x and y first, then x alone, then y alone, else prints the number.. Category: simulation; status: reviewed.
- solutions/simulation/flip-the-matrix.py → solutions/simulation/flip-the-matrix.py: Builds the horizontal flip (reverse each row) and vertical flip (reverse row order) of A and compares each to B.. Category: simulation; status: reviewed.
- solutions/simulation/ilove1543.py → solutions/simulation/ilove1543.py: Peels the grid layer by layer with top/bottom/left/right bounds, appends the first 3 chars to wrap the cyclic ring, and counts '1543' in each layer string. Limitation: NEW:spiral-layer-traversal = walking a matrix ring by ring with shrinking top/bottom/left/right bounds.. Category: simulation; status: reviewed.
- solutions/simulation/isithalloween.cpp → solutions/simulation/isithalloween.cpp: Direct check: answer yup only for OCT 31 or DEC 25.. Category: simulation; status: reviewed.
- solutions/simulation/jumping_mario.cpp → solutions/simulation/jumping_mario.cpp: Compares each wall height with the previous one, counting increases as high jumps and decreases as low jumps.. Category: simulation; status: reviewed.
- solutions/simulation/kattis-acm.cpp → solutions/simulation/kattis-acm.cpp: Maps each problem letter to its first 'right' time and counts wrong attempts; penalty sums solve time plus 20 per wrong attempt for solved problems only.. Category: simulation; status: reviewed.
- solutions/simulation/kattis-bela.cpp → solutions/simulation/kattis-bela.cpp: Two lookup tables of card values (dominant suit vs not); sums the value for each of the 4N cards based on whether its suit matches.. Category: simulation; status: reviewed.
- solutions/simulation/kattis-bossbattle.cpp → solutions/simulation/kattis-bossbattle.cpp: Small n<=3 answers 1; otherwise simulates the boss moving +1 and the bomb (covering 3 adjacent pillars) moving +2 mod n until they overlap.. Category: simulation; status: reviewed.
- solutions/simulation/kattis-chess.cpp → solutions/simulation/kattis-chess.cpp: Bishop: different square colour parity is impossible, same diagonal (r-c or r+c equal) is 1 move, else walks the 4 diagonals to find an intermediate square on the target's diagonal.. Category: simulation; status: reviewed.
- solutions/simulation/kattis-digits.cpp → solutions/simulation/kattis-digits.cpp: Repeatedly replaces the number string by the string of its length until it stops changing, counting iterations to the fixed point.. Category: simulation; status: reviewed.
- solutions/simulation/kattis-eligibility.py → solutions/simulation/kattis-eligibility.py: Parses the year prefix of study/birth dates: eligible if study>=2010 or birth>=1991, ineligible if >40 courses, else coach petitions.. Category: simulation; status: reviewed.
- solutions/simulation/kattis-emagehthtiwempleh.py → solutions/simulation/kattis-emagehthtiwempleh.py: Builds an 8x8 checkerboard of ':::'/'...' cells, parses piece notation (default pawn, black lowercase) and places pieces, then prints rows top-down with borders.. Category: simulation; status: reviewed.
- solutions/simulation/kattis-gamerank.cpp → solutions/simulation/kattis-gamerank.cpp: Simulates rank/stars with a rank->stars-needed table, bonus star on 3+ win streak above rank 6, star loss only at rank <=20 and no drop below rank 20; Legend once rank reaches 0. Limitation: Once Legend is reached later losses are still simulated, but legend flag stays true so output is correct.. Category: simulation; status: reviewed.
- solutions/simulation/kattis-hangingout.cpp → solutions/simulation/kattis-hangingout.cpp: Tracks current occupancy; an 'enter' group is denied if it would exceed the limit L, 'leave' decreases occupancy.. Category: simulation; status: reviewed.
- solutions/simulation/kattis-imageprocessing.cpp → solutions/simulation/kattis-imageprocessing.cpp: Rotates the kernel 180 degrees and slides it over every valid HxW window, summing elementwise products (2D convolution).. Category: simulation; status: reviewed.
- solutions/simulation/kattis-memorymatch.cpp → solutions/simulation/kattis-memorymatch.cpp: Records revealed card faces, counts already-matched pairs and unmatched singles via a set, then adds hidden-card pairs: all hidden if unmatched>=hidden, or 1 if exactly 2 hidden remain.. Category: simulation; status: reviewed.
- solutions/simulation/kattis-shuffling.cpp → solutions/simulation/kattis-shuffling.cpp: Applies the in/out riffle shuffle (interleaving the two halves, odd n handled specially) until the deck returns to the original order, counting shuffles.. Category: simulation; status: reviewed.
- solutions/simulation/left-beehind.py → solutions/simulation/left-beehind.py: Per pair: sum 13 is 'Never speak again', else compare x vs y to choose convention/beehind/undecided.. Category: simulation; status: reviewed.
- solutions/simulation/magnets.py → solutions/simulation/magnets.py: Number of groups is 1 plus the number of adjacent magnet strings that differ.. Category: simulation; status: reviewed.
- solutions/simulation/matrix-rotations.py → solutions/simulation/matrix-rotations.py: Computes the 90/180/270 degree rotations of the 0/1 matrix and ORs all four rotations cellwise.. Category: simulation; status: reviewed.
- solutions/simulation/mia.cpp → solutions/simulation/mia.cpp: Casework ranking: Mia (1+2) beats all, doubles beat non-doubles (higher double wins), otherwise compare dice sums. Limitation: Comparing non-double rolls by sum (not by the two-digit high-low value) differs from the standard Mia ranking.. Category: simulation; status: reviewed.
- solutions/simulation/mia.py → solutions/simulation/mia.py: Maps each roll to a score: Mia=1000, doubles=100*d, else 10*max+min, then compares scores.. Category: simulation; status: reviewed.
- solutions/simulation/minesweeper 2.py → solutions/simulation/minesweeper 2.py: For every digit cell counts '*' in the 8 neighbours and must equal the digit; every '.' cell must have no adjacent mine.. Category: simulation; status: reviewed.
- solutions/simulation/minesweeper.py → solutions/simulation/minesweeper.py: Scans each cell's 3x3 neighbourhood: '.' cells must touch no '*', digit cells must touch exactly that many '*'.. Category: simulation; status: reviewed.
- solutions/simulation/packingforholiday.cpp → solutions/simulation/packingforholiday.cpp: Box is good iff all three dimensions are <= 20.. Category: simulation; status: reviewed.
- solutions/simulation/rotate-mat.py → solutions/simulation/rotate-mat.py: Builds the 90-degree rotation via transpose then row-reverse and counts cells that differ from the original. Limitation: Debug print(trans) left in output.. Category: simulation; status: reviewed.
- solutions/simulation/stuck_in_a_timeloop.cpp → solutions/simulation/stuck_in_a_timeloop.cpp: Prints 'i Abracadabra' for i from 1 to n.. Category: simulation; status: reviewed.
- solutions/simulation/tarifa.cpp → solutions/math/arithmetic/tarifa.cpp: Remaining data is x*(n+1) minus the sum of the n monthly usages.. Category: math/arithmetic; status: reviewed.
- solutions/simulation/uva-bender.cpp → solutions/simulation/uva-bender.cpp: Tracks the wire's current pointing direction through a hand-built transition table for each bend command (+y,-y,+z,-z), skipping 'No'.. Category: simulation; status: reviewed.
- solutions/simulation/uva-cardsexchange.cpp → solutions/simulation/uva-cardsexchange.cpp: Builds sets of each player's distinct cards and answers min(|A\B|, |B\A|) via set_difference.. Category: simulation; status: reviewed.
- solutions/simulation/uva-chess.cpp → solutions/math/arithmetic/uva-chess.cpp: Per piece formula: rook/queen min(r,c), knight floor(r*c/2), king ceil(r/2)*ceil(c/2).. Category: math/arithmetic; status: reviewed.
- solutions/simulation/uva-chessboardFEN.cpp → solutions/simulation/uva-chessboardFEN.cpp: Parses FEN into an 8x8 board, marks attacked squares per piece (sliding rays stop at first piece; pawn direction by colour), counts empty unattacked squares.. Category: simulation; status: reviewed.
- solutions/simulation/uva-correctmove.cpp → solutions/simulation/uva-correctmove.cpp: Casework on squares 0..63 using /8 and %8: same square, queen not in rook line or passing through king, adjacency to king, and 4 corner stalemate positions.. Category: simulation; status: reviewed.
- solutions/simulation/uva-lasersculpture.cpp → solutions/simulation/uva-lasersculpture.cpp: Laser cuts = sum of positive rises a[i+1]-a[i] plus (h - last height).. Category: simulation; status: reviewed.
- solutions/simulation/uva-minesweeper-10279.cpp → solutions/simulation/uva-minesweeper-10279.cpp: For each touched cell counts '*' in 8 neighbours; if any touched cell is a mine, reveal all mines too.. Category: simulation; status: reviewed.
- solutions/simulation/uva-minesweeper.cpp → solutions/simulation/uva-minesweeper.cpp: Replaces each '.' with the count of '*' among its 8 neighbours using a direction array. Limitation: Prints board cells without newlines between rows in this version.. Category: simulation; status: reviewed.
- solutions/simulation/uva-robotinstructions.cpp → solutions/simulation/uva-robotinstructions.cpp: Stores each instruction's delta (-1/+1); 'SAME AS i' copies the stored delta a[i-1], summing deltas into the final position.. Category: simulation; status: reviewed.
- solutions/simulation/uva-score.cpp → solutions/simulation/uva-score.cpp: Keeps a running streak of consecutive 'O's; each 'O' adds the current streak length, 'X' resets it.. Category: simulation; status: reviewed.
- solutions/simulation/uva-snakesandladders.cpp → solutions/simulation/uva-snakesandladders.cpp: Simulates players in round-robin with a jump map for snakes/ladders, ignoring remaining dice once someone reaches 100.. Category: simulation; status: reviewed.
- solutions/simulation/uva-snap.cpp → solutions/simulation/uva-snap.cpp: Uses deques for each player's hand and face-up pile, simulating up to 1000 turns; on snap a random winner takes the other pile and empty hands reload from piles.. Category: simulation; status: reviewed.
- solutions/simulation/uva-tariffplan.cpp → solutions/math/arithmetic/uva-tariffplan.cpp: Mile cost sums (x/30+1)*10, Juice cost sums (x/60+1)*15 per call; print the cheaper (or both if equal).. Category: math/arithmetic; status: reviewed.
- solutions/simulation/uva-tennisrounds.cpp → solutions/simulation/uva-tennisrounds.cpp: Repeatedly maps positions i,j to (i+1)/2 and (j+1)/2 until they coincide; the number of halvings is the meeting round.. Category: simulation; status: reviewed.
- solutions/simulation/uva-whatisthecard.cpp → solutions/simulation/uva-whatisthecard.cpp: The card-dealing process always ends on a fixed index, so it prints the 33rd card (cards[32]).. Category: simulation; status: reviewed.
- solutions/simulation/weird-algo.cpp → solutions/simulation/weird-algo.cpp: Collatz: print n, halve if even else 3n+1, until n is 1 (using long long to avoid overflow).. Category: simulation; status: reviewed.
- solutions/sorting-and-searching/11222_Only_I_did_it.py → solutions/arrays-and-counting/11222_Only_I_did_it.py: Set difference of each contestant's problems against the union of the other two; print sorted unique sets of maximum size.. Category: arrays-and-counting; status: reviewed.
- solutions/sorting-and-searching/A_A_Gift_From_Orangutan.cpp → solutions/sorting-and-searching/A_A_Gift_From_Orangutan.cpp: Sort descending then swap the minimum into position 1 so every prefix after the first has max=a[0], min=global min; score is (n-1)*(max-min).. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/A_Cards_with_Numbers.cpp → solutions/sorting-and-searching/A_Cards_with_Numbers.cpp: Sort (value,index) pairs; consecutive pairs must have equal values, otherwise -1, and output their original indices.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/A_Mex.cpp → solutions/sorting-and-searching/A_Mex.cpp: Sort the array and extend mex while a[i] <= mex (mex = a[i]+1); stop at the first gap.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/A_Puzzles.cpp → solutions/sorting-and-searching/A_Puzzles.cpp: Sort piece sizes; the best n-subset is a contiguous window, minimize a[i+n-1]-a[i].. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/A_Rank_List.cpp → solutions/sorting-and-searching/A_Rank_List.cpp: Sort teams by (more problems, less penalty); count teams with exactly the k-th team's (p,t) by expanding left and right from index k-1.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/A_Red_Bus.cpp → solutions/sorting-and-searching/A_Red_Bus.cpp: Sort and sum the smallest n/2 values.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/A_Square_sorted.py → solutions/arrays-and-counting/A_Square_sorted.py: Squaring fixes nothing for 0 and 1, so the answer is NO iff some 0 or 1 appears after a larger earlier element (running max).. Category: arrays-and-counting; status: reviewed.
- solutions/sorting-and-searching/A_TL.cpp → solutions/sorting-and-searching/A_TL.cpp: Sort both lists; TL must satisfy max(correct)<=TL, 2*min(correct)<=TL, TL<min(wrong); scan down from b[0]-1 to the smallest valid TL.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/A_Three_Cards.cpp → solutions/sorting-and-searching/A_Three_Cards.cpp: Take the 3 largest numbers and try all permutations with next_permutation, keeping the maximum concatenated string. Limitation: Compares strings lexicographically; fine only when concatenations have equal length.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/A_Three_Cards.py → solutions/sorting-and-searching/A_Three_Cards.py: Sorts descending and concatenates the three largest numbers in that order (marked WA since concatenation order should be optimized). Limitation: Marked # wa: numeric-descending order is not the best concatenation order.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/B_ASCII码排序.cpp → solutions/sorting-and-searching/B_ASCII码排序.cpp: Sorts the characters of each input string by ASCII value and prints them space-separated.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/B_ASCII码排序.py → solutions/sorting-and-searching/B_ASCII码排序.py: Converts each character to its ord, sorts, and prints the characters space-separated.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/B_Airport.cpp → solutions/greedy/B_Airport.cpp: Max revenue: each passenger takes the plane with most empty seats (re-sort descending); min revenue: fill cheapest planes fully in ascending order using arithmetic series sums. Limitation: Re-sorting after every passenger is O(n*m log m); a heap would be faster.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/B_Array_Recoloring.cpp → solutions/greedy/B_Array_Recoloring.cpp: For k>1 the answer is the sum of the k+1 largest values; for k=1 take the max plus the larger endpoint (or second max if the max is at an endpoint).. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/B_Black_Cells.cpp → solutions/brute-force-and-backtracking/B_Black_Cells.cpp: Even n: pair adjacent sorted cells, answer max gap; odd n: try adding one extra cell a[i]+-1 not already present, re-sort and take min over max adjacent-pair gaps. Limitation: Re-sorts for every candidate: O(n^2 log n).. Category: brute-force-and-backtracking; status: reviewed.
- solutions/sorting-and-searching/B_Budget_Allotment.cpp → solutions/greedy/B_Budget_Allotment.cpp: Pool the surplus above x from everyone, then sort descending and greedily top up those below x (largest first) while surplus covers the deficit.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/B_Devu_the_Dumb_Guy.cpp → solutions/greedy/B_Devu_the_Dumb_Guy.cpp: Teach subjects with fewest chapters first while per-chapter time is highest; time decreases by 1 per subject but never below 1.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/B_Jeff_and_Periods.cpp → solutions/arrays-and-counting/B_Jeff_and_Periods.cpp: Group indices by value in a map; a value is valid if its occurrence positions form an arithmetic progression (diff 0 for a single occurrence).. Category: arrays-and-counting; status: reviewed.
- solutions/sorting-and-searching/B_K_Sort.cpp → solutions/greedy/B_K_Sort.cpp: Collect deficits a[i] below the running prefix max, sort them, and pay each layer increment with cost (remaining count+1) per unit, subtracting already-applied increments.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/B_MUH_and_Important_Things.cpp → solutions/sorting-and-searching/B_MUH_and_Important_Things.cpp: Sort (value,index); need at least two equal adjacent pairs to make 3 distinct orders, produced by swapping the first and then the second duplicate pair.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/B_Petya_and_Staircases.cpp → solutions/sorting-and-searching/B_Petya_and_Staircases.cpp: Sort dirty stairs; NO if first or last stair is dirty or there are three consecutive dirty stairs.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/B_Playing_in_a_Casino.cpp → solutions/math/combinatorics/B_Playing_in_a_Casino.cpp: Columns are independent; sort each column and add a[j]*j - a[j]*(n-1-j) to get the sum of all pairwise absolute differences.. Category: math/combinatorics; status: reviewed.
- solutions/sorting-and-searching/B_Root_Sorted.cpp → solutions/arrays-and-counting/B_Root_Sorted.cpp: Running max scan: any value 0, 1 or negative that is below an earlier max cannot be fixed by squaring/rooting, so answer NO.. Category: arrays-and-counting; status: reviewed.
- solutions/sorting-and-searching/B_The_Child_and_Set.cpp → solutions/greedy/B_The_Child_and_Set.cpp: Sort numbers 1..limit by lowbit(i) and greedily take largest lowbits while they fit into sum; success iff sum reaches 0.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/B_Unlucky_Ticket.cpp → solutions/sorting-and-searching/B_Unlucky_Ticket.cpp: Sort both halves' digits; the ticket is unlucky iff all pairwise sorted comparisons are strictly less, or all strictly greater.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/B_Valera_and_Contest.cpp → solutions/constructive/B_Valera_and_Contest.cpp: Split sk evenly over the top k (quotient plus remainder), then fill the other n-k from l up to at most the smallest top score to reach sall-sk.. Category: constructive; status: reviewed.
- solutions/sorting-and-searching/B_foodbreak.cpp → solutions/intervals/B_foodbreak.cpp: Sort busy intervals by start and track the max end so far; the longest free gap is max of a[i].start - maxEnd and t - maxEnd.. Category: intervals; status: reviewed.
- solutions/sorting-and-searching/Breach_of_Faith.cpp → solutions/constructive/Breach_of_Faith.cpp: Sort descending, put the largest first, and insert the missing value b0 - (alternating sum of the rest) so the alternating equation holds and the value is new.. Category: constructive; status: reviewed.
- solutions/sorting-and-searching/C_A_Graphical_Problem.cpp → solutions/sorting-and-searching/C_A_Graphical_Problem.cpp: After sorting, min cost is max-min; max cost adds for each middle height the larger of its distance to min or max.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/C_AtCoder_Riko.cpp → solutions/math/number-theory/C_AtCoder_Riko.cpp: Candidate lengths are divisors of the total sum; each divisor L is checked by pairing every stick y with L-y using value counts.. Category: math/number-theory; status: reviewed.
- solutions/sorting-and-searching/C_Contrast_Value.cpp → solutions/arrays-and-counting/C_Contrast_Value.cpp: Compress consecutive equal values; answer is number of strict peaks plus valleys plus the two endpoints.. Category: arrays-and-counting; status: reviewed.
- solutions/sorting-and-searching/C_Dolce_Vita.cpp → solutions/sorting-and-searching/C_Dolce_Vita.cpp: Sort prices; for each prefix of the k cheapest with sum <= x, it stays affordable for (x - prefix)/k + 1 days, adding that to the total.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/C_Kero_Kero_El_3_ab_ya_Kero.cpp → solutions/games/C_Kero_Kero_El_3_ab_ya_Kero.cpp: Reduce values mod k, sort descending, players alternately take the largest; YES if the first player's sum is larger.. Category: games; status: reviewed.
- solutions/sorting-and-searching/C_Make_it_Equal.cpp → solutions/math/number-theory/C_Make_it_Equal.cpp: Map each value to min(x mod k, k - x mod k) as its invariant class, sort both arrays of classes and compare for equality.. Category: math/number-theory; status: reviewed.
- solutions/sorting-and-searching/C_Photographer.cpp → solutions/greedy/C_Photographer.cpp: Each client's memory cost is a*x+b*y; sort by cost and serve cheapest first while memory d allows.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/C_Rudolf_and_the_Another_Competition.cpp → solutions/sorting-and-searching/C_Rudolf_and_the_Another_Competition.cpp: Each participant solves problems shortest-first to maximize count and minimize penalty; sort participants by (score desc, penalty asc, index) and find Rudolf's rank.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/C_Shifted_MEX.cpp → solutions/sorting-and-searching/C_Shifted_MEX.cpp: Sort and dedupe; the answer is the longest run of consecutive integers among distinct values.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/C_Stable_Groups.cpp → solutions/greedy/C_Stable_Groups.cpp: Sort levels; each gap > x needs (gap-1)/x extra students to bridge; sort these costs and greedily bridge cheapest gaps while k lasts.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/C_Vasya_and_Basketball.cpp → solutions/sorting-and-searching/C_Vasya_and_Basketball.cpp: Merge both teams' throw distances, sort, and sweep thresholds: each distance turns those throws from 3 to 2 points, tracking the best score difference. Limitation: Inner duplicate loop uses i < n-1 instead of i < n+m-1, so ties beyond index n-1 are not grouped.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/C_Virus.cpp → solutions/greedy/C_Virus.cpp: Compute the circular gaps between infected houses, sort descending, and protect the largest first: each gap loses 2 per elapsed day and costs 2 days (or 1 if only one house remains).. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/D_1_Sage_s_Birthday_easy_version.cpp → solutions/constructive/D_1_Sage_s_Birthday_easy_version.cpp: Sort and interleave: largest values alternate with the (n-1)/2 smallest so each small item sits between two larger ones; count local minima.. Category: constructive; status: reviewed.
- solutions/sorting-and-searching/D_Absolute_Sorting.cpp → solutions/math/arithmetic/D_Absolute_Sorting.cpp: Each adjacent pair constrains x: a[i]<a[i+1] gives x <= floor((a[i]+a[i+1])/2), a[i]>a[i+1] gives x >= ceil(...); answer any x in [l, r].. Category: math/arithmetic; status: reviewed.
- solutions/sorting-and-searching/D_Queue.cpp → solutions/greedy/D_Queue.cpp: Sort service times; serve a person only if accumulated wait t <= a[i] (skipped people go to the end), counting satisfied people.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/D_Skibidus_and_Sigma.cpp → solutions/greedy/D_Skibidus_and_Sigma.cpp: Arrays placed earlier contribute more to the prefix-sum score, so sort arrays by total sum descending and concatenate.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/D_Three_Activities.cpp → solutions/brute-force-and-backtracking/D_Three_Activities.cpp: Only the top 3 days per activity can matter; sort each descending and brute force 3x3x3 combinations with distinct days.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/sorting-and-searching/Disastrous_Downtime.cpp → solutions/intervals/Disastrous_Downtime.cpp: Each request is a [t, t+1000) event pair; sweep sorted events for maximum overlap and answer ceil(maxOverlap / k) servers.. Category: intervals; status: reviewed.
- solutions/sorting-and-searching/E_Burns_Road.cpp → solutions/sorting-and-searching/E_Burns_Road.cpp: Pattern backfill for flashcards: interval-scheduling-and-sweep. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/E_Maximize_Colours.cpp → solutions/greedy/E_Maximize_Colours.cpp: Take one of each nonempty colour first, then sort remaining counts descending and try pairs (largest,second), (largest,third), (second,third).. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/F_Franco_Haters_Club.cpp → solutions/sorting-and-searching/F_Franco_Haters_Club.cpp: Sorts characters with a custom comparator using a map from char to its index in the given custom order string.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/G_2_Sort.cpp → solutions/arrays-and-counting/G_2_Sort.cpp: Mark adjacent pairs where a[i-1] < 2*a[i]; each maximal run of length sz contributes max(0, sz-k) windows of length k+1.. Category: arrays-and-counting; status: reviewed.
- solutions/sorting-and-searching/G_ABBC_or_BACB.cpp → solutions/greedy/G_ABBC_or_BACB.cpp: Split by B into A-groups; each B can absorb one adjacent group, so answer is total A's minus the smallest group unless a B is at an end or two Bs are adjacent.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/G_Gravity_Flip.cpp → solutions/sorting-and-searching/G_Gravity_Flip.cpp: Gravity to the right means columns end up sorted ascending, so just sort and print.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/G_No_story_No_ACs_Many_WAs_just_an_unsolvable_problem.cpp → solutions/sorting-and-searching/G_No_story_No_ACs_Many_WAs_just_an_unsolvable_problem.cpp: Sort strings with comparator a+b < b+a and concatenate to get the lexicographically smallest concatenation.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/H_Permutator.cpp → solutions/greedy/H_Permutator.cpp: Position i appears in (i+1)(n-i) subarrays, so weight c[i]=a[i]*(i+1)*(n-i); pair largest weights with smallest b (rearrangement inequality).. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/H_Product_of_Four_Elements.cpp → solutions/two-pointers-and-sliding-window/H_Product_of_Four_Elements.cpp: Sort, fix the two smallest indices i<j, then two pointers l/r over the rest counting quadruples with product <= x (using __int128 and early break). Limitation: O(n^3) worst case aside from the early-break pruning.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/sorting-and-searching/I_Chores.cpp → solutions/greedy/I_Chores.cpp: Replace the k longest chores with time x: sum the n-k smallest plus k*x.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/L_Plus_One_on_the_Subset.cpp → solutions/sorting-and-searching/L_Plus_One_on_the_Subset.cpp: Answer is max - min, computed as the telescoping sum of adjacent differences in the descending-sorted array.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/M_Balanced_Shuffle_Easy.cpp → solutions/sorting-and-searching/M_Balanced_Shuffle_Easy.cpp: Record the prefix balance before each character, sort by (balance asc, position desc) and output characters in that order.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/The_Third_Side.cpp → solutions/greedy/The_Third_Side.cpp: Repeatedly merge the two smallest into their sum minus 1, so the final value is total sum minus (n-1).. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/USACO_Angry_Cows.cpp → solutions/simulation/USACO_Angry_Cows.cpp: Sort bale positions and, for every starting bale, simulate the chain reaction left and right with blast radius growing by 1 each step; take max exploded count. Limitation: O(n^2) brute force; the 'h == 0' break may stop the left chain one step early.. Category: simulation; status: reviewed.
- solutions/sorting-and-searching/USACO_Cow_College.cpp → solutions/sorting-and-searching/USACO_Cow_College.cpp: Sort maximum tuitions; charging a[i] gets the n-i cows with willingness >= a[i], so maximize a[i]*(n-i), keeping the smallest price on ties.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/USACO_Don_t_Be_Last.cpp → solutions/sorting-and-searching/USACO_Don_t_Be_Last.cpp: Sum milk per cow in a map, sort (amount,name), find the first amount above the minimum and print that cow unless that amount is shared (Tie).. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/USACO_Livestock_Lineup.cpp → solutions/brute-force-and-backtracking/USACO_Livestock_Lineup.cpp: Sort the 8 cow names and try all permutations with next_permutation, keeping the first (lexicographically smallest) ordering satisfying all adjacency constraints.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/sorting-and-searching/USACO_Sleepy_Cow_Sorting.cpp → solutions/arrays-and-counting/USACO_Sleepy_Cow_Sorting.cpp: Find the longest strictly increasing suffix; every cow before it must move, answer n - suffix length.. Category: arrays-and-counting; status: reviewed.
- solutions/sorting-and-searching/array_coloring.py → solutions/greedy/array_coloring.py: Sort and pair the i-th largest with the i-th smallest, summing differences nums[n-1-i]-nums[i].. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/balanced_team.py → solutions/two-pointers-and-sliding-window/balanced_team.py: Sort skills and slide a window, advancing left while skills[right]-skills[left] > 5; answer is the max window size.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/sorting-and-searching/cf-B_Appleman_and_Card_Game.cpp → solutions/greedy/cf-B_Appleman_and_Card_Game.cpp: Count letter frequencies, sort descending, and greedily take whole groups (adding count^2) until k cards are used.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/cf-B_Polo_the_Penguin_and_Matrix.cpp → solutions/math/arithmetic/cf-B_Polo_the_Penguin_and_Matrix.cpp: All values must share the same residue mod d; the median minimizes the total moves sum |a-med|/d.. Category: math/arithmetic; status: reviewed.
- solutions/sorting-and-searching/cf-B_Sort_the_Array.cpp → solutions/arrays-and-counting/cf-B_Sort_the_Array.cpp: Find maximal strictly decreasing segments; at most one allowed, and reversing it must fit between its neighbours (a[s-1] < a[e], a[e+1] > a[s]).. Category: arrays-and-counting; status: reviewed.
- solutions/sorting-and-searching/cf-countingpairs.cpp → solutions/sorting-and-searching/cf-countingpairs.cpp: Sort; for each i count j>i with a[j] in [S-y-a[i], S-x-a[i]] using lower_bound/upper_bound on the suffix.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/cf-countingpairs.py → solutions/sorting-and-searching/cf-countingpairs.py: Sort; for each i bisect the suffix for a[j] in [S-y-a[i], S-x-a[i]] and add the count.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/cf-gorilla-and-the-exam.cpp → solutions/greedy/cf-gorilla-and-the-exam.cpp: Count frequencies and sort by count; spend k changes eliminating the rarest values first; remaining distinct count (at least 1) is the answer.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/cf-lessorequal.cpp → solutions/sorting-and-searching/cf-lessorequal.cpp: Sort; for k=0 answer a[0]-1 if >=1; else a[k-1] works only if a[k] differs from a[k-1].. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/cf-news-about-credit.cpp → solutions/greedy/cf-news-about-credit.cpp: Keep Polycarp first, sort others by capacity descending, and BFS-style let each informed student message the next uninformed in order using their capacity.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/cf-three-problems.cpp → solutions/sorting-and-searching/cf-three-problems.cpp: Map each value to an index holding it, sort descending and collect distinct values; if fewer than 3 distinct output -1s, else indices of the 3rd, 2nd, 1st largest.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/clock.cpp → solutions/sorting-and-searching/clock.cpp: Sort positions and duplicate them to unroll the circle; slide a window of n points and take the min span, adding m when the window wraps.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/closest-numbers.py → solutions/sorting-and-searching/closest-numbers.py: After sorting, the closest pair is adjacent; find the min adjacent difference and print every adjacent pair achieving it.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/codechef-adjsumlost.cpp → solutions/constructive/codechef-adjsumlost.cpp: Sort the adjacent sums b, start with p=b[0]/2 and set each next element as b[i]-p so consecutive elements reproduce the sums.. Category: constructive; status: reviewed.
- solutions/sorting-and-searching/counting-sort.cpp → solutions/sorting-and-searching/counting-sort.cpp: Counting sort: count values offset by l, take prefix sums of counts for final positions, then place elements right-to-left for stability. Limitation: Hard-coded demo array, not a judge solution.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/coverdrive.py → solutions/geometry/coverdrive.py: Each fielder blocks the angular interval theta +- asin(r/d) (split on wraparound at 360); sort and merge intervals, answer is the largest circular gap.. Category: geometry; status: reviewed.
- solutions/sorting-and-searching/coverdrive2.py → solutions/geometry/coverdrive2.py: Each drone blocks angles theta +- asin(r/d) relative to the player, clipped to [-90,90]; merge sorted intervals and find the largest free gap.. Category: geometry; status: reviewed.
- solutions/sorting-and-searching/cses-sumoffourvalues.cpp → solutions/meet-in-the-middle/cses-sumoffourvalues.cpp: Iterate pairs (i,j), look up x-sum in a map of earlier pair sums with disjoint indices, then insert the current pair's sum. Limitation: Storing all pairs per sum is O(n^2) memory and the inner disjointness loop can be slow.. Category: meet-in-the-middle; status: reviewed.
- solutions/sorting-and-searching/cses-sumofthreevalues.cpp → solutions/two-pointers-and-sliding-window/cses-sumofthreevalues.cpp: Sort (value,index); fix the first element and run two pointers from both ends of the suffix to hit x - a[i].. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/sorting-and-searching/dont-be-last.py → solutions/sorting-and-searching/dont-be-last.py: Aggregate milk per cow, sort (amount,name); skip all minimum-amount cows only if all 7 appear, then output the next cow unless its amount is tied.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/download_more_ram.py → solutions/greedy/download_more_ram.py: Sort programs by RAM required and run every one that fits, adding its returned RAM to k, stopping at the first that doesn't fit.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/hr-bigsorting.cpp → solutions/sorting-and-searching/hr-bigsorting.cpp: Sort numeric strings by length first and lexicographically for equal lengths, avoiding big-integer parsing.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/kattis-basicprogramming1.cpp → solutions/simulation/kattis-basicprogramming1.cpp: Dispatch on t: fixed outputs, median of 3 via sort, sums, char mapping, and for t=7 follow i=a[i] with a visited set to detect Cyclic/Out/Done.. Category: simulation; status: reviewed.
- solutions/sorting-and-searching/kattis-cetiri.cpp → solutions/math/arithmetic/kattis-cetiri.cpp: Sort the three numbers; the missing term of the 4-term arithmetic progression goes where the gap is larger (or at the end if gaps equal).. Category: math/arithmetic; status: reviewed.
- solutions/sorting-and-searching/kattis-closestsum.cpp → solutions/two-pointers-and-sliding-window/kattis-closestsum.cpp: Sort once, then per query move l/r pointers inward depending on whether a[l]+a[r] is below the target, tracking the closest sum.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/sorting-and-searching/kattis-helpmewiththegame.py → solutions/sorting-and-searching/kattis-helpmewiththegame.py: Parse the ASCII board into per-piece lists, sort white by (rank asc, file) and black by (rank desc, file), then print in K,Q,R,B,N,P order.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/kattis-lineup.cpp → solutions/sorting-and-searching/kattis-lineup.cpp: Compare the names with a sorted copy (INCREASING) and with its reverse (DECREASING), else NEITHER.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/kattis-outofsorts.cpp → solutions/binary-search/kattis-outofsorts.cpp: Generate the LCG sequence, then for each value run a standard binary search on the unsorted array and count values that are found.. Category: binary-search; status: reviewed.
- solutions/sorting-and-searching/kayaking.py → solutions/brute-force-and-backtracking/kayaking.py: Sort weights, try every pair of people for the two single kayaks, and pair the remaining sorted weights adjacently to sum instability; take the minimum.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/sorting-and-searching/maximum-nonoverlapping-segments.cpp → solutions/greedy/maximum-nonoverlapping-segments.cpp: Stores segments as (end,start), sorts by right endpoint and greedily takes each segment whose start exceeds the last taken end.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/paint_numbers.py → solutions/greedy/paint_numbers.py: Sorts and pairs smallest with largest via inward pointers, summing nums[r]-nums[l] for each pair as the cost.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/parity_sort.py → solutions/sorting-and-searching/parity_sort.py: Only same-parity elements can swap, so compare with the sorted array: YES iff every position keeps the same parity as in sorted order.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/playing_in_a_casino.py → solutions/sorting-and-searching/playing_in_a_casino.py: Columns are independent: sort each column and add i*v[i] minus prefix sum of earlier values to get the sum of all pairwise absolute differences.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/restaurant_customers.cpp → solutions/intervals/restaurant_customers.cpp: Turns arrivals into (+1) and departures into (-1) events, sorts them and sweeps a running count; answer is the maximum count.. Category: intervals; status: reviewed.
- solutions/sorting-and-searching/sellstocks.py → solutions/greedy/sellstocks.py: Collects every positive day-to-day price increase, sorts descending and sums the k largest gains.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/songs_compression.py → solutions/greedy/songs_compression.py: Sorts savings a_i-b_i descending and compresses songs in that order until the total fits in m; -1 if even all-compressed exceeds m.. Category: greedy; status: reviewed.
- solutions/sorting-and-searching/sum-of-four-values.py → solutions/sorting-and-searching/sum-of-four-values.py: Buckets all index pairs by pair sum in a hash map, then for each sum looks up x-sum and searches the two pair lists for four distinct indices. Limitation: O(n^2) pairs stored plus nested list scan can be quadratic-squared in worst case.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/sum_of_two_values.cpp → solutions/sorting-and-searching/sum_of_two_values.cpp: One pass with a hash map value->index: for each a[i] check whether target-a[i] was seen earlier, else record a[i].. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/sum_of_two_values.py → solutions/sorting-and-searching/sum_of_two_values.py: One pass with a dict value->index: if x-a[i] is already stored print both 1-based indices, otherwise store a[i].. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/team-tic-tac-toe.py → solutions/simulation/team-tic-tac-toe.py: Enumerates the 8 lines (rows, columns, diagonals); a line with 1 distinct cow adds an individual winner, 2 distinct adds a sorted pair to a team-winner set.. Category: simulation; status: reviewed.
- solutions/sorting-and-searching/tournament.cpp → solutions/sorting-and-searching/tournament.cpp: Pairs strengths with original indices, sorts, locates player j and answers by comparing its stored index against n-k. Limitation: Compares the original index a[i].ss rather than the sorted position i, which looks unintended.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/uva-whatisthemedian.cpp → solutions/sorting-and-searching/uva-whatisthemedian.cpp: After each new value calls nth_element for position n/2 (and n/2-1 when n is even) to get the running median. Limitation: O(n) per insertion so O(n^2) overall; a two-heap approach would be faster.. Category: sorting-and-searching; status: reviewed.
- solutions/sorting-and-searching/x-axis.py → solutions/math/arithmetic/x-axis.py: Sort the three points; meeting at the median gives total distance (mid-min)+(max-mid) = max-min.. Category: math/arithmetic; status: reviewed.
- solutions/strings/A_ABC_AC.py → solutions/strings/A_ABC_AC.py: Removes the middle character by concatenating s[:n//2] and s[n//2+1:].. Category: strings; status: reviewed.
- solutions/strings/A_Comparing_Strings.cpp → solutions/strings/A_Comparing_Strings.cpp: Equal length required; collect mismatch positions, need exactly two, swap them in s1 and check equality with s2.. Category: strings; status: reviewed.
- solutions/strings/A_Good_Number.py → solutions/strings/A_Good_Number.py: For each number string check that every digit 0..k appears as a substring character; count the numbers that pass.. Category: strings; status: reviewed.
- solutions/strings/A_Letter_Home.cpp → solutions/math/arithmetic/A_Letter_Home.cpp: Track min and max house positions with s; travel to the nearer extreme first: 2*min(mx-s,s-mn)+max(mx-s,s-mn).. Category: math/arithmetic; status: reviewed.
- solutions/strings/A_Only_One_Digit.cpp → solutions/strings/A_Only_One_Digit.cpp: The answer is just the minimum digit character of the number string.. Category: strings; status: reviewed.
- solutions/strings/A_Petya_and_Strings.cpp → solutions/strings/A_Petya_and_Strings.cpp: Lowercase both strings and compare lexicographically, printing -1/1/0.. Category: strings; status: reviewed.
- solutions/strings/A_String.cpp → solutions/strings/A_String.cpp: Answer equals the count of character 1 in the string via std::count.. Category: strings; status: reviewed.
- solutions/strings/A_Two_Substrings.cpp → solutions/strings/A_Two_Substrings.cpp: Find the first AB then search for BA starting two positions later; if that fails, do the symmetric check with first BA then a later AB.. Category: strings; status: reviewed.
- solutions/strings/A_Vowels.py → solutions/strings/A_Vowels.py: Counts characters of the string that belong to the vowel set aeiou.. Category: strings; status: reviewed.
- solutions/strings/A_Way_Too_Long_Words.cpp → solutions/strings/A_Way_Too_Long_Words.cpp: Words longer than 10 become first letter + (length-2) + last letter; shorter words are printed unchanged.. Category: strings; status: reviewed.
- solutions/strings/A_k_String.cpp → solutions/strings/A_k_String.cpp: Count letters; each count must be divisible by k, build one block with count/k copies of each letter and repeat it k times.. Category: strings; status: reviewed.
- solutions/strings/BIGINT.cpp → solutions/math/number-theory/BIGINT.cpp: Implements a string-based Bigint with digit-wise add/sub/mul/div/mod and recursive fast power pow(a,b,mod) to compute a^b mod n. Limitation: Multiplication is repeated addition per digit, so large inputs are slow.. Category: math/number-theory; status: reviewed.
- solutions/strings/B_0_F.py → solutions/strings/B_0_F.py: Converts n to uppercase hexadecimal with hex() and zero-pads to two digits.. Category: strings; status: reviewed.
- solutions/strings/B_Alternating_Series.cpp → solutions/constructive/B_Alternating_Series.cpp: Alternate -1 and 3 so every adjacent pair sums positive and products are negative, ending with 2 for even n; small n=2,3 hardcoded.. Category: constructive; status: reviewed.
- solutions/strings/B_Digit_Sum.cpp → solutions/brute-force-and-backtracking/B_Digit_Sum.cpp: Brute-forces every i in [0,n] and counts those whose digit sum (repeated %10, /10) equals k.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/strings/B_Equidistant_String.cpp → solutions/constructive/B_Equidistant_String.cpp: Mismatch count must be even; copy s on the first half of mismatched positions and t on the other half, keep s on matching positions.. Category: constructive; status: reviewed.
- solutions/strings/B_Erase_First_or_Second_Letter.cpp → solutions/strings/B_Erase_First_or_Second_Letter.cpp: Each first occurrence of a new character at index i contributes n-i distinct results; sum those over first occurrences.. Category: strings; status: reviewed.
- solutions/strings/B_Farouk_and_Password.cpp → solutions/math/number-theory/B_Farouk_and_Password.cpp: Precomputes Euler phi with a sieve; counts coprime ordered pairs up to n as 2 * sum_{i=2..n}(phi(i)-1). Limitation: ans is int; the sum can overflow for large n.. Category: math/number-theory; status: reviewed.
- solutions/strings/B_Letter.cpp → solutions/strings/B_Letter.cpp: Count letters in the heading and in the text; YES iff every non-space character of the text has enough copies in the heading.. Category: strings; status: reviewed.
- solutions/strings/B_Locked_Rooms.py → solutions/strings/B_Locked_Rooms.py: Joins the bits into a string and outputs the distance between the first and last 1 (rfind - find).. Category: strings; status: reviewed.
- solutions/strings/B_String.cpp → solutions/math/arithmetic/B_String.cpp: Multiplies the alphabet positions (c-a+1) of all characters modulo 1e9+7.. Category: math/arithmetic; status: reviewed.
- solutions/strings/B_Two_Binary_Strings.cpp → solutions/strings/B_Two_Binary_Strings.cpp: YES iff some adjacent index pair has s and t both 0 at i and both 1 at i+1 (a shared 01 boundary).. Category: strings; status: reviewed.
- solutions/strings/B_Unary.py → solutions/strings/B_Unary.py: Maps each Brainfuck command to its 4-bit code, concatenates into a binary string, parses it with int(s,2) and prints it mod 1000003.. Category: strings; status: reviewed.
- solutions/strings/C_Digital_string_maximization.cpp → solutions/greedy/C_Digital_string_maximization.cpp: For each position bubble the digit left while (digit-1) beats the left neighbour, decrementing it once per move, giving the lexicographically max string.. Category: greedy; status: reviewed.
- solutions/strings/C_Lucky_Numbers.cpp → solutions/math/combinatorics/C_Lucky_Numbers.cpp: Counts lucky numbers <= s: all lengths shorter give sum 2^i, then digit-by-digit adds 2^rem for each 4/7 choice below the current digit, +1 if s itself is lucky.. Category: math/combinatorics; status: reviewed.
- solutions/strings/C_Lucky_Numbers.py → solutions/math/combinatorics/C_Lucky_Numbers.py: Lucky numbers of length i use digits 4/7 so there are 2^i; answer is sum of 2^i for i=1..n.. Category: math/combinatorics; status: reviewed.
- solutions/strings/D_1_Remove_the_Substring_easy_version.cpp → solutions/strings/D_1_Remove_the_Substring_easy_version.cpp: Greedy earliest positions prefix[j] and latest positions suffix[j] where t[j] can match in s; best removable gap is max suffix[j+1]-prefix[j]-1 plus the two ends.. Category: strings; status: reviewed.
- solutions/strings/D_Palindromes_Coloring.cpp → solutions/strings/D_Palindromes_Coloring.cpp: Sorts characters by frequency, splits the rebuilt string into n/k-sized blocks and takes the min palindrome length per block from letter counts. Limitation: Self-marked as a wrong solution.. Category: strings; status: reviewed.
- solutions/strings/D_Product_Subsequences.cpp → solutions/math/combinatorics/D_Product_Subsequences.cpp: Subsets with a zero give product 0 (2^n-2^(n-z)); otherwise sum C(ng,i)*2^p over even/odd i to count positive/negative products. Limitation: Uses 1LL<<n directly, which overflows for n >= 63; calc_comb rebuilds factorials per call.. Category: math/combinatorics; status: reviewed.
- solutions/strings/E_Increasing_Subsequence.cpp → solutions/dynamic-programming/sequences/E_Increasing_Subsequence.cpp: Patience-sorting LIS: for each value lower_bound in the tails array and replace or append; outputs size and the tails array. Limitation: Printed tails array is not necessarily an actual increasing subsequence.. Category: dynamic-programming/sequences; status: reviewed.
- solutions/strings/E_Indian_Summer.cpp → solutions/strings/E_Indian_Summer.cpp: Reads each full line (getline) into an unordered_set and prints the number of distinct lines.. Category: strings; status: reviewed.
- solutions/strings/F_No.py → solutions/strings/F_No.py: Lowercase the input and compare with yes.. Category: strings; status: reviewed.
- solutions/strings/G_2_Subsequence_Addition_Hard_Version.cpp → solutions/greedy/G_2_Subsequence_Addition_Hard_Version.cpp: Sort; first element must be 1 and each next element must not exceed the running sum of earlier ones to be reachable.. Category: greedy; status: reviewed.
- solutions/strings/G_Cryptogram.cpp → solutions/strings/G_Cryptogram.cpp: Parses run-length pairs into cumulative end positions, takes x mod total length and upper_bound on the prefix positions to find the character.. Category: strings; status: reviewed.
- solutions/strings/G_uNrEaDaBlE_sTrInG.py → solutions/strings/G_uNrEaDaBlE_sTrInG.py: Checks odd 1-based positions are lowercase and even positions are uppercase.. Category: strings; status: reviewed.
- solutions/strings/H_Maximum_Subsequence.cpp → solutions/meet-in-the-middle/H_Maximum_Subsequence.cpp: Enumerate subset sums mod m of each half, sort the right half and for each left x take the largest y <= m-1-x via upper_bound (also handles wrap).. Category: meet-in-the-middle; status: reviewed.
- solutions/strings/J_Keyboard.py → solutions/strings/J_Keyboard.py: Hardcodes the three keyboard rows and shifts each typed character one position opposite to the hand-shift direction.. Category: strings; status: reviewed.
- solutions/strings/K_Equal_subsequence.cpp → solutions/arrays-and-counting/K_Equal_subsequence.cpp: Prefix and suffix arrays of the max frequency of any value; answer is max over splits of 2*min(pref[i],suff[i+1]).. Category: arrays-and-counting; status: reviewed.
- solutions/strings/P_Polycarp_and_the_Day_of_Pi.cpp → solutions/strings/P_Polycarp_and_the_Day_of_Pi.cpp: Counts how many leading characters match a hardcoded digits-of-pi string until the first mismatch.. Category: strings; status: reviewed.
- solutions/strings/USACO_Photoshoot.cpp → solutions/greedy/USACO_Photoshoot.cpp: Scans even-length pairs from the right; each GH/HG boundary (adjusted by flip parity) forces a prefix reversal, so count parity-aware flips.. Category: greedy; status: reviewed.
- solutions/strings/alternating.cpp → solutions/strings/alternating.cpp: Answer No if any two adjacent characters are both M or both F, else Yes.. Category: strings; status: reviewed.
- solutions/strings/ashar.cpp → solutions/strings/ashar.cpp: Keeps file names in a set; each query deletes every name containing the substring (string::find) and prints the remaining size.. Category: strings; status: reviewed.
- solutions/strings/bit_strings.cpp → solutions/math/number-theory/bit_strings.cpp: Number of bit strings of length n is 2^n, computed with fast modular exponentiation mod 1e9+7.. Category: math/number-theory; status: reviewed.
- solutions/strings/cf-chatroom.cpp → solutions/strings/cf-chatroom.cpp: Greedy subsequence match: advance a pointer into hello whenever the current char matches; YES if all 5 matched.. Category: strings; status: reviewed.
- solutions/strings/cf-numeric-strings-template-.cpp → solutions/strings/cf-numeric-strings-template-.cpp: Checks a bijection: map each character to a[j] and a set of used numbers; any conflicting mapping or reused number gives NO.. Category: strings; status: reviewed.
- solutions/strings/cf-skibidus.cpp → solutions/strings/cf-skibidus.cpp: Replaces the trailing us with i by copying all but the last two characters and appending i.. Category: strings; status: reviewed.
- solutions/strings/cf-skibidusnohio.cpp → solutions/strings/cf-skibidusnohio.cpp: If any two adjacent characters are equal the string can collapse to length 1, otherwise answer is the original length.. Category: strings; status: reviewed.
- solutions/strings/cf-translation.cpp → solutions/strings/cf-translation.cpp: Reverses the first word and checks if it equals the second.. Category: strings; status: reviewed.
- solutions/strings/cf_notquiteapalindromicstring.cpp → solutions/strings/cf_notquiteapalindromicstring.cpp: Count 0s and 1s; need x/2+y/2 >= k good pairs and the min count must equal n/2-k so exactly the remaining pairs are mixed.. Category: strings; status: reviewed.
- solutions/strings/decrypt.py → solutions/strings/decrypt.py: Caesar decryption: shifts each uppercase letter back by 5 with wrap-around, processing lines between START and END until ENDOFINPUT.. Category: strings; status: reviewed.
- solutions/strings/hate-between-strings.cpp → solutions/strings/hate-between-strings.cpp: Slides b over every offset of a and counts mismatches, keeping the minimum Hamming distance.. Category: strings; status: reviewed.
- solutions/strings/kattis-battlesimulation.cpp → solutions/strings/kattis-battlesimulation.cpp: Scans moves; any 3-length window that is a permutation of RBL becomes C and skips ahead, otherwise map R->S, B->K, L->H.. Category: strings; status: reviewed.
- solutions/strings/kattis-connectthedots.cpp → solutions/simulation/kattis-connectthedots.cpp: Records coordinates of each 0-9a-zA-Z label, then draws horizontal/vertical lines between consecutive labels, turning crossings into +.. Category: simulation; status: reviewed.
- solutions/strings/kattis-filip.cpp → solutions/strings/kattis-filip.cpp: Reverses both numbers as strings and prints the lexicographically larger (equal-length digits so string compare works).. Category: strings; status: reviewed.
- solutions/strings/kattis-guessinggame.cpp → solutions/simulation/kattis-guessinggame.cpp: Maintains a feasible range [l,r]: too high shrinks r, too low raises l; on right on the guess must lie in [l,r] else dishonest.. Category: simulation; status: reviewed.
- solutions/strings/kattis-hissingmicrophone.cpp → solutions/strings/kattis-hissingmicrophone.cpp: Prints hiss if any two adjacent characters are both s.. Category: strings; status: reviewed.
- solutions/strings/kattis-peasoup-pancakes.cpp → solutions/strings/kattis-peasoup-pancakes.cpp: For each restaurant reads its menu lines and prints the first whose menu contains both pea soup and pancakes.. Category: strings; status: reviewed.
- solutions/strings/kmp.py → solutions/strings/kmp.py: Pattern backfill for flashcards: string-matching. Category: strings; status: reviewed.
- solutions/strings/language_detection.cpp → solutions/strings/language_detection.cpp: Looks up each word in a hardcoded greeting->language map, printing UNKNOWN when absent.. Category: strings; status: reviewed.
- solutions/strings/love-calculator.cpp → solutions/math/arithmetic/love-calculator.cpp: Sums letter values of each name and reduces to a digital root (sum%9, 0->9), then prints smaller/larger as a percentage.. Category: math/arithmetic; status: reviewed.
- solutions/strings/palindrome_reorder.cpp → solutions/strings/palindrome_reorder.cpp: Count letters; more than one odd count gives NO SOLUTION, else build half from count/2 of each letter, add the odd letter in the middle and the mirrored half. Limitation: Prints NO SOLUTION without returning, and odd_char is uninitialised when no odd count exists.. Category: strings; status: reviewed.
- solutions/strings/remove-two-letters.py → solutions/strings/remove-two-letters.py: Removing two adjacent letters at i-2..i-1 vs i-1..i gives the same string when s[i]==s[i-2], so answer is n-1 minus those duplicates.. Category: strings; status: reviewed.
- solutions/strings/secret-message.cpp → solutions/strings/secret-message.cpp: Tracks counts of * to the left and right; keep a character only if both counts are even.. Category: strings; status: reviewed.
- solutions/strings/spelling_check.cpp → solutions/strings/spelling_check.cpp: Longest common prefix and longest common suffix (offset by one) bound the removable positions; positions l1-sl..pl+1 are all valid answers.. Category: strings; status: reviewed.
- solutions/strings/spelling_check.py → solutions/strings/spelling_check.py: Longest common prefix and suffix (offset by one) bound the deletable positions; prints all indices from l1-sl to pl+1.. Category: strings; status: reviewed.
- solutions/strings/subsequence.py → solutions/two-pointers-and-sliding-window/subsequence.py: Grow the right end adding to the sum; while sum >= s record length and shrink from the left, giving the shortest subarray with sum >= s.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/strings/subsequences_summing_to_seven.cpp → solutions/prefix-sums/subsequences_summing_to_seven.cpp: Store first index of each prefix-sum mod 7 (with 0 at -1); a repeat at i gives a subarray of length i-first divisible by 7, keep the max.. Category: prefix-sums; status: reviewed.
- solutions/strings/uva-character-recognition.cpp → solutions/strings/uva-character-recognition.cpp: Distinguishes each 4-wide digit glyph by checking specific cells: top-left dot means 1, row-3 star means 2, otherwise 3.. Category: strings; status: reviewed.
- solutions/strings/uva-hangmanjudge.cpp → solutions/simulation/uva-hangmanjudge.cpp: Simulates guesses: blank matched letters in the word to count hits, count misses, stop at 7 wrong (lose) or all letters found (win).. Category: simulation; status: reviewed.
- solutions/strings/where_am_i.py → solutions/strings/where_am_i.py: Tries increasing k and inserts every length-k substring into a set; the first k with no repeats is the answer. Limitation: Loop bound range(n-1) and slice range look off by one; complexity O(n^3).. Category: strings; status: reviewed.
- solutions/ternary-search/I_Meeting_on_the_Line.cpp → solutions/binary-search/I_Meeting_on_the_Line.cpp: Binary search on the time T: feasible if intervals [x_i-(T-t_i), x_i+(T-t_i)] all intersect; answer is the midpoint of the final intersection.. Category: binary-search; status: reviewed.
- solutions/ternary-search/N_Race_Time.cpp → solutions/ternary-search/N_Race_Time.cpp: Spread max-min of linear positions S_i*T+D_i is convex in T; ternary search on [0,k] for 200 iterations.. Category: ternary-search; status: reviewed.
- solutions/ternary-search/O_Is_This_JEE.cpp → solutions/ternary-search/O_Is_This_JEE.cpp: Pattern backfill for flashcards: ternary-search. Category: ternary-search; status: reviewed.
- solutions/ternary-search/P_Devu_and_his_Brother.cpp → solutions/ternary-search/P_Devu_and_his_Brother.cpp: Cost of raising a below x and lowering b above x is convex in x; integer ternary search on [min a, max b] then scan the last few values.. Category: ternary-search; status: reviewed.
- solutions/ternary-search/building_reconstruction.cpp → solutions/ternary-search/building_reconstruction.cpp: Pattern backfill for flashcards: ternary-search. Category: ternary-search; status: reviewed.
- solutions/trees/B_Heapify_1.cpp → solutions/trees/B_Heapify_1.cpp: Allowed swaps are i<->2i so value i must lie on its doubling chain; checks each misplaced value reaches its target by repeated halving/doubling.. Category: trees; status: reviewed.
- solutions/trees/C_Kefa_and_Park.cpp → solutions/trees/C_Kefa_and_Park.cpp: DFS from root carrying the current run of consecutive cats; prune when it exceeds m and count leaves reached.. Category: trees; status: reviewed.
- solutions/trees/D_Arboris_Contractio.cpp → solutions/trees/D_Arboris_Contractio.cpp: Answer is total leaves minus the maximum number of leaves adjacent to a single node (choose that node as the center).. Category: trees; status: reviewed.
- solutions/trees/D_Subordinates.cpp → solutions/trees/D_Subordinates.cpp: Builds child lists from parent array and DFS accumulates subordinates[u] += subordinates[v]+1 over children.. Category: trees; status: reviewed.
- solutions/trees/E_Danil_and_a_Part_time_Job.cpp → solutions/trees/E_Danil_and_a_Part_time_Job.cpp: Euler tour maps each subtree to a contiguous range; lazy segment tree with toggle (sum = len - sum) handles pow flips and get sums.. Category: trees; status: reviewed.
- solutions/trees/E_Screenmaxxing.cpp → solutions/trees/E_Screenmaxxing.cpp: Pattern backfill for flashcards: tree-dfs. Category: trees; status: reviewed.
- solutions/trees/cses-subtreequeries.cpp → solutions/trees/cses-subtreequeries.cpp: Euler tour tin/tout flattens subtrees into ranges; Fenwick tree does point value set (add delta) and subtree-sum range queries.. Category: trees; status: reviewed.
- solutions/trees/tree.cpp → solutions/trees/tree.cpp: Post-order DFS returns (isBST, sum, min, max) per subtree; valid when left.max < val < right.min, tracking the max BST subtree sum.. Category: trees; status: reviewed.
- algorithms/two-pointers-and-sliding-window/maximum_sum_subarray_size_K.cpp → algorithms/two-pointers-and-sliding-window/maximum_sum_subarray_size_K.cpp: Fixed-size window sum: add arr[i] and subtract arr[i-k] while sliding, keeping the max.. Category: two-pointers-and-sliding-window; status: reviewed.
- algorithms/two-pointers-and-sliding-window/sliding_window_max.cpp → algorithms/two-pointers-and-sliding-window/sliding_window_max.cpp: Deque of indices with decreasing (or increasing) values; pop expired front and dominated back, front gives window max (min).. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/A_A.cpp → solutions/two-pointers-and-sliding-window/A_A.cpp: Two pointers over a and b: if a[i] > b[j] count a deletion and advance j only, otherwise advance both.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/A_Very_Different_Array.cpp → solutions/greedy/A_Very_Different_Array.cpp: Sort a ascending and b descending; each step take the larger of pairing the two left ends or the two right ends and advance that side.. Category: greedy; status: reviewed.
- solutions/two-pointers-and-sliding-window/B_7485_Unlimited_Easy_version.cpp → solutions/two-pointers-and-sliding-window/B_7485_Unlimited_Easy_version.cpp: Pattern backfill for flashcards: two-stack-aggregate-queue, two-pointer-window. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/B_Approximating_a_Constant_Range.cpp → solutions/two-pointers-and-sliding-window/B_Approximating_a_Constant_Range.cpp: Window counts in an ordered map; shrink from the left while max key - min key > 1, track the longest window.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/B_Deck_of_Cards.cpp → solutions/simulation/B_Deck_of_Cards.cpp: Simulate removals with a top pointer i and bottom pointer j; 0 removes top, 1 bottom, 2 marks both ends ? (uncertain), resolving ? as positions shift.. Category: simulation; status: reviewed.
- solutions/two-pointers-and-sliding-window/B_Equalize.cpp → solutions/two-pointers-and-sliding-window/B_Equalize.cpp: Dedupe and sort values via a set; longest window where max-min <= n-1 is the answer since adding a permutation can equalize those.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/B_Kefa_and_Company.cpp → solutions/two-pointers-and-sliding-window/B_Kefa_and_Company.cpp: Sort friends by money; sliding window keeps money spread < d while maintaining the friendship sum, take the max.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/B_Sliding_Window_Cost.cpp → solutions/data-structures/ordered-sets/B_Sliding_Window_Cost.cpp: Two multisets (low/high halves) with sums keep the window median; cost = m*|low|-sumLow + sumHigh-m*|high|.. Category: data-structures/ordered-sets; status: reviewed.
- solutions/two-pointers-and-sliding-window/B_Variety_is_Discouraged.cpp → solutions/two-pointers-and-sliding-window/B_Variety_is_Discouraged.cpp: Pattern backfill for flashcards: frequency-table. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/Black_and_White_Stripe.cpp → solutions/two-pointers-and-sliding-window/Black_and_White_Stripe.cpp: Pattern backfill for flashcards: two-pointer-window. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/C_Ancient_History_Easy.cpp → solutions/two-pointers-and-sliding-window/C_Ancient_History_Easy.cpp: Pattern backfill for flashcards: two-pointer-window. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/C_Dora_and_Search.cpp → solutions/two-pointers-and-sliding-window/C_Dora_and_Search.cpp: Pattern backfill for flashcards: ordered-set-queries. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/C_Grandma_Capa_Knits_A_Scarf.cpp → solutions/two-pointers-and-sliding-window/C_Grandma_Capa_Knits_A_Scarf.cpp: Pattern backfill for flashcards: two-pointer-window, palindromes. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/C_They_Are_Everywhere.cpp → solutions/two-pointers-and-sliding-window/C_They_Are_Everywhere.cpp: Count distinct types needed; expand right updating counts, and while all types are present record length and shrink left.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/C_Vasya_and_String.cpp → solutions/two-pointers-and-sliding-window/C_Vasya_and_String.cpp: For target a and b separately, longest window with at most k non-target chars (shrink when used > k); take the max.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/D_Subarray_Distinct_Values.cpp → solutions/two-pointers-and-sliding-window/D_Subarray_Distinct_Values.cpp: Window with a value-count map; shrink while distinct > k, and add r-l+1 subarrays ending at each r.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/E_Binary_Deque.cpp → solutions/two-pointers-and-sliding-window/E_Binary_Deque.cpp: Longest subarray with sum exactly s (shrink while sum > s); answer is n minus that length, -1 if total < s.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/E_Sparse_Range.cpp → solutions/two-pointers-and-sliding-window/E_Sparse_Range.cpp: Pattern backfill for flashcards: two-pointer-window, ordered-set-queries. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/F_Money_Trees.cpp → solutions/two-pointers-and-sliding-window/F_Money_Trees.cpp: Precompute run lengths where h[i] divisible by h[i+1] and prefix sums of a; shrink window to stay inside one run and within sum k.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/G_Three_Parts_of_the_Array.cpp → solutions/two-pointers-and-sliding-window/G_Three_Parts_of_the_Array.cpp: Pointers from both ends with prefix and suffix sums; advance the smaller side, and when equal record the sum as a candidate.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/USACO_Diamond_Collector.cpp → solutions/two-pointers-and-sliding-window/USACO_Diamond_Collector.cpp: Sort sizes; for each right end advance left while a[r]-a[l] > k, max window length is the answer.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/USACO_Diamond_Collector_Silver.cpp → solutions/two-pointers-and-sliding-window/USACO_Diamond_Collector_Silver.cpp: Sort; best_left[r] and best_right[l] store best window in prefix/suffix, answer max over split of best_left[i]+best_right[i+1].. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/atcoder-enougharray.cpp → solutions/two-pointers-and-sliding-window/atcoder-enougharray.cpp: For each right end, while window sum >= k every extension to the right also works, so add n-right and shrink left.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/black_and_white_stripe.py → solutions/two-pointers-and-sliding-window/black_and_white_stripe.py: Fixed window of size k counting W cells; slide and keep the minimum W count as repaints needed.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/cf-books.cpp → solutions/binary-search/cf-books.cpp: Binary search on number of books x; check slides a size-x window sum and succeeds if any window fits in t. Limitation: Linear sliding window alone would solve it in O(n).. Category: binary-search; status: reviewed.
- solutions/two-pointers-and-sliding-window/cf-eatingcandies.cpp → solutions/two-pointers-and-sliding-window/cf-eatingcandies.cpp: Prefix sums from the left and suffix sums from the right with inward pointers; advance the smaller side and record the last equal pair.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/cf-skibidifanumtax.cpp → solutions/greedy/cf-skibidifanumtax.cpp: Left to right, when a[i] > a[i+1] replace a[i] with b-a[i] if that is <= a[i+1], otherwise impossible. Limitation: Only fixes a[i] at descents, never tries flipping to the minimum earlier; may be incorrect.. Category: greedy; status: reviewed.
- solutions/two-pointers-and-sliding-window/challenging_valley.py → solutions/arrays-and-counting/challenging_valley.py: Group runs of equal values with pointers; a run is a valley if its left and right neighbours are larger (or boundary); YES iff exactly one valley.. Category: arrays-and-counting; status: reviewed.
- solutions/two-pointers-and-sliding-window/cses-playlist.cpp → solutions/two-pointers-and-sliding-window/cses-playlist.cpp: Window of distinct songs held in a set; while a[right] is present erase from the left, then track the longest window.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/cses-slidingwindowmedian.cpp → solutions/data-structures/ordered-sets/cses-slidingwindowmedian.cpp: PBDS ordered_set of (value,index): insert new, erase the expired element, and find_by_order((k-1)/2) gives the window median.. Category: data-structures/ordered-sets; status: reviewed.
- solutions/two-pointers-and-sliding-window/smallest_subarray.cpp → solutions/two-pointers-and-sliding-window/smallest_subarray.cpp: Generate the sequence, then minimal window containing all of 1..K: count distinct in-range values and shrink while all K present.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/subarray-sum-x.cpp → solutions/prefix-sums/subarray-sum-x.cpp: Counts subarrays summing to X by adding the number of earlier prefix sums equal to prefix-X from a map.. Category: prefix-sums; status: reviewed.
- solutions/two-pointers-and-sliding-window/subarray-sum-x.py → solutions/prefix-sums/subarray-sum-x.py: Dict of prefix-sum counts starting with {0:1}; for each prefix add count of pref-x.. Category: prefix-sums; status: reviewed.
- solutions/two-pointers-and-sliding-window/the-sound-of-silence.py → solutions/two-pointers-and-sliding-window/the-sound-of-silence.py: Two monotonic deques give window min and max for size-m windows; report start positions where max-min <= c.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/utpc-merging-sorted-list.cpp → solutions/two-pointers-and-sliding-window/utpc-merging-sorted-list.cpp: Standard merge of two sorted lists with two pointers, emitting A or B for which list the next smaller element comes from.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/uva-smallest-subarray.py → solutions/two-pointers-and-sliding-window/uva-smallest-subarray.py: Minimal window containing all values 1..K: track count of distinct in-range values, shrink while all K present. Limitation: main calls find_smallest_subsequence_length with 4 args but it takes 3, so it raises TypeError.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/two-pointers-and-sliding-window/very_different_array.py → solutions/greedy/very_different_array.py: Sort a ascending and b descending; at each step take the larger of the left-end and right-end pairings and advance that side.. Category: greedy; status: reviewed.

## 2026-11-08T17:08:12+00:00 — REVIEW

- solutions/data-structures/disjoint-set/Restructuring_Company.cpp → solutions/data-structures/disjoint-set/Restructuring_Company.cpp: DSU with union by size plus separate nxt pointer that skips already-merged neighbours for range merge queries.. Category: data-structures/disjoint-set; status: reviewed.

## 2026-11-08T17:08:12+00:00 — REVIEW

- solutions/data-structures/disjoint-set/People_are_leaving.cpp → solutions/data-structures/disjoint-set/People_are_leaving.cpp: Removing p unites p with p+1; max of set gives nearest remaining person, n+1 sentinel means -1.. Category: data-structures/disjoint-set; status: reviewed.

## 2026-11-08T17:08:11+00:00 — REVIEW

- solutions/data-structures/disjoint-set/Parking.cpp → solutions/data-structures/disjoint-set/Parking.cpp: Next-free-spot DSU: occupied spot points to find(spot+1); sentinel n+1 wraps to find(1).. Category: data-structures/disjoint-set; status: reviewed.

## 2026-11-08T17:08:11+00:00 — REVIEW

- solutions/data-structures/disjoint-set/Experience.cpp → solutions/data-structures/disjoint-set/Experience.cpp: Group-wide add via lazy[root]; on join sets diff[y]=lazy[y]-lazy[x]; value = lazy[root] plus compressed diff path; long long via #define int.. Category: data-structures/disjoint-set; status: reviewed.

## 2026-11-08T17:08:10+00:00 — REVIEW

- solutions/data-structures/disjoint-set/Disjoint_Sets_Union_2.cpp → solutions/data-structures/disjoint-set/Disjoint_Sets_Union_2.cpp: DSU storing min, max and size at roots, merged on union; get prints aggregates of x's set.. Category: data-structures/disjoint-set; status: reviewed.

## 2026-11-08T17:08:10+00:00 — REVIEW

- solutions/data-structures/disjoint-set/Disjoint_Sets_Union.cpp → solutions/data-structures/disjoint-set/Disjoint_Sets_Union.cpp: Plain DSU with path compression and union by size; union and get queries.. Category: data-structures/disjoint-set; status: reviewed.

## 2026-11-08T17:08:09+00:00 — REVIEW

- solutions/data-structures/disjoint-set/Cutting_a_graph.cpp → solutions/data-structures/disjoint-set/Cutting_a_graph.cpp: Processes queries in reverse so cut becomes union; size-based DSU answers ask queries, then output reversed.. Category: data-structures/disjoint-set; status: reviewed.

## 2026-11-08T17:08:09+00:00 — REVIEW

- solutions/data-structures/disjoint-set/Bosses.cpp → solutions/data-structures/disjoint-set/Bosses.cpp: Weighted DSU: dist[v] is depth relative to parent, compressed with dist[v]+=dist[p]; unite links boss root a under b with dist 1 (no union by size); query depth after find.. Category: data-structures/disjoint-set; status: reviewed.

## 2026-11-08T17:08:08+00:00 — INGEST

- practice/inbox/Bosses/Bosses.cpp → solutions/data-structures/disjoint-set/Bosses.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.
- practice/inbox/Cutting_a_graph/Cutting_a_graph.cpp → solutions/data-structures/disjoint-set/Cutting_a_graph.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.
- practice/inbox/Disjoint_Sets_Union/Disjoint_Sets_Union.cpp → solutions/data-structures/disjoint-set/Disjoint_Sets_Union.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.
- practice/inbox/Disjoint_Sets_Union_2/Disjoint_Sets_Union_2.cpp → solutions/data-structures/disjoint-set/Disjoint_Sets_Union_2.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.
- practice/inbox/Experience/Experience.cpp → solutions/data-structures/disjoint-set/Experience.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.
- practice/inbox/Parking/Parking.cpp → solutions/data-structures/disjoint-set/Parking.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.
- practice/inbox/People_are_leaving/People_are_leaving.cpp → solutions/data-structures/disjoint-set/People_are_leaving.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.
- practice/inbox/Restructuring_Company/Restructuring_Company.cpp → solutions/data-structures/disjoint-set/Restructuring_Company.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.

## 2026-11-07T16:36:50+00:00 — REVIEW

- solutions/needs-review/Total_Length.cpp → solutions/two-pointers-and-sliding-window/Total_Length.cpp: Sliding window with sum <= s; adds len*(len+1)/2 over each maximal window length r-l+1.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-07T16:36:49+00:00 — REVIEW

- solutions/sorting-and-searching/Stylish_clothes.cpp → solutions/two-pointers-and-sliding-window/Stylish_clothes.cpp: Sorts four lists and advances the pointer at the current minimum, tracking the tuple with smallest max-min.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-07T16:36:49+00:00 — REVIEW

- solutions/data-structures/stacks-and-queues/Segments_with_Small_Spread.cpp → solutions/two-pointers-and-sliding-window/Segments_with_Small_Spread.cpp: Active code uses a two-stack min/max queue; shrinks while max-min > k and adds r-l+1. Commented multiset version not used.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-07T16:36:48+00:00 — REVIEW

- solutions/needs-review/Segments_with_Small_Set.cpp → solutions/two-pointers-and-sliding-window/Segments_with_Small_Set.cpp: Hash-map counts distinct values in window; shrinks while distinct > k and adds r-l+1.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-07T16:36:48+00:00 — REVIEW

- solutions/needs-review/Segment_with_Small_Sum.cpp → solutions/two-pointers-and-sliding-window/Segment_with_Small_Sum.cpp: Sliding window with sum <= s; tracks maximum r-l+1.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-07T16:36:48+00:00 — REVIEW

- solutions/needs-review/Segment_with_Big_Sum.cpp → solutions/two-pointers-and-sliding-window/Segment_with_Big_Sum.cpp: Shrinks window while sum >= s, recording the shortest length; -1 if none.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-07T16:36:47+00:00 — REVIEW

- solutions/needs-review/Number_of_Smaller.cpp → solutions/two-pointers-and-sliding-window/Number_of_Smaller.cpp: Merges two sorted arrays: for each b[j] advances i while a[i] < b[j] and outputs i.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-07T16:36:47+00:00 — REVIEW

- solutions/needs-review/Number_of_Segments_with_Small_Sum.cpp → solutions/two-pointers-and-sliding-window/Number_of_Segments_with_Small_Sum.cpp: Sliding window with sum <= s; adds r-l+1 segments per right end.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-07T16:36:46+00:00 — REVIEW

- solutions/needs-review/Number_of_Segments_with_Big_Sum.cpp → solutions/two-pointers-and-sliding-window/Number_of_Segments_with_Big_Sum.cpp: For each l extends r until sum >= s and adds n-r+1 good segments starting at l, then removes a[l].. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-07T16:36:46+00:00 — REVIEW

- solutions/needs-review/Number_of_Equal.cpp → solutions/arrays-and-counting/Number_of_Equal.cpp: Counts equal pairs via an unordered_map frequency of b, summing frequency for each a element; no two-pointer merge is used.. Category: arrays-and-counting; status: reviewed.

## 2026-11-07T16:36:46+00:00 — REVIEW

- solutions/strings/Not_Very_Rude_Substring.cpp → solutions/two-pointers-and-sliding-window/Not_Very_Rude_Substring.cpp: Maintains counts of a, b and ab-subsequence pairs in the window; adding b adds count(a), removing leading a subtracts count(b); longest window with pairs <= c.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-07T16:36:45+00:00 — REVIEW

- solutions/needs-review/Looped_Playlist.cpp → solutions/two-pointers-and-sliding-window/Looped_Playlist.cpp: Removes full cycles with p/sum, then shortest window with sum >= remainder on the doubled array, reporting its start index.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-07T16:36:45+00:00 — REVIEW

- solutions/needs-review/Knapsack_on_a_Segment.cpp → solutions/two-pointers-and-sliding-window/Knapsack_on_a_Segment.cpp: Sliding window keeping weight sum <= s by advancing l, maximising the cost sum of the current window.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-07T16:36:45+00:00 — REVIEW

- solutions/data-structures/stacks-and-queues/D_-_Take_ABC.cpp → solutions/data-structures/stacks-and-queues/D_-_Take_ABC.cpp: Pushes characters on a stack and pops the top three whenever they spell ABC, then prints remaining stack contents.. Category: data-structures/stacks-and-queues; status: reviewed.

## 2026-11-07T16:36:44+00:00 — REVIEW

- solutions/math/number-theory/Coprime_Segment.cpp → solutions/two-pointers-and-sliding-window/Coprime_Segment.cpp: Two-stack GCD queue maintains window gcd; shrinks while gcd==1 recording the shortest coprime segment.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-07T16:36:44+00:00 — REVIEW

- solutions/needs-review/Che_city.cpp → solutions/two-pointers-and-sliding-window/Che_city.cpp: For each l advances r while a[r]-a[l]<=rr on sorted positions and adds n-r pairs with distance above rr; note: reads a[r] when r==n.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-07T16:36:43+00:00 — REVIEW

- solutions/strings/Card_Substrings.cpp → solutions/two-pointers-and-sliding-window/Card_Substrings.cpp: Sliding window over s with per-character counts capped by card multiset; shrinks left while current char exceeds cap and adds r-l+1 per right end.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-11-07T16:36:43+00:00 — REVIEW

- solutions/sorting-and-searching/A-B_Knapsack.cpp → solutions/greedy/A-B_Knapsack.cpp: Sorts both item lists descending, builds prefix sums, enumerates count x of A-items and takes y=min(m,(s-xA)/B) B-items greedily.. Category: greedy; status: reviewed.

## 2026-11-07T16:35:50+00:00 — INGEST

- practice/inbox/A-B_Knapsack/A-B_Knapsack.cpp → solutions/sorting-and-searching/A-B_Knapsack.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/Card_Substrings/Card_Substrings.cpp → solutions/strings/Card_Substrings.cpp: Filed new source; classification remains a suggestion. Category: strings; status: suggested.
- practice/inbox/Che_city/Che_city.cpp → solutions/needs-review/Che_city.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Coprime_Segment/Coprime_Segment.cpp → solutions/math/number-theory/Coprime_Segment.cpp: Filed new source; classification remains a suggestion. Category: math/number-theory; status: suggested.
- practice/inbox/D_-_Take_ABC/D_-_Take_ABC.cpp → solutions/data-structures/stacks-and-queues/D_-_Take_ABC.cpp: Filed new source; classification remains a suggestion. Category: data-structures/stacks-and-queues; status: suggested.
- practice/inbox/Knapsack_on_a_Segment/Knapsack_on_a_Segment.cpp → solutions/needs-review/Knapsack_on_a_Segment.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Looped_Playlist/Looped_Playlist.cpp → solutions/needs-review/Looped_Playlist.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Not_Very_Rude_Substring/Not_Very_Rude_Substring.cpp → solutions/strings/Not_Very_Rude_Substring.cpp: Filed new source; classification remains a suggestion. Category: strings; status: suggested.
- practice/inbox/Number_of_Equal/Number_of_Equal.cpp → solutions/needs-review/Number_of_Equal.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Number_of_Segments_with_Big_Sum/Number_of_Segments_with_Big_Sum.cpp → solutions/needs-review/Number_of_Segments_with_Big_Sum.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Number_of_Segments_with_Small_Sum/Number_of_Segments_with_Small_Sum.cpp → solutions/needs-review/Number_of_Segments_with_Small_Sum.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Number_of_Smaller/Number_of_Smaller.cpp → solutions/needs-review/Number_of_Smaller.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Segment_with_Big_Sum/Segment_with_Big_Sum.cpp → solutions/needs-review/Segment_with_Big_Sum.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Segment_with_Small_Sum/Segment_with_Small_Sum.cpp → solutions/needs-review/Segment_with_Small_Sum.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Segments_with_Small_Set/Segments_with_Small_Set.cpp → solutions/needs-review/Segments_with_Small_Set.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Segments_with_Small_Spread/Segments_with_Small_Spread.cpp → solutions/data-structures/stacks-and-queues/Segments_with_Small_Spread.cpp: Filed new source; classification remains a suggestion. Category: data-structures/stacks-and-queues; status: suggested.
- practice/inbox/Stylish_clothes/Stylish_clothes.cpp → solutions/sorting-and-searching/Stylish_clothes.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- practice/inbox/Total_Length/Total_Length.cpp → solutions/needs-review/Total_Length.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.

## 2026-11-01T07:05:23+00:00 — REVIEW

- solutions/prefix-sums/Prefix_Sum_Addicts.cpp → solutions/prefix-sums/Prefix_Sum_Addicts.cpp: Reconstructs the known suffix elements by adjacent prefix differences, checks those differences are nondecreasing, and requires the earliest known prefix sum to be at most the first known suffix element times the unknown-prefix length. Handles k=1 directly; assumes 1 <= k <= n and the product fits signed 64-bit arithmetic.. Category: prefix-sums; status: reviewed.

## 2026-11-01T07:05:21+00:00 — REVIEW

- solutions/binary-search/Monster_Game.cpp → solutions/binary-search/Monster_Game.cpp: Sorts a, forms cumulative sums of b, and uses upper_bound on those sums for each remaining count n-i; maximizes the resulting count times a[i]. This is a sorted-array bound query, not binary search on the answer. Requires nondecreasing cumulative sums, n >= 1, and sums/products fitting signed 64-bit arithmetic.. Category: binary-search; status: reviewed.

## 2026-11-01T07:05:19+00:00 — INGEST

- practice/inbox/Monster_Game/Monster_Game.cpp → solutions/binary-search/Monster_Game.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- practice/inbox/Prefix_Sum_Addicts/Prefix_Sum_Addicts.cpp → solutions/prefix-sums/Prefix_Sum_Addicts.cpp: Filed new source; classification remains a suggestion. Category: prefix-sums; status: suggested.

## 2026-10-31T08:10:48+00:00 — REVIEW

- solutions/math/arithmetic/A_AND_Pairs.cpp → solutions/math/arithmetic/A_AND_Pairs.cpp: Evaluates (n+1)(n+2)/2 modulo 998244353 using a 128-bit intermediate; no bitwise pair enumeration. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: math/arithmetic; status: reviewed.
- solutions/games/A_Game_of_chocolates.py → solutions/games/A_Game_of_chocolates.py: Chooses the winner solely from whether n is divisible by three. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: games; status: reviewed.
- solutions/two-pointers-and-sliding-window/B_7485_Unlimited_Easy_version.cpp → solutions/two-pointers-and-sliding-window/B_7485_Unlimited_Easy_version.cpp: Shrinks a window when length minus its ordered-digit subsequence DP exceeds k; two aggregate stacks compose 4-by-4 DP tables. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/greedy/B_M_Arrays__0a29afd8.cpp → solutions/greedy/B_M_Arrays__0a29afd8.cpp: Consumes a multiset of remainders by alternating complementary residues and starts a new chain when the complement is absent. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: greedy; status: reviewed.
- solutions/prefix-sums/B_Short_and_Hard.cpp → solutions/prefix-sums/B_Short_and_Hard.cpp: Builds prefix logarithms and enumerates all subarrays to minimize their average log, then exponentiates; assumes positive values after a zero check. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: prefix-sums; status: reviewed.
- solutions/greedy/Balatro.cpp → solutions/greedy/Balatro.cpp: Sorts both arrays and sums absolute differences between corresponding ranks. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: greedy; status: reviewed.
- solutions/dynamic-programming/sequences/boredom.cpp → solutions/dynamic-programming/sequences/boredom.cpp: Counts each value and uses take-or-skip recurrence b[i]=max(b[i-1],b[i-2]+frequency[i]*i). Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: dynamic-programming/sequences; status: reviewed.
- solutions/greedy/bottles_and_gems.cpp → solutions/greedy/bottles_and_gems.cpp: Sorts coin/gem pairs, acquires positive-gem bottles in ascending order, then spends remaining gems on zero-gem bottles in reverse cost order. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: greedy; status: reviewed.
- solutions/greedy/C_Rearrange.cpp → solutions/greedy/C_Rearrange.cpp: For each original a value, removes the smallest remaining b at least that value using multiset lower_bound; adds decreasing rewards on successful matches. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: greedy; status: reviewed.
- solutions/math/number-theory/C_Removing_Smallest_Multiples.cpp → solutions/math/number-theory/C_Removing_Smallest_Multiples.cpp: Visits multiples of each divisor, stopping at a protected one; descending divisor passes overwrite deletion costs with smaller feasible divisors. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: math/number-theory; status: reviewed.
- solutions/dynamic-programming/knapsack/Coin_Change_1.cpp → solutions/dynamic-programming/knapsack/Coin_Change_1.cpp: Coin-outer and ascending-sum loops update dp[sum] from dp[sum-coin], counting unbounded combinations rather than ordered sequences. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/sequences/Coin_Change_2.cpp → solutions/dynamic-programming/sequences/Coin_Change_2.cpp: Sum-outer recurrence adds dp[sum-1] and dp[sum-2] modulo 2026, counting ordered step sequences. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: dynamic-programming/sequences; status: reviewed.
- solutions/greedy/D_Matryoshkas.cpp → solutions/greedy/D_Matryoshkas.cpp: Repeatedly removes the smallest remaining value and extends a consecutive chain by erasing one copy of each successor. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: greedy; status: reviewed.
- solutions/greedy/D_Max_Product.cpp → solutions/greedy/D_Max_Product.cpp: Splits digit sum into floor/ceiling halves and fills leading digits with up to nine; custom Bigint computes the modular product. Classification does not validate optimality. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: greedy; status: reviewed.
- solutions/greedy/D_Max_Product.py → solutions/greedy/D_Max_Product.py: Splits digit sum into floor/ceiling halves and greedily fills leading digits with nines, then multiplies Python integers modulo 998244353. Classification does not validate optimality. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: greedy; status: reviewed.
- solutions/needs-review/Digits_Duel.cpp → solutions/needs-review/Digits_Duel.cpp: Unfinished simulation repeatedly subtracts ceil(n/2) and toggles turn inside while(true), with no exit or output; reaches zero and loops forever. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: needs-review; status: needs-review.
- solutions/math/number-theory/E_Again_Divisors.cpp → solutions/math/number-theory/E_Again_Divisors.cpp: Enumerates nonempty divisor subsets, bounds their LCM using 128-bit arithmetic, and adds or subtracts interval multiple counts by subset parity. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: math/number-theory; status: reviewed.
- solutions/sorting-and-searching/E_Burns_Road.cpp → solutions/sorting-and-searching/E_Burns_Road.cpp: Sorts intervals independently by right and left endpoints, sweeps coordinate tables, and answers queries with minR[x] < maxL[y]; sweeps do not check both endpoints for coverage. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: sorting-and-searching; status: reviewed.
- solutions/greedy/E_khba_loves_to_sleep.cpp → solutions/greedy/E_khba_loves_to_sleep.cpp: Adds endpoints zero and x, sorts positions, ranks gaps in descending order, and emits the first k midpoints; no feasibility search is implemented. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: greedy; status: reviewed.
- solutions/greedy/E_Make_Empty.cpp → solutions/greedy/E_Make_Empty.cpp: Sorts values, greedily pairs adjacent values whose difference is at most two, and counts unpaired values separately. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: greedy; status: reviewed.
- solutions/prefix-sums/E_Romantic_Glasses.cpp → solutions/prefix-sums/E_Romantic_Glasses.cpp: Alternates input signs, seeds prefix zero, and detects a repeated signed prefix using an ordered frequency map. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: prefix-sums; status: reviewed.
- solutions/simulation/erase_tab_submissions.cpp → solutions/simulation/erase_tab_submissions.cpp: Uses deletion count parity to require identical strings after even operations or differing bits at every position after odd operations. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: simulation; status: reviewed.
- solutions/greedy/Faking_Data.cpp → solutions/greedy/Faking_Data.cpp: Runs two local-decrement passes for opposite alternating inequality orientations and returns the cheaper accumulated adjustment. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: greedy; status: reviewed.
- solutions/dynamic-programming/general/G_Subway_Surfers.cpp → solutions/dynamic-programming/general/G_Subway_Surfers.cpp: Bottom-up row/lane DP takes the best reachable neighboring lane below and adds coin value; obstacles retain a negative sentinel. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: dynamic-programming/general; status: reviewed.
- solutions/brute-force-and-backtracking/Grid_Sums_Backtracking.cpp → solutions/brute-force-and-backtracking/Grid_Sums_Backtracking.cpp: Enumerates row masks with the required popcount, subtracts column demands, prunes outside remaining-row capacity, and restores demands on backtracking. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: brute-force-and-backtracking; status: reviewed.
- solutions/math/arithmetic/H_Make_Equal.py → solutions/math/arithmetic/H_Make_Equal.py: Solves the linear equation using (p*x-q*y)/(q-p), checking divisibility and nonnegativity and handling equal coefficients separately. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/horner_algo.cpp → solutions/math/arithmetic/horner_algo.cpp: Computes polynomial composition with Horner recurrence R=R*Q+P[i], using explicit coefficient convolution modulo 998244353. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: math/arithmetic; status: reviewed.
- solutions/meet-in-the-middle/J_Apple_s_Farm.cpp → solutions/meet-in-the-middle/J_Apple_s_Farm.cpp: Enumerates grid path halves from opposite corners, stores remainder frequencies at meeting cells, and joins complementary sums while subtracting the shared cell once; C++ negative remainder normalization is incomplete. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: meet-in-the-middle; status: reviewed.
- solutions/math/number-theory/Journey_For_Grapes.cpp → solutions/math/number-theory/Journey_For_Grapes.cpp: Prints lcm(n,s)/s directly. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: math/number-theory; status: reviewed.
- solutions/arrays-and-counting/K_Equal_subsequence__5fbda7ad.cpp → solutions/arrays-and-counting/K_Equal_subsequence__5fbda7ad.cpp: Compresses consecutive equal values into run lengths and maximizes even single-run length or twice the shorter adjacent run; final singleton may be appended twice. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/K_Equal_subsequence.py → solutions/arrays-and-counting/K_Equal_subsequence.py: Compresses equal-value runs and compares even single-run lengths with twice the minimum adjacent run length. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: arrays-and-counting; status: reviewed.
- solutions/graphs/spanning-trees/kruskal.cpp → solutions/graphs/spanning-trees/kruskal.cpp: Forces the designated edge into a DSU first, then adds remaining edges in ascending cost order when they join components; no disconnected-graph validation. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: graphs/spanning-trees; status: reviewed.
- solutions/math/number-theory/largest_partition.cpp → solutions/math/number-theory/largest_partition.cpp: Collects maximal nondecreasing run lengths and computes their gcd, but the gcd loop excludes the final run when multiple runs exist. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: math/number-theory; status: reviewed.
- solutions/simulation/Little_Fairy_Painting.cpp → solutions/simulation/Little_Fairy_Painting.cpp: Maintains distinct values in a set, repeatedly inserts its current size, and stops when that size already exists. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: simulation; status: reviewed.
- solutions/graphs/traversal/longest_path.cpp → solutions/graphs/traversal/longest_path.cpp: Recursively explores outgoing edges from vertex one and compares path strings lexicographically; no cycle guard, and multi-digit labels break one-character backtracking and reported length. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: graphs/traversal; status: reviewed.
- solutions/arrays-and-counting/maximum_nondecreasing.cpp → solutions/arrays-and-counting/maximum_nondecreasing.cpp: Scans adjacent comparisons, resets a run on a decrease, and tracks the longest contiguous nondecreasing run. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: arrays-and-counting; status: reviewed.
- solutions/math/arithmetic/newtons_method.cpp → solutions/math/arithmetic/newtons_method.cpp: Performs ten Newton updates for exp(-A*t)+exp(-B*t)-1 starting at zero; no convergence or zero-derivative guard. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: math/arithmetic; status: reviewed.
- solutions/dynamic-programming/sequences/Pegs_DP.cpp → solutions/dynamic-programming/sequences/Pegs_DP.cpp: Minimizes dp[i] over previous indices within k using Euclidean point distance; includes a redundant self transition. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: dynamic-programming/sequences; status: reviewed.
- solutions/binary-search/Rameez_And_The_Missing_Numbers.cpp → solutions/binary-search/Rameez_And_The_Missing_Numbers.cpp: Finds the first mid with mid-floor(mid/n) at least k using inclusive binary search; assumes n and the fixed upper bound admit a solution. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: binary-search; status: reviewed.
- solutions/dynamic-programming/bitmask/Sprinkler_Piping.cpp → solutions/dynamic-programming/bitmask/Sprinkler_Piping.cpp: dp[mask][last] stores minimum cost to visit the mask and end at last, initialized by individual startup costs and extended to unvisited nodes. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: dynamic-programming/bitmask; status: reviewed.
- solutions/dynamic-programming/general/test.py → solutions/dynamic-programming/general/test.py: Marks a state winning if any smaller state strictly above half is losing, fills states through 10000, then prints a move to a losing state. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: dynamic-programming/general; status: reviewed.
- solutions/math/number-theory/x = int(input()).py → solutions/math/number-theory/x = int(input()).py: Prints YES exactly for even integers other than two using a parity test and one special case. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: math/number-theory; status: reviewed.
- solutions/greedy/Young_Explorers.cpp → solutions/greedy/Young_Explorers.cpp: Sorts requirements and closes each group as soon as its size meets the largest requirement scanned. Reconfirmed after verifying the previous classified bytes differ only by CRLF-to-LF line endings.. Category: greedy; status: reviewed.
- solutions/two-pointers-and-sliding-window/Black_and_White_Stripe.cpp → solutions/two-pointers-and-sliding-window/Black_and_White_Stripe.cpp: Maintains the number of B characters in a fixed length-k window by adding the entering and removing the leaving character; outputs k minus the maximum count. Assumes 1 <= k <= n.. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/needs-review/Closest_Cities.cpp → solutions/prefix-sums/Closest_Cities.cpp: Builds forward and backward cumulative travel costs from adjacent coordinate gaps, charging one for the nearer direction and the gap otherwise; answers each directed query by subtracting cumulative costs. Assumes sorted coordinates and n >= 2; equal gaps take the unit-cost branch.. Category: prefix-sums; status: reviewed.
- solutions/prefix-sums/Karen_and_Coffee.cpp → solutions/prefix-sums/Karen_and_Coffee.cpp: Marks inclusive intervals with difference updates at l and r+1, prefix-sums coverage, then prefix-sums the coverage >= k predicate for constant-time range counts. Coordinates must fit the fixed 200005-element arrays.. Category: prefix-sums; status: reviewed.
- solutions/strings/Nikita_and_string.cpp → solutions/dynamic-programming/sequences/Nikita_and_string.cpp: Maintains three prefix DP states for the a-only, a-then-b, and a-then-b-then-a subsequence phases; transitions either skip a character or extend the matching phase. Uses O(n) time and space and treats every non-a character as b.. Category: dynamic-programming/sequences; status: reviewed.
- solutions/needs-review/Range_Operation.cpp → solutions/dynamic-programming/kadane/Range_Operation.cpp: Sums original values, constructs gain b[i-1] = 2*i - x, then applies the maximum-subarray recurrence curr = max(curr+b[i], b[i]) and adds the best gain. Chooses a nonempty range and assumes n >= 1.. Category: dynamic-programming/kadane; status: reviewed.
- solutions/prefix-sums/Winning_Record.cpp → solutions/prefix-sums/Winning_Record.cpp: Prefix-counts W characters and tests each inclusive query for a strict majority using 2*(pref[r]-pref[l-1]) > r-l+1; appends Y or N to one output string.. Category: prefix-sums; status: reviewed.

## 2026-10-31T08:10:29+00:00 — INGEST

- solutions/math/arithmetic/A_AND_Pairs.cpp → solutions/math/arithmetic/A_AND_Pairs.cpp: Source changed; preserved locked classification pending review. Category: math/arithmetic; status: reviewed.
- solutions/games/A_Game_of_chocolates.py → solutions/games/A_Game_of_chocolates.py: Source changed; preserved locked classification pending review. Category: games; status: reviewed.
- solutions/two-pointers-and-sliding-window/B_7485_Unlimited_Easy_version.cpp → solutions/two-pointers-and-sliding-window/B_7485_Unlimited_Easy_version.cpp: Source changed; preserved locked classification pending review. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/greedy/B_M_Arrays__0a29afd8.cpp → solutions/greedy/B_M_Arrays__0a29afd8.cpp: Source changed; preserved locked classification pending review. Category: greedy; status: reviewed.
- solutions/prefix-sums/B_Short_and_Hard.cpp → solutions/prefix-sums/B_Short_and_Hard.cpp: Source changed; preserved locked classification pending review. Category: prefix-sums; status: reviewed.
- solutions/greedy/Balatro.cpp → solutions/greedy/Balatro.cpp: Source changed; preserved locked classification pending review. Category: greedy; status: reviewed.
- solutions/dynamic-programming/sequences/boredom.cpp → solutions/dynamic-programming/sequences/boredom.cpp: Source changed; preserved locked classification pending review. Category: dynamic-programming/sequences; status: reviewed.
- solutions/greedy/bottles_and_gems.cpp → solutions/greedy/bottles_and_gems.cpp: Source changed; preserved locked classification pending review. Category: greedy; status: reviewed.
- solutions/greedy/C_Rearrange.cpp → solutions/greedy/C_Rearrange.cpp: Source changed; preserved locked classification pending review. Category: greedy; status: reviewed.
- solutions/math/number-theory/C_Removing_Smallest_Multiples.cpp → solutions/math/number-theory/C_Removing_Smallest_Multiples.cpp: Source changed; preserved locked classification pending review. Category: math/number-theory; status: reviewed.
- solutions/dynamic-programming/knapsack/Coin_Change_1.cpp → solutions/dynamic-programming/knapsack/Coin_Change_1.cpp: Source changed; preserved locked classification pending review. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/dynamic-programming/sequences/Coin_Change_2.cpp → solutions/dynamic-programming/sequences/Coin_Change_2.cpp: Source changed; preserved locked classification pending review. Category: dynamic-programming/sequences; status: reviewed.
- solutions/greedy/D_Matryoshkas.cpp → solutions/greedy/D_Matryoshkas.cpp: Source changed; preserved locked classification pending review. Category: greedy; status: reviewed.
- solutions/greedy/D_Max_Product.cpp → solutions/greedy/D_Max_Product.cpp: Source changed; preserved locked classification pending review. Category: greedy; status: reviewed.
- solutions/greedy/D_Max_Product.py → solutions/greedy/D_Max_Product.py: Source changed; preserved locked classification pending review. Category: greedy; status: reviewed.
- solutions/needs-review/Digits_Duel.cpp → solutions/needs-review/Digits_Duel.cpp: Source changed; preserved locked classification pending review. Category: needs-review; status: needs-review.
- solutions/math/number-theory/E_Again_Divisors.cpp → solutions/math/number-theory/E_Again_Divisors.cpp: Source changed; preserved locked classification pending review. Category: math/number-theory; status: reviewed.
- solutions/sorting-and-searching/E_Burns_Road.cpp → solutions/sorting-and-searching/E_Burns_Road.cpp: Source changed; preserved locked classification pending review. Category: sorting-and-searching; status: reviewed.
- solutions/greedy/E_khba_loves_to_sleep.cpp → solutions/greedy/E_khba_loves_to_sleep.cpp: Source changed; preserved locked classification pending review. Category: greedy; status: reviewed.
- solutions/greedy/E_Make_Empty.cpp → solutions/greedy/E_Make_Empty.cpp: Source changed; preserved locked classification pending review. Category: greedy; status: reviewed.
- solutions/prefix-sums/E_Romantic_Glasses.cpp → solutions/prefix-sums/E_Romantic_Glasses.cpp: Source changed; preserved locked classification pending review. Category: prefix-sums; status: reviewed.
- solutions/simulation/erase_tab_submissions.cpp → solutions/simulation/erase_tab_submissions.cpp: Source changed; preserved locked classification pending review. Category: simulation; status: reviewed.
- solutions/greedy/Faking_Data.cpp → solutions/greedy/Faking_Data.cpp: Source changed; preserved locked classification pending review. Category: greedy; status: reviewed.
- solutions/dynamic-programming/general/G_Subway_Surfers.cpp → solutions/dynamic-programming/general/G_Subway_Surfers.cpp: Source changed; preserved locked classification pending review. Category: dynamic-programming/general; status: reviewed.
- solutions/brute-force-and-backtracking/Grid_Sums_Backtracking.cpp → solutions/brute-force-and-backtracking/Grid_Sums_Backtracking.cpp: Source changed; preserved locked classification pending review. Category: brute-force-and-backtracking; status: reviewed.
- solutions/math/arithmetic/H_Make_Equal.py → solutions/math/arithmetic/H_Make_Equal.py: Source changed; preserved locked classification pending review. Category: math/arithmetic; status: reviewed.
- solutions/math/arithmetic/horner_algo.cpp → solutions/math/arithmetic/horner_algo.cpp: Source changed; preserved locked classification pending review. Category: math/arithmetic; status: reviewed.
- solutions/meet-in-the-middle/J_Apple_s_Farm.cpp → solutions/meet-in-the-middle/J_Apple_s_Farm.cpp: Source changed; preserved locked classification pending review. Category: meet-in-the-middle; status: reviewed.
- solutions/math/number-theory/Journey_For_Grapes.cpp → solutions/math/number-theory/Journey_For_Grapes.cpp: Source changed; preserved locked classification pending review. Category: math/number-theory; status: reviewed.
- solutions/arrays-and-counting/K_Equal_subsequence__5fbda7ad.cpp → solutions/arrays-and-counting/K_Equal_subsequence__5fbda7ad.cpp: Source changed; preserved locked classification pending review. Category: arrays-and-counting; status: reviewed.
- solutions/arrays-and-counting/K_Equal_subsequence.py → solutions/arrays-and-counting/K_Equal_subsequence.py: Source changed; preserved locked classification pending review. Category: arrays-and-counting; status: reviewed.
- solutions/graphs/spanning-trees/kruskal.cpp → solutions/graphs/spanning-trees/kruskal.cpp: Source changed; preserved locked classification pending review. Category: graphs/spanning-trees; status: reviewed.
- solutions/math/number-theory/largest_partition.cpp → solutions/math/number-theory/largest_partition.cpp: Source changed; preserved locked classification pending review. Category: math/number-theory; status: reviewed.
- solutions/simulation/Little_Fairy_Painting.cpp → solutions/simulation/Little_Fairy_Painting.cpp: Source changed; preserved locked classification pending review. Category: simulation; status: reviewed.
- solutions/graphs/traversal/longest_path.cpp → solutions/graphs/traversal/longest_path.cpp: Source changed; preserved locked classification pending review. Category: graphs/traversal; status: reviewed.
- solutions/arrays-and-counting/maximum_nondecreasing.cpp → solutions/arrays-and-counting/maximum_nondecreasing.cpp: Source changed; preserved locked classification pending review. Category: arrays-and-counting; status: reviewed.
- solutions/math/arithmetic/newtons_method.cpp → solutions/math/arithmetic/newtons_method.cpp: Source changed; preserved locked classification pending review. Category: math/arithmetic; status: reviewed.
- solutions/dynamic-programming/sequences/Pegs_DP.cpp → solutions/dynamic-programming/sequences/Pegs_DP.cpp: Source changed; preserved locked classification pending review. Category: dynamic-programming/sequences; status: reviewed.
- solutions/binary-search/Rameez_And_The_Missing_Numbers.cpp → solutions/binary-search/Rameez_And_The_Missing_Numbers.cpp: Source changed; preserved locked classification pending review. Category: binary-search; status: reviewed.
- solutions/dynamic-programming/bitmask/Sprinkler_Piping.cpp → solutions/dynamic-programming/bitmask/Sprinkler_Piping.cpp: Source changed; preserved locked classification pending review. Category: dynamic-programming/bitmask; status: reviewed.
- solutions/dynamic-programming/general/test.py → solutions/dynamic-programming/general/test.py: Source changed; preserved locked classification pending review. Category: dynamic-programming/general; status: reviewed.
- solutions/math/number-theory/x = int(input()).py → solutions/math/number-theory/x = int(input()).py: Source changed; preserved locked classification pending review. Category: math/number-theory; status: reviewed.
- solutions/greedy/Young_Explorers.cpp → solutions/greedy/Young_Explorers.cpp: Source changed; preserved locked classification pending review. Category: greedy; status: reviewed.
- practice/inbox/Black_and_White_Stripe/Black_and_White_Stripe.cpp → solutions/two-pointers-and-sliding-window/Black_and_White_Stripe.cpp: Filed new source; classification remains a suggestion. Category: two-pointers-and-sliding-window; status: suggested.
- practice/inbox/Closest_Cities/Closest_Cities.cpp → solutions/needs-review/Closest_Cities.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Karen_and_Coffee/Karen_and_Coffee.cpp → solutions/prefix-sums/Karen_and_Coffee.cpp: Filed new source; classification remains a suggestion. Category: prefix-sums; status: suggested.
- practice/inbox/Nikita_and_string/Nikita_and_string.cpp → solutions/strings/Nikita_and_string.cpp: Filed new source; classification remains a suggestion. Category: strings; status: suggested.
- practice/inbox/Range_Operation/Range_Operation.cpp → solutions/needs-review/Range_Operation.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/Winning_Record/Winning_Record.cpp → solutions/prefix-sums/Winning_Record.cpp: Filed new source; classification remains a suggestion. Category: prefix-sums; status: suggested.

## 2026-10-27T14:37:30+00:00 — REVIEW

- solutions/math/number-theory/k-th_divisor.cpp → solutions/math/number-theory/k-th_divisor.cpp: Enumerates i while i*i<=n; for each divisor adds i and its paired divisor n/i, avoiding a duplicate for perfect squares. Sorts the collected divisors and returns index k-1, or -1 when fewer than k divisors exist.. Category: math/number-theory; status: reviewed.

## 2026-10-27T14:37:28+00:00 — INGEST

- practice/inbox/k-th_divisor/k-th_divisor.cpp → solutions/math/number-theory/k-th_divisor.cpp: Filed with an explicitly chosen category. Category: math/number-theory; status: reviewed.

## 2026-10-27T14:37:26+00:00 — REVIEW

- solutions/dynamic-programming/general/Number_of_Ways.cpp → solutions/dynamic-programming/general/Number_of_Ways.cpp: Bottom-up position DP: initialize dp[s]=1, scan i from s to e, and add dp[i-j] for steps j in {1,2,3}; dp[i] counts paths reaching position i. The implementation is iterative, not recursive.. Category: dynamic-programming/general; status: reviewed.

## 2026-10-27T14:37:25+00:00 — INGEST

- practice/inbox/Number_of_Ways/Number_of_Ways.cpp → solutions/dynamic-programming/general/Number_of_Ways.cpp: Filed with an explicitly chosen category. Category: dynamic-programming/general; status: reviewed.

## 2026-10-23T18:08:04+00:00 — REVIEW

- solutions/needs-review/x = int(input()).py → solutions/math/number-theory/x = int(input()).py: Prints YES exactly for even integers other than two using a parity test and one special case.. Category: math/number-theory; status: reviewed.

## 2026-10-23T18:08:03+00:00 — REVIEW

- solutions/dynamic-programming/general/test.py → solutions/dynamic-programming/general/test.py: Marks a state winning if any smaller state strictly above half is losing, fills states through 10000, then prints a move to a losing state.. Category: dynamic-programming/general; status: reviewed.

## 2026-10-23T18:08:02+00:00 — REVIEW

- solutions/needs-review/newtons_method.cpp → solutions/math/arithmetic/newtons_method.cpp: Performs ten Newton updates for exp(-A*t)+exp(-B*t)-1 starting at zero; no convergence or zero-derivative guard.. Category: math/arithmetic; status: reviewed.

## 2026-10-23T18:08:01+00:00 — REVIEW

- solutions/needs-review/maximum_nondecreasing.cpp → solutions/arrays-and-counting/maximum_nondecreasing.cpp: Scans adjacent comparisons, resets a run on a decrease, and tracks the longest contiguous nondecreasing run.. Category: arrays-and-counting; status: reviewed.

## 2026-10-23T18:08:00+00:00 — REVIEW

- solutions/graphs/traversal/longest_path.cpp → solutions/graphs/traversal/longest_path.cpp: Recursively explores outgoing edges from vertex one and compares path strings lexicographically; no cycle guard, and multi-digit labels break one-character backtracking and reported length.. Category: graphs/traversal; status: reviewed.

## 2026-10-23T18:07:58+00:00 — REVIEW

- solutions/math/number-theory/largest_partition.cpp → solutions/math/number-theory/largest_partition.cpp: Collects maximal nondecreasing run lengths and computes their gcd, but the gcd loop excludes the final run when multiple runs exist.. Category: math/number-theory; status: reviewed.

## 2026-10-23T18:07:57+00:00 — REVIEW

- solutions/data-structures/disjoint-set/kruskal.cpp → solutions/graphs/spanning-trees/kruskal.cpp: Forces the designated edge into a DSU first, then adds remaining edges in ascending cost order when they join components; no disconnected-graph validation.. Category: graphs/spanning-trees; status: reviewed.

## 2026-10-23T18:07:56+00:00 — REVIEW

- solutions/needs-review/horner_algo.cpp → solutions/math/arithmetic/horner_algo.cpp: Computes polynomial composition with Horner recurrence R=R*Q+P[i], using explicit coefficient convolution modulo 998244353.. Category: math/arithmetic; status: reviewed.

## 2026-10-23T18:07:55+00:00 — REVIEW

- solutions/needs-review/erase_tab_submissions.cpp → solutions/simulation/erase_tab_submissions.cpp: Uses deletion count parity to require identical strings after even operations or differing bits at every position after odd operations.. Category: simulation; status: reviewed.

## 2026-10-23T18:07:53+00:00 — REVIEW

- solutions/sorting-and-searching/bottles_and_gems.cpp → solutions/greedy/bottles_and_gems.cpp: Sorts coin/gem pairs, acquires positive-gem bottles in ascending order, then spends remaining gems on zero-gem bottles in reverse cost order.. Category: greedy; status: reviewed.

## 2026-10-23T18:07:52+00:00 — REVIEW

- solutions/needs-review/boredom.cpp → solutions/dynamic-programming/sequences/boredom.cpp: Counts each value and uses take-or-skip recurrence b[i]=max(b[i-1],b[i-2]+frequency[i]*i).. Category: dynamic-programming/sequences; status: reviewed.

## 2026-10-23T18:07:51+00:00 — REVIEW

- solutions/sorting-and-searching/Young_Explorers.cpp → solutions/greedy/Young_Explorers.cpp: Sorts requirements and closes each group as soon as its size meets the largest requirement scanned.. Category: greedy; status: reviewed.

## 2026-10-23T18:07:50+00:00 — REVIEW

- solutions/dynamic-programming/general/Sprinkler_Piping.cpp → solutions/dynamic-programming/bitmask/Sprinkler_Piping.cpp: dp[mask][last] stores minimum cost to visit the mask and end at last, initialized by individual startup costs and extended to unvisited nodes.. Category: dynamic-programming/bitmask; status: reviewed.

## 2026-10-23T18:07:48+00:00 — REVIEW

- solutions/arrays-and-counting/Rameez_And_The_Missing_Numbers.cpp → solutions/binary-search/Rameez_And_The_Missing_Numbers.cpp: Finds the first mid with mid-floor(mid/n) at least k using inclusive binary search; assumes n and the fixed upper bound admit a solution.. Category: binary-search; status: reviewed.

## 2026-10-23T18:07:47+00:00 — REVIEW

- solutions/dynamic-programming/general/Pegs_DP.cpp → solutions/dynamic-programming/sequences/Pegs_DP.cpp: Minimizes dp[i] over previous indices within k using Euclidean point distance; includes a redundant self transition.. Category: dynamic-programming/sequences; status: reviewed.

## 2026-10-23T18:07:46+00:00 — REVIEW

- solutions/needs-review/Little_Fairy_Painting.cpp → solutions/simulation/Little_Fairy_Painting.cpp: Maintains distinct values in a set, repeatedly inserts its current size, and stops when that size already exists.. Category: simulation; status: reviewed.

## 2026-10-23T18:07:45+00:00 — REVIEW

- solutions/strings/K_Equal_subsequence.py → solutions/arrays-and-counting/K_Equal_subsequence.py: Compresses equal-value runs and compares even single-run lengths with twice the minimum adjacent run length.. Category: arrays-and-counting; status: reviewed.

## 2026-10-23T18:07:43+00:00 — REVIEW

- solutions/strings/K_Equal_subsequence__5fbda7ad.cpp → solutions/arrays-and-counting/K_Equal_subsequence__5fbda7ad.cpp: Compresses consecutive equal values into run lengths and maximizes even single-run length or twice the shorter adjacent run; final singleton may be appended twice.. Category: arrays-and-counting; status: reviewed.

## 2026-10-23T18:07:42+00:00 — REVIEW

- solutions/math/number-theory/Journey_For_Grapes.cpp → solutions/math/number-theory/Journey_For_Grapes.cpp: Prints lcm(n,s)/s directly.. Category: math/number-theory; status: reviewed.

## 2026-10-23T18:07:41+00:00 — REVIEW

- solutions/needs-review/J_Apple_s_Farm.cpp → solutions/meet-in-the-middle/J_Apple_s_Farm.cpp: Enumerates grid path halves from opposite corners, stores remainder frequencies at meeting cells, and joins complementary sums while subtracting the shared cell once; C++ negative remainder normalization is incomplete.. Category: meet-in-the-middle; status: reviewed.

## 2026-10-23T18:07:40+00:00 — REVIEW

- solutions/needs-review/H_Make_Equal.py → solutions/math/arithmetic/H_Make_Equal.py: Solves the linear equation using (p*x-q*y)/(q-p), checking divisibility and nonnegativity and handling equal coefficients separately.. Category: math/arithmetic; status: reviewed.

## 2026-10-23T18:07:38+00:00 — REVIEW

- solutions/bit-manipulation/Grid_Sums_Backtracking.cpp → solutions/brute-force-and-backtracking/Grid_Sums_Backtracking.cpp: Enumerates row masks with the required popcount, subtracts column demands, prunes outside remaining-row capacity, and restores demands on backtracking.. Category: brute-force-and-backtracking; status: reviewed.

## 2026-10-23T18:07:37+00:00 — REVIEW

- solutions/dynamic-programming/general/G_Subway_Surfers.cpp → solutions/dynamic-programming/general/G_Subway_Surfers.cpp: Bottom-up row/lane DP takes the best reachable neighboring lane below and adds coin value; obstacles retain a negative sentinel.. Category: dynamic-programming/general; status: reviewed.

## 2026-10-23T18:07:36+00:00 — REVIEW

- solutions/needs-review/Faking_Data.cpp → solutions/greedy/Faking_Data.cpp: Runs two local-decrement passes for opposite alternating inequality orientations and returns the cheaper accumulated adjustment.. Category: greedy; status: reviewed.

## 2026-10-23T18:07:35+00:00 — REVIEW

- solutions/sorting-and-searching/E_khba_loves_to_sleep.cpp → solutions/greedy/E_khba_loves_to_sleep.cpp: Adds endpoints zero and x, sorts positions, ranks gaps in descending order, and emits the first k midpoints; no feasibility search is implemented.. Category: greedy; status: reviewed.

## 2026-10-23T18:07:33+00:00 — REVIEW

- solutions/needs-review/E_Romantic_Glasses.cpp → solutions/prefix-sums/E_Romantic_Glasses.cpp: Alternates input signs, seeds prefix zero, and detects a repeated signed prefix using an ordered frequency map.. Category: prefix-sums; status: reviewed.

## 2026-10-23T18:07:32+00:00 — REVIEW

- solutions/sorting-and-searching/E_Make_Empty.cpp → solutions/greedy/E_Make_Empty.cpp: Sorts values, greedily pairs adjacent values whose difference is at most two, and counts unpaired values separately.. Category: greedy; status: reviewed.

## 2026-10-23T18:07:31+00:00 — REVIEW

- solutions/sorting-and-searching/E_Burns_Road.cpp → solutions/sorting-and-searching/E_Burns_Road.cpp: Sorts intervals independently by right and left endpoints, sweeps coordinate tables, and answers queries with minR[x] < maxL[y]; sweeps do not check both endpoints for coverage.. Category: sorting-and-searching; status: reviewed.

## 2026-10-23T18:07:30+00:00 — REVIEW

- solutions/math/number-theory/E_Again_Divisors.cpp → solutions/math/number-theory/E_Again_Divisors.cpp: Enumerates nonempty divisor subsets, bounds their LCM using 128-bit arithmetic, and adds or subtracts interval multiple counts by subset parity.. Category: math/number-theory; status: reviewed.

## 2026-10-23T18:07:29+00:00 — REVIEW

- solutions/bit-manipulation/Digits_Duel.cpp → solutions/needs-review/Digits_Duel.cpp: Unfinished simulation repeatedly subtracts ceil(n/2) and toggles turn inside while(true), with no exit or output; reaches zero and loops forever.. Category: needs-review; status: needs-review.

## 2026-10-23T18:07:27+00:00 — REVIEW

- solutions/needs-review/D_Max_Product.py → solutions/greedy/D_Max_Product.py: Splits digit sum into floor/ceiling halves and greedily fills leading digits with nines, then multiplies Python integers modulo 998244353. Classification does not validate optimality.. Category: greedy; status: reviewed.

## 2026-10-23T18:07:26+00:00 — REVIEW

- solutions/strings/D_Max_Product.cpp → solutions/greedy/D_Max_Product.cpp: Splits digit sum into floor/ceiling halves and fills leading digits with up to nine; custom Bigint computes the modular product. Classification does not validate optimality.. Category: greedy; status: reviewed.

## 2026-10-23T18:07:25+00:00 — REVIEW

- solutions/data-structures/ordered-sets/D_Matryoshkas.cpp → solutions/greedy/D_Matryoshkas.cpp: Repeatedly removes the smallest remaining value and extends a consecutive chain by erasing one copy of each successor.. Category: greedy; status: reviewed.

## 2026-10-23T18:07:24+00:00 — REVIEW

- solutions/dynamic-programming/general/Coin_Change_2.cpp → solutions/dynamic-programming/sequences/Coin_Change_2.cpp: Sum-outer recurrence adds dp[sum-1] and dp[sum-2] modulo 2026, counting ordered step sequences.. Category: dynamic-programming/sequences; status: reviewed.

## 2026-10-23T18:07:23+00:00 — REVIEW

- solutions/dynamic-programming/general/Coin_Change_1.cpp → solutions/dynamic-programming/knapsack/Coin_Change_1.cpp: Coin-outer and ascending-sum loops update dp[sum] from dp[sum-coin], counting unbounded combinations rather than ordered sequences.. Category: dynamic-programming/knapsack; status: reviewed.

## 2026-10-23T18:07:21+00:00 — REVIEW

- solutions/needs-review/C_Removing_Smallest_Multiples.cpp → solutions/math/number-theory/C_Removing_Smallest_Multiples.cpp: Visits multiples of each divisor, stopping at a protected one; descending divisor passes overwrite deletion costs with smaller feasible divisors.. Category: math/number-theory; status: reviewed.

## 2026-10-23T18:07:20+00:00 — REVIEW

- solutions/binary-search/C_Rearrange.cpp → solutions/greedy/C_Rearrange.cpp: For each original a value, removes the smallest remaining b at least that value using multiset lower_bound; adds decreasing rewards on successful matches.. Category: greedy; status: reviewed.

## 2026-10-23T18:07:19+00:00 — REVIEW

- solutions/sorting-and-searching/Balatro.cpp → solutions/greedy/Balatro.cpp: Sorts both arrays and sums absolute differences between corresponding ranks.. Category: greedy; status: reviewed.

## 2026-10-23T18:07:18+00:00 — REVIEW

- solutions/prefix-sums/B_Short_and_Hard.cpp → solutions/prefix-sums/B_Short_and_Hard.cpp: Builds prefix logarithms and enumerates all subarrays to minimize their average log, then exponentiates; assumes positive values after a zero check.. Category: prefix-sums; status: reviewed.

## 2026-10-23T18:07:16+00:00 — REVIEW

- solutions/arrays-and-counting/B_M_Arrays__0a29afd8.cpp → solutions/greedy/B_M_Arrays__0a29afd8.cpp: Consumes a multiset of remainders by alternating complementary residues and starts a new chain when the complement is absent.. Category: greedy; status: reviewed.

## 2026-10-23T18:07:07+00:00 — REVIEW

- solutions/needs-review/B_7485_Unlimited_Easy_version.cpp → solutions/two-pointers-and-sliding-window/B_7485_Unlimited_Easy_version.cpp: Shrinks a window when length minus its ordered-digit subsequence DP exceeds k; two aggregate stacks compose 4-by-4 DP tables.. Category: two-pointers-and-sliding-window; status: reviewed.

## 2026-10-23T18:07:06+00:00 — REVIEW

- solutions/needs-review/A_Game_of_chocolates.py → solutions/games/A_Game_of_chocolates.py: Chooses the winner solely from whether n is divisible by three.. Category: games; status: reviewed.

## 2026-10-23T18:07:04+00:00 — REVIEW

- solutions/needs-review/A_AND_Pairs.cpp → solutions/math/arithmetic/A_AND_Pairs.cpp: Evaluates (n+1)(n+2)/2 modulo 998244353 using a 128-bit intermediate; no bitwise pair enumeration.. Category: math/arithmetic; status: reviewed.

## 2026-10-23T18:05:53+00:00 — INGEST

- A_AND_Pairs.cpp → solutions/needs-review/A_AND_Pairs.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- A_Game_of_chocolates.py → solutions/needs-review/A_Game_of_chocolates.py: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- B_7485_Unlimited_Easy_version.cpp → solutions/needs-review/B_7485_Unlimited_Easy_version.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- B_M_Arrays.cpp → solutions/arrays-and-counting/B_M_Arrays__0a29afd8.cpp: Filed new source; classification remains a suggestion. Category: arrays-and-counting; status: suggested.
- B_Short_and_Hard.cpp → solutions/prefix-sums/B_Short_and_Hard.cpp: Filed new source; classification remains a suggestion. Category: prefix-sums; status: suggested.
- Balatro.cpp → solutions/sorting-and-searching/Balatro.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- boredom.cpp → solutions/needs-review/boredom.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- bottles_and_gems.cpp → solutions/sorting-and-searching/bottles_and_gems.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- C_Rearrange.cpp → solutions/binary-search/C_Rearrange.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- C_Removing_Smallest_Multiples.cpp → solutions/needs-review/C_Removing_Smallest_Multiples.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- Coin_Change_1.cpp → solutions/dynamic-programming/general/Coin_Change_1.cpp: Filed new source; classification remains a suggestion. Category: dynamic-programming/general; status: suggested.
- Coin_Change_2.cpp → solutions/dynamic-programming/general/Coin_Change_2.cpp: Filed new source; classification remains a suggestion. Category: dynamic-programming/general; status: suggested.
- D_Matryoshkas.cpp → solutions/data-structures/ordered-sets/D_Matryoshkas.cpp: Filed new source; classification remains a suggestion. Category: data-structures/ordered-sets; status: suggested.
- D_Max_Product.cpp → solutions/strings/D_Max_Product.cpp: Filed new source; classification remains a suggestion. Category: strings; status: suggested.
- D_Max_Product.py → solutions/needs-review/D_Max_Product.py: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- Digits_Duel.cpp → solutions/bit-manipulation/Digits_Duel.cpp: Filed new source; classification remains a suggestion. Category: bit-manipulation; status: suggested.
- E_Again_Divisors.cpp → solutions/math/number-theory/E_Again_Divisors.cpp: Filed new source; classification remains a suggestion. Category: math/number-theory; status: suggested.
- E_Burns_Road.cpp → solutions/sorting-and-searching/E_Burns_Road.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- E_khba_loves_to_sleep.cpp → solutions/sorting-and-searching/E_khba_loves_to_sleep.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- E_Make_Empty.cpp → solutions/sorting-and-searching/E_Make_Empty.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- E_Romantic_Glasses.cpp → solutions/needs-review/E_Romantic_Glasses.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- erase_tab_submissions.cpp → solutions/needs-review/erase_tab_submissions.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- Faking_Data.cpp → solutions/needs-review/Faking_Data.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- G_Subway_Surfers.cpp → solutions/dynamic-programming/general/G_Subway_Surfers.cpp: Filed new source; classification remains a suggestion. Category: dynamic-programming/general; status: suggested.
- Grid_Sums_Backtracking.cpp → solutions/bit-manipulation/Grid_Sums_Backtracking.cpp: Filed new source; classification remains a suggestion. Category: bit-manipulation; status: suggested.
- H_Make_Equal.py → solutions/needs-review/H_Make_Equal.py: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- horner_algo.cpp → solutions/needs-review/horner_algo.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- J_Apple_s_Farm.cpp → solutions/needs-review/J_Apple_s_Farm.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- Journey_For_Grapes.cpp → solutions/math/number-theory/Journey_For_Grapes.cpp: Filed new source; classification remains a suggestion. Category: math/number-theory; status: suggested.
- K_Equal_subsequence.cpp → solutions/strings/K_Equal_subsequence__5fbda7ad.cpp: Filed new source; classification remains a suggestion. Category: strings; status: suggested.
- K_Equal_subsequence.py → solutions/strings/K_Equal_subsequence.py: Filed new source; classification remains a suggestion. Category: strings; status: suggested.
- kruskal.cpp → solutions/data-structures/disjoint-set/kruskal.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.
- largest_partition.cpp → solutions/math/number-theory/largest_partition.cpp: Filed new source; classification remains a suggestion. Category: math/number-theory; status: suggested.
- Little_Fairy_Painting.cpp → solutions/needs-review/Little_Fairy_Painting.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- longest_path.cpp → solutions/graphs/traversal/longest_path.cpp: Filed new source; classification remains a suggestion. Category: graphs/traversal; status: suggested.
- maximum_nondecreasing.cpp → solutions/needs-review/maximum_nondecreasing.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- newtons_method.cpp → solutions/needs-review/newtons_method.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- Pegs_DP.cpp → solutions/dynamic-programming/general/Pegs_DP.cpp: Filed new source; classification remains a suggestion. Category: dynamic-programming/general; status: suggested.
- Rameez_And_The_Missing_Numbers.cpp → solutions/arrays-and-counting/Rameez_And_The_Missing_Numbers.cpp: Filed new source; classification remains a suggestion. Category: arrays-and-counting; status: suggested.
- Sprinkler_Piping.cpp → solutions/dynamic-programming/general/Sprinkler_Piping.cpp: Filed new source; classification remains a suggestion. Category: dynamic-programming/general; status: suggested.
- test.py → solutions/dynamic-programming/general/test.py: Filed new source; classification remains a suggestion. Category: dynamic-programming/general; status: suggested.
- x = int(input()).py → solutions/needs-review/x = int(input()).py: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- Young_Explorers.cpp → solutions/sorting-and-searching/Young_Explorers.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.

## 2026-10-27T13:35:22+00:00 — REVIEW

- solutions/sorting-and-searching/test2.cpp → solutions/math/number-theory/test2.cpp: Trial-divides M into prime factors, sorts factors by ascending decimal length then descending value, and accumulates M times factor digit length while dividing M. The comparator narrows long long factors to int; zero input would not terminate.. Category: math/number-theory; status: reviewed.

## 2026-10-27T13:35:19+00:00 — REVIEW

- solutions/needs-review/test.py → solutions/math/number-theory/test.py: Multiplies the input integers while reducing the running product modulo 1000000007; n is read but not used to validate the number of values.. Category: math/number-theory; status: reviewed.

## 2026-10-27T13:35:17+00:00 — REVIEW

- solutions/bit-manipulation/test.cpp → solutions/data-structures/stacks-and-queues/test.cpp: A monotonic stack finds each previous greater-or-equal index; a 19-level binary-lifting table counts predecessor-chain links inside query bounds. Debug level tables remain in output; fixed N and level count bound supported sizes.. Category: data-structures/stacks-and-queues; status: reviewed.

## 2026-10-27T13:35:15+00:00 — REVIEW

- solutions/needs-review/cf-wewerebothchildren.cpp → solutions/math/number-theory/cf-wewerebothchildren.cpp: Counts input values, adds each frequency to all multiples up to n, and takes the maximum accumulated count; ignores values outside 1..n.. Category: math/number-theory; status: reviewed.

## 2026-10-27T13:35:13+00:00 — REVIEW

- solutions/needs-review/cf-fun.cpp → solutions/brute-force-and-backtracking/cf-fun.cpp: Enumerates positive a and b under feasibility bounds, then counts valid positive c with min((n-a*b)/(a+b), x-a-b). Accumulator and products use int, so overflow depends on input bounds.. Category: brute-force-and-backtracking; status: reviewed.

## 2026-10-27T13:35:11+00:00 — REVIEW

- solutions/needs-review/cf-bakery.cpp → solutions/arrays-and-counting/cf-bakery.cpp: Stores selected vertices in a set and scans every edge, minimizing weight exactly when one endpoint belongs to the selected set; no graph traversal or shortest-path computation.. Category: arrays-and-counting; status: reviewed.

## 2026-10-27T13:34:52+00:00 — INGEST

- practice/inbox/cf-bakery/cf-bakery.cpp → solutions/needs-review/cf-bakery.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/cf-fun/cf-fun.cpp → solutions/needs-review/cf-fun.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/cf-wewerebothchildren/cf-wewerebothchildren.cpp → solutions/needs-review/cf-wewerebothchildren.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- test.cpp → solutions/bit-manipulation/test.cpp: Filed new source; classification remains a suggestion. Category: bit-manipulation; status: suggested.
- test.py → solutions/needs-review/test.py: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- test2.cpp → solutions/sorting-and-searching/test2.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.

## 2026-10-19T07:27:23+00:00 — REVIEW

- solutions/needs-review/cf-cheaptravel.cpp → solutions/brute-force-and-backtracking/cf-cheaptravel.cpp: Enumerates every single-ticket count xx from 0 through n, computes the remaining bundle count with ceiling division (n-xx+m-1)/m, and minimizes xx*a plus bundle_count*b. This is O(n) enumeration with O(1) extra space; assumes m is positive and integer cost arithmetic fits int.. Category: brute-force-and-backtracking; status: reviewed.

## 2026-10-19T07:27:22+00:00 — INGEST

- practice/inbox/cf-cheaptravel/cf-cheaptravel.cpp → solutions/needs-review/cf-cheaptravel.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.

## 2026-10-19T06:45:03+00:00 — REVIEW

- solutions/strings/cf-stringtask.cpp → solutions/strings/cf-stringtask.cpp: Erases vowels in both cases, inserts a dot before remaining characters while advancing past each insertion, then converts ASCII uppercase letters to lowercase. Repeated middle insertions can take quadratic time.. Category: strings; status: reviewed.

## 2026-10-19T06:45:02+00:00 — REVIEW

- solutions/graphs/traversal/cf-iceskating.cpp → solutions/graphs/traversal/cf-iceskating.cpp: Compares every pair of points, adds undirected edges for equal x or y coordinates, recursively visits each component with DFS, and prints component count minus one; explicit map/set adjacency has quadratic possible storage and insertion costs.. Category: graphs/traversal; status: reviewed.

## 2026-10-19T06:45:01+00:00 — REVIEW

- solutions/needs-review/cf-fancyfence.cpp → solutions/math/arithmetic/cf-fancyfence.cpp: Checks divisibility of 360 by the exterior angle 180-n to determine whether an integer number of equal turns closes a regular polygon; assumes the input angle is strictly between 0 and 180 degrees.. Category: math/arithmetic; status: reviewed.

## 2026-10-19T06:45:00+00:00 — INGEST

- practice/inbox/cf-fancyfence/cf-fancyfence.cpp → solutions/needs-review/cf-fancyfence.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/cf-iceskating/cf-iceskating.cpp → solutions/graphs/traversal/cf-iceskating.cpp: Filed new source; classification remains a suggestion. Category: graphs/traversal; status: suggested.
- practice/inbox/cf-stringtask/cf-stringtask.cpp → solutions/strings/cf-stringtask.cpp: Filed new source; classification remains a suggestion. Category: strings; status: suggested.

## 2026-10-18T15:24:09+00:00 — REVIEW

- solutions/math/combinatorics/cf-expectedmedian.cpp → solutions/math/combinatorics/cf-expectedmedian.cpp: Precomputes factorials and inverse factorials modulo 1000000007 using binary exponentiation, then sums C(count1,i)*C(count0,k-i) for i from (k+1)/2 to min(k,count1); interprets the median threshold for odd k and binary input, with factorial indices bounded by 200001.. Category: math/combinatorics; status: reviewed.

## 2026-10-18T15:24:07+00:00 — REVIEW

- solutions/needs-review/cf-ballinberland.cpp → solutions/arrays-and-counting/cf-ballinberland.cpp: Builds endpoint frequency arrays, sums k - boysfreq[u] - girlsfreq[v] + 1 for each paired item, and divides by two; inclusion-exclusion assumes distinct endpoint pairs.. Category: arrays-and-counting; status: reviewed.

## 2026-10-18T15:24:05+00:00 — INGEST

- practice/inbox/cf-ballinberland/cf-ballinberland.cpp → solutions/needs-review/cf-ballinberland.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- practice/inbox/cf-expectedmedian/cf-expectedmedian.cpp → solutions/math/combinatorics/cf-expectedmedian.cpp: Filed new source; classification remains a suggestion. Category: math/combinatorics; status: suggested.

## 2026-10-17T01:08:49+00:00 — REFERENCE

Created a Div. 3 speed-programming preparation guide and compact contest sheet, with external references, math/geometry formulas, and 19 marked GNU C++17 snippets. Added synchronized header generation and boundary/oracle checks; preserved all historical implementations.


## 2026-10-17T00:35:20+00:00 — REVIEW

- solutions/prefix-sums/I_Swap_Mohamed_Mohamed.cpp → solutions/prefix-sums/I_Swap_Mohamed_Mohamed.cpp: Reviewed implementation imported from origin/main at 5391667: Combines prefix and suffix counts and cumulative costs; retains the newer remote include change. Category: prefix-sums; status: reviewed.
- solutions/bit-manipulation/A_And_Zero.cpp → solutions/bit-manipulation/A_And_Zero.cpp: Reviewed implementation imported from origin/main at 5391667: Counts zero bits below the most significant bit and prints a power of two. Category: bit-manipulation; status: reviewed.
- solutions/sorting-and-searching/A_Cups_of_Cocoa.cpp → solutions/greedy/A_Cups_of_Cocoa.cpp: Reviewed implementation imported from origin/main at 5391667: Sorts heights and accumulates the minimum additional cooling steps. Category: greedy; status: reviewed.
- solutions/needs-review/A_Einstein_s_Calculator.py → solutions/math/arithmetic/A_Einstein_s_Calculator.py: Reviewed implementation imported from origin/main at 5391667: Builds and evaluates an arithmetic expression; preserves the existing draft without inferring correctness. Category: math/arithmetic; status: reviewed.
- solutions/needs-review/A_OR_what.cpp → solutions/arrays-and-counting/A_OR_what.cpp: Reviewed implementation imported from origin/main at 5391667: Scans all values for their minimum. Category: arrays-and-counting; status: reviewed.
- solutions/strings/A_Opening_Ceremony.cpp → solutions/geometry/A_Opening_Ceremony.cpp: Reviewed implementation imported from origin/main at 5391667: Compares coordinate distances via the two boundary columns. Category: geometry; status: reviewed.
- solutions/needs-review/A_Race.cpp → solutions/math/arithmetic/A_Race.cpp: Reviewed implementation imported from origin/main at 5391667: Computes the first catch-up step from initial positions and relative speeds. Category: math/arithmetic; status: reviewed.
- solutions/binary-search/B_Cubes_Sum.cpp → solutions/math/arithmetic/B_Cubes_Sum.cpp: Reviewed implementation imported from origin/main at 5391667: Binary searches integer cube roots and applies the sum-of-cubes formula modulo MOD. Category: math/arithmetic; status: reviewed.
- solutions/binary-search/B_Cubes_Sum.py → solutions/math/arithmetic/B_Cubes_Sum.py: Reviewed implementation imported from origin/main at 5391667: Binary searches integer cube roots and applies the sum-of-cubes formula. Category: math/arithmetic; status: reviewed.
- solutions/needs-review/B_Ski_Buddy.cpp → solutions/brute-force-and-backtracking/B_Ski_Buddy.cpp: Reviewed implementation imported from origin/main at 5391667: Enumerates starting positions and simulates travel time for each. Category: brute-force-and-backtracking; status: reviewed.
- solutions/needs-review/B_Supply_Chain.cpp → solutions/math/arithmetic/B_Supply_Chain.cpp: Reviewed implementation imported from origin/main at 5391667: Uses total demand and its maximum to calculate a quotient. Category: math/arithmetic; status: reviewed.
- solutions/needs-review/B_Tab_Closing.cpp → solutions/math/arithmetic/B_Tab_Closing.cpp: Reviewed implementation imported from origin/main at 5391667: Chooses one or two operations using capacity and width inequalities. Category: math/arithmetic; status: reviewed.
- solutions/needs-review/B_Weird_Function.cpp → solutions/constructive/B_Weird_Function.cpp: Reviewed implementation imported from origin/main at 5391667: Constructs the pair one and n minus one. Category: constructive; status: reviewed.
- solutions/bit-manipulation/B_XOR_Array.cpp → solutions/bit-manipulation/B_XOR_Array.cpp: Reviewed implementation imported from origin/main at 5391667: Updates the full-array XOR by removing and replacing the affected value. Category: bit-manipulation; status: reviewed.
- solutions/sorting-and-searching/C_Ancient_History_Easy.cpp → solutions/two-pointers-and-sliding-window/C_Ancient_History_Easy.cpp: Reviewed implementation imported from origin/main at 5391667: Sorts values and uses inward pointers to count pairs satisfying the triangle inequality. Category: two-pointers-and-sliding-window; status: reviewed.
- solutions/math/number-theory/C_Equality.cpp → solutions/math/number-theory/C_Equality.cpp: Reviewed implementation imported from origin/main at 5391667: Computes modular exponentiation of n to the nth power. Category: math/number-theory; status: reviewed.
- solutions/prefix-sums/C_Frosted_Highway.cpp → solutions/prefix-sums/C_Frosted_Highway.cpp: Reviewed implementation imported from origin/main at 5391667: Builds prefix counts of positions coprime to their values and answers interval queries. Category: prefix-sums; status: reviewed.
- solutions/bit-manipulation/C_Olympic_Haircut.cpp → solutions/brute-force-and-backtracking/C_Olympic_Haircut.cpp: Reviewed implementation imported from origin/main at 5391667: Enumerates subsets with bit masks to minimize the positive remaining budget. Category: brute-force-and-backtracking; status: reviewed.
- solutions/needs-review/C_Rare_Function.cpp → solutions/math/number-theory/C_Rare_Function.cpp: Reviewed implementation imported from origin/main at 5391667: Checks remainder constraints for divisors from two through n. Category: math/number-theory; status: reviewed.
- solutions/bit-manipulation/C_Yet_another_XOR_problem.cpp → solutions/prefix-sums/C_Yet_another_XOR_problem.cpp: Reviewed implementation imported from origin/main at 5391667: Builds prefix XOR states and answers queries using a periodic index. Category: prefix-sums; status: reviewed.
- solutions/needs-review/D_All_AND.cpp → solutions/bit-manipulation/D_All_AND.cpp: Reviewed implementation imported from origin/main at 5391667: Inserts bits of n minus one into the unset positions of x. Category: bit-manipulation; status: reviewed.
- solutions/dynamic-programming/general/D_Clock_Strikes_Twelve.cpp → solutions/dynamic-programming/knapsack/D_Clock_Strikes_Twelve.cpp: Reviewed implementation imported from origin/main at 5391667: Unbounded two-resource knapsack minimizing the number of items. Category: dynamic-programming/knapsack; status: reviewed.
- solutions/sorting-and-searching/D_Daydream.cpp → solutions/arrays-and-counting/D_Daydream.cpp: Reviewed implementation imported from origin/main at 5391667: Computes the mex and tests frequency conditions on zero and one. Category: arrays-and-counting; status: reviewed.
- solutions/math/number-theory/D_Revenge_of_the_C_K_or_e_ys.cpp → solutions/math/combinatorics/D_Revenge_of_the_C_K_or_e_ys.cpp: Reviewed implementation imported from origin/main at 5391667: Computes a ratio of binomial coefficients using factorials and modular inverses. Category: math/combinatorics; status: reviewed.
- solutions/sorting-and-searching/D_Snowball.cpp → solutions/prefix-sums/D_Snowball.cpp: Reviewed implementation imported from origin/main at 5391667: Accumulates damage contributions in forward and backward scans before choosing a split. Category: prefix-sums; status: reviewed.
- solutions/strings/D_String_Game.cpp → solutions/data-structures/stacks-and-queues/D_String_Game.cpp: Reviewed implementation imported from origin/main at 5391667: Uses a character stack to remove matching suffixes and checks removal-count parity. Category: data-structures/stacks-and-queues; status: reviewed.
- solutions/binary-search/E_Feed_the_Beast.cpp → solutions/binary-search/E_Feed_the_Beast.cpp: Reviewed implementation imported from origin/main at 5391667: Binary searches the largest quantity satisfying a monotone ceiling-cost budget check. Category: binary-search; status: reviewed.
- solutions/needs-review/E_Max_Subarray_Sum.cpp → solutions/dynamic-programming/kadane/E_Max_Subarray_Sum.cpp: Reviewed implementation imported from origin/main at 5391667: Finds the minimum subarray using a Kadane recurrence and subtracts it from the total. Category: dynamic-programming/kadane; status: reviewed.
- solutions/dynamic-programming/general/E_Minimum_Score.cpp → solutions/dynamic-programming/general/E_Minimum_Score.cpp: Reviewed implementation imported from origin/main at 5391667: Precomputes minimum scores using predecessor and multiple-based DP relaxations. Category: dynamic-programming/general; status: reviewed.
- solutions/dynamic-programming/general/E_Screenmaxxing.cpp → solutions/trees/E_Screenmaxxing.cpp: Reviewed implementation imported from origin/main at 5391667: DFS computes subtree sums and evaluates the best edge partition. Category: trees; status: reviewed.
- solutions/needs-review/E_Snowfake.cpp → solutions/geometry/E_Snowfake.cpp: Reviewed implementation imported from origin/main at 5391667: Checks multiplicities under the coordinate transformation minus y and x plus y. Category: geometry; status: reviewed.
- solutions/needs-review/E_Traffic_Light.cpp → solutions/dynamic-programming/sequences/E_Traffic_Light.cpp: Reviewed implementation imported from origin/main at 5391667: Maintains best subsequence lengths ending in each of three cyclic color states. Category: dynamic-programming/sequences; status: reviewed.
- solutions/math/number-theory/F_Divisors_Count.cpp → solutions/math/number-theory/F_Divisors_Count.cpp: Reviewed implementation imported from origin/main at 5391667: Sieves divisor counts, forms prefix maxima, and lower-bounds the required count. Category: math/number-theory; status: reviewed.
- solutions/binary-search/F_Frosted_Highway_Hard.cpp → solutions/math/number-theory/F_Frosted_Highway_Hard.cpp: Reviewed implementation imported from origin/main at 5391667: Indexes positions by divisors of gcd values and answers intervals with sorted bounds. Category: math/number-theory; status: reviewed.
- solutions/data-structures/disjoint-set/G_The_Veneto_Relay.cpp → solutions/binary-search/G_The_Veneto_Relay.cpp: Reviewed implementation imported from origin/main at 5391667: Binary searches an edge-weight threshold and uses union find to check milestone connectivity. Category: binary-search; status: reviewed.

## 2026-10-17T00:35:19+00:00 — INGEST

- solutions/prefix-sums/I_Swap_Mohamed_Mohamed.cpp → solutions/prefix-sums/I_Swap_Mohamed_Mohamed.cpp: Reclassified changed source using current implementation signals. Category: prefix-sums; status: suggested.
- A_And_Zero.cpp → solutions/bit-manipulation/A_And_Zero.cpp: Filed new source; classification remains a suggestion. Category: bit-manipulation; status: suggested.
- A_Cups_of_Cocoa.cpp → solutions/sorting-and-searching/A_Cups_of_Cocoa.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- A_Einstein_s_Calculator.py → solutions/needs-review/A_Einstein_s_Calculator.py: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- A_OR_what.cpp → solutions/needs-review/A_OR_what.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- A_Opening_Ceremony.cpp → solutions/strings/A_Opening_Ceremony.cpp: Filed new source; classification remains a suggestion. Category: strings; status: suggested.
- A_Race.cpp → solutions/needs-review/A_Race.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- B_Cubes_Sum.cpp → solutions/binary-search/B_Cubes_Sum.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- B_Cubes_Sum.py → solutions/binary-search/B_Cubes_Sum.py: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- B_Ski_Buddy.cpp → solutions/needs-review/B_Ski_Buddy.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- B_Supply_Chain.cpp → solutions/needs-review/B_Supply_Chain.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- B_Tab_Closing.cpp → solutions/needs-review/B_Tab_Closing.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- B_Weird_Function.cpp → solutions/needs-review/B_Weird_Function.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- B_XOR_Array.cpp → solutions/bit-manipulation/B_XOR_Array.cpp: Filed new source; classification remains a suggestion. Category: bit-manipulation; status: suggested.
- C_Ancient_History_Easy.cpp → solutions/sorting-and-searching/C_Ancient_History_Easy.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- C_Equality.cpp → solutions/math/number-theory/C_Equality.cpp: Filed new source; classification remains a suggestion. Category: math/number-theory; status: suggested.
- C_Frosted_Highway.cpp → solutions/prefix-sums/C_Frosted_Highway.cpp: Filed new source; classification remains a suggestion. Category: prefix-sums; status: suggested.
- C_Olympic_Haircut.cpp → solutions/bit-manipulation/C_Olympic_Haircut.cpp: Filed new source; classification remains a suggestion. Category: bit-manipulation; status: suggested.
- C_Rare_Function.cpp → solutions/needs-review/C_Rare_Function.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- C_Yet_another_XOR_problem.cpp → solutions/bit-manipulation/C_Yet_another_XOR_problem.cpp: Filed new source; classification remains a suggestion. Category: bit-manipulation; status: suggested.
- D_All_AND.cpp → solutions/needs-review/D_All_AND.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- D_Clock_Strikes_Twelve.cpp → solutions/dynamic-programming/general/D_Clock_Strikes_Twelve.cpp: Filed new source; classification remains a suggestion. Category: dynamic-programming/general; status: suggested.
- D_Daydream.cpp → solutions/sorting-and-searching/D_Daydream.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- D_Revenge_of_the_C_K_or_e_ys.cpp → solutions/math/number-theory/D_Revenge_of_the_C_K_or_e_ys.cpp: Filed new source; classification remains a suggestion. Category: math/number-theory; status: suggested.
- D_Snowball.cpp → solutions/sorting-and-searching/D_Snowball.cpp: Filed new source; classification remains a suggestion. Category: sorting-and-searching; status: suggested.
- D_String_Game.cpp → solutions/strings/D_String_Game.cpp: Filed new source; classification remains a suggestion. Category: strings; status: suggested.
- E_Feed_the_Beast.cpp → solutions/binary-search/E_Feed_the_Beast.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- E_Max_Subarray_Sum.cpp → solutions/needs-review/E_Max_Subarray_Sum.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- E_Minimum_Score.cpp → solutions/dynamic-programming/general/E_Minimum_Score.cpp: Filed new source; classification remains a suggestion. Category: dynamic-programming/general; status: suggested.
- E_Screenmaxxing.cpp → solutions/dynamic-programming/general/E_Screenmaxxing.cpp: Filed new source; classification remains a suggestion. Category: dynamic-programming/general; status: suggested.
- E_Snowfake.cpp → solutions/needs-review/E_Snowfake.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- E_Traffic_Light.cpp → solutions/needs-review/E_Traffic_Light.cpp: Filed new source; classification remains a suggestion. Category: needs-review; status: needs-review.
- F_Divisors_Count.cpp → solutions/math/number-theory/F_Divisors_Count.cpp: Filed new source; classification remains a suggestion. Category: math/number-theory; status: suggested.
- F_Frosted_Highway_Hard.cpp → solutions/binary-search/F_Frosted_Highway_Hard.cpp: Filed new source; classification remains a suggestion. Category: binary-search; status: suggested.
- G_The_Veneto_Relay.cpp → solutions/data-structures/disjoint-set/G_The_Veneto_Relay.cpp: Filed new source; classification remains a suggestion. Category: data-structures/disjoint-set; status: suggested.

## 2026-10-17T00:07:27+00:00 — SETUP

Added INGEST / QUERY / LINT workflows, preserved existing classifications, established hash tracking, and linked 13 implementations to four canonical pattern notes.

