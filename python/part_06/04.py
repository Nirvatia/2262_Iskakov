n = int(input())

cabs = list(map(int, input().split()))

path = [1]
curr = 0

while cabs[curr] != 0:
    path.append(cabs[curr])
    curr = cabs[curr] - 1

res = path + path[-2::-1]

print(*res)



