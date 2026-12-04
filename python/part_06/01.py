n = input()

vehicles = list(map(int, input().split()))
MAX_ALLOWED_HEIGHT = 270

for i, v in enumerate(vehicles):
    if v >= MAX_ALLOWED_HEIGHT:
        print(f"Crash {i + 1}")
        break
else:
    print("No crash")