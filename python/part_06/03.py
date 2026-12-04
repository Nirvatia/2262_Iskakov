n = input()

seq = list(map(int, input().split()))

curr_max = -10**9
cnt = 0

for i in seq:
    if i > curr_max:
        curr_max = i
        cnt = 1
    elif i == curr_max:
        cnt += 1
    print(f"{curr_max} {cnt}", end=" ")