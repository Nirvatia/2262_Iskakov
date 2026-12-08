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
    
def calc_area(self):
    return abs((self.p2.x - self.p1.x) * (self.p2.y - self.p1.y))

r1 = Rectangle(Point(1,2), Point(3,4))
r2 = Rectangle(Point(0,0), Point(99, 99))

Rectangle.calc_area = calc_area

print(f"r1 area: {r1.calc_area()}, r2 area: {r2.calc_area()}")