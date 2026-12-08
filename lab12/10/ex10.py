import math
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y
    def __str__(self):
        return f'({self.x},{self.y})'

class Rectangle:
    def __init__(self, top_left, bottom_right):
        self.top_left = top_left
        self.bottom_right = bottom_right
    def __str__(self):
        return f'Rectangle[{self.top_left} - {self.bottom_right}]'
    def area(self):
        width  = self.bottom_right.x - self.top_left.x
        height = self.top_left.y    - self.bottom_right.y
        return width * height

class Segment:
    def __init__(self, p1, p2):
        self.p1 = p1
        self.p2 = p2
    def __str__(self):
        return f'Segment[{self.p1} - {self.p2}]'
    def length(self):
        dx = self.p2.x - self.p1.x
        dy = self.p2.y - self.p1.y
        return math.hypot(dx, dy)

a = Point(0, 10)
b = Point(20, 0)

r = Rectangle(a, b)
print("Before:")
print("Object :", r)
print("Class  :", r.__class__.__name__)
print("Area:", r.area())

r.__class__ = Segment   

r.p1 = r.__dict__.pop('top_left')
r.p2 = r.__dict__.pop('bottom_right')

print("\nAfter:")
print("Object :", r)
print("Class  :", r.__class__.__name__)
print("Length  :", r.length())