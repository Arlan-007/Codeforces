# Competitive Programming Solutions

My archive of solutions from Codeforces, AtCoder, and other contests. It includes live and virtual contest submissions, independent practice, and alternate implementations.

## Profiles

- [Codeforces · Arlan007](https://codeforces.com/profile/Arlan007)
- [AtCoder · Arlan007](https://atcoder.jp/users/Arlan007)

## Repository layout

- [Contest/](Contest/) groups solutions by their original contest or event. When a Codeforces round has both Div. 1 and Div. 2, they share a folder labeled `Div. 1 & Div. 2`. Some filenames omit punctuation for Windows compatibility.
- [HACK/](HACK/) contains test generators and inputs used to check solutions.
- The repository root contains templates, utilities, and standalone experiments.

## Languages

C/C++, Rust, Python, Go.

## Run a solution

Compile each C++ solution separately. For example, from the repository root, use a compiler with C++23 support.

```sh
c++ -std=c++23 -O2 'Contest/Codeforces Round 1112 (Div. 1 & Div. 2)/Rank Subsequence.cpp' -o rank-subsequence
./rank-subsequence < input.txt
```

Use the problem statement's input format. Some archived files are drafts or alternate attempts. For other languages, run or compile the individual file with its language toolchain.
