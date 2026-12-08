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

def rectangle_area(self):
    width  = self.bottom_right.x - self.top_left.x
    height = self.top_left.y    - self.bottom_right.y
    return width * height

Rectangle.area = rectangle_area

p1 = Point(0, 10)
p2 = Point(20, 0)
r = Rectangle(p1, p2)

print(r)                    
print("Area =", r.area())