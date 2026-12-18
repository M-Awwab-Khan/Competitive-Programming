import sys

input = sys.stdin.buffer.readline


def solve():
    s = input().strip()
    t = input().strip()

    s = (s + s)
    # print(s, t)
    print("Yes" if t in s else "No")


if __name__ == "__main__":
    t = 1
    # For multiple test cases: t = int(input())
    for _ in range(t):
        solve()
