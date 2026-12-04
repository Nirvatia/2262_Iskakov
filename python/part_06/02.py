n = int(input())

pupils = [input() for _ in range(n)]
pupils_with_wish = []

for i, p in enumerate(pupils):
    if i == 0 or i == n - 1:
        continue
    if pupils[i - 1] == pupils[i + 1]:
        pupils_with_wish.append(i + 1)

if pupils_with_wish:
    print(*pupils_with_wish)
else:
    print(-1)