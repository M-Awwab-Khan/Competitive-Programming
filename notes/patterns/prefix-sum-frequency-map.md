# Prefix sums with a frequency map

Transform a subarray condition into a relationship between two prefix states, then count or locate matching earlier states.

## Recognition clues

For half-open prefixes `P[0] = 0` and `P[r] = a[0] + ... + a[r-1]`, a subarray sum is `P[r] - P[l]`. A target sum `k` therefore needs an earlier state `P[l] = P[r] - k`.

This remains useful with negative elements, where a window that shrinks when its sum becomes too large may not be valid. For divisibility by `m`, store normalized prefix remainders instead: equal remainders identify a divisible subarray.

## Invariant and variants

For counting subarrays with sum `k`:

```text
frequency[0] = 1
prefix = 0
for value in array:
    prefix += value
    answer += frequency[prefix - k]
    frequency[prefix] += 1
```

The map contains earlier prefixes when the answer is counted. Inserting the current prefix afterward prevents counting an empty subarray when `k = 0`.

For the longest matching subarray, store the first occurrence of each prefix, not its frequency. The standalone examples in this repo illustrate both variants. For counting equal-state pairs after building a frequency table, each group of size `c` contributes `c * (c - 1) / 2`.

For equal sums on alternating positions, negate every other element before accumulating prefixes. Equal transformed prefixes identify a nonempty subarray with alternating sum zero; reversing its starting parity only changes the sign, so the zero condition is unchanged. `E_Romantic_Glasses.cpp` uses this transformation and stops at the first repeated prefix, with the empty prefix seeded before scanning.

Hash maps give expected `O(n)` time and `O(n)` space; ordered maps give `O(n log n)` time. Use a wide type for sums and counts. In C++, normalize a possibly negative remainder with `(x % m + m) % m` for positive `m`.

## Common mistakes

- Forgetting the empty prefix.
- Overwriting the earliest index in the longest-subarray variant.
- Counting with current rather than earlier prefixes.
- Assuming a positive-only sliding window remains valid with negatives.

## Related patterns

A bounded-length sum problem can combine prefix states with a [monotonic deque](monotonic-deque.md). Interval sums can also make [interval DP](interval-dp.md) transitions cheaper. Return to the [pattern hub](INDEX.md).

<!-- examples:start -->

## Examples from this repository

Links are generated from catalog associations; classifications do not establish correctness.

| Implementation | Category | Classification |
| --- | --- | --- |
| [a (cpp)](../../solutions/arrays-and-counting/a.cpp) | arrays-and-counting | reviewed |
| [A Dividing Candies (cpp)](../../solutions/prefix-sums/A_Dividing_Candies.cpp) | prefix-sums | reviewed |
| [B Modulo Sum (cpp)](../../solutions/dynamic-programming/knapsack/B_Modulo_Sum.cpp) | dynamic-programming/knapsack | reviewed |
| [D - Candy Distribution (cpp)](../../solutions/prefix-sums/D_-_Candy_Distribution.cpp) | prefix-sums | reviewed |
| [E Romantic Glasses (cpp)](../../solutions/prefix-sums/E_Romantic_Glasses.cpp) | prefix-sums | reviewed |
| [good subarrays (cpp)](../../solutions/prefix-sums/good_subarrays.cpp) | prefix-sums | reviewed |
| [Kousuke Assignment (cpp)](../../solutions/prefix-sums/Kousuke_Assignment.cpp) | prefix-sums | reviewed |
| [longest subarray with sum k (cpp)](../../algorithms/prefix-sums/longest_subarray_with_sum_k.cpp) | prefix-sums | reviewed |
| [subarray divisibility (cpp)](../../solutions/prefix-sums/subarray-divisibility.cpp) | prefix-sums | reviewed |
| [subarray sum equals k (cpp)](../../algorithms/prefix-sums/subarray_sum_equals_k.cpp) | prefix-sums | reviewed |
| [subarray sum x (cpp)](../../solutions/prefix-sums/subarray-sum-x.cpp) | prefix-sums | reviewed |
| [subarray sum x (python)](../../solutions/prefix-sums/subarray-sum-x.py) | prefix-sums | reviewed |
| [Subarrays Divisible by K (cpp)](../../solutions/prefix-sums/Subarrays_Divisible_by_K.cpp) | prefix-sums | reviewed |
| [Subarrays with a Given Sum (cpp)](../../solutions/prefix-sums/Subarrays_with_a_Given_Sum.cpp) | prefix-sums | reviewed |
| [subsequences summing to seven (cpp)](../../solutions/prefix-sums/subsequences_summing_to_seven.cpp) | prefix-sums | reviewed |
| [utpc 3 11 g (cpp)](../../solutions/prefix-sums/utpc-3-11-g.cpp) | prefix-sums | reviewed |

<!-- examples:end -->
