import sys

# input = sys.stdin.buffer.readline


def solve():
    s = str(input().strip())
    n = len(s)

    if (s[0] != 'A'):
        print("WA")
        return

    if (s[2:n-1].count("C") != 1):
        print("WA")
        return

    for c in s:
        if (c != 'A' and c != 'C'):
            if (c.isupper()):
                print("WA")
                return
    print("AC")


if __name__ == "__main__":
    t = 1
    # For multiple test cases: t = int(input())
    for _ in range(t):
        solve()
