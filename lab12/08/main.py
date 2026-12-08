class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y
    def __str__(self):
        return 'Point: ' + str(self.x) + ', ' + str(self.y)

class Rectangle:
    def __init__(self, p1, p2):
        self.p1 = p1
        self.p2 = p2
    def __str__(self):
        return 'Rectangle: ' + str(self.p1) + ', ' + str(self.p2)

r1 = Rectangle(Point(1,2), Point(3,4))
r2 = Rectangle(Point(0,0), Point(99, 99))

print(f"{r1.__str__()}")
print(f"{r2.__str__()}")