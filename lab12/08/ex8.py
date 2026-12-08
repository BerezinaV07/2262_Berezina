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

p1 = Point(0, 10)  
p2 = Point(20, 0) 
r = Rectangle(p1, p2)
print(r)
p1.x = -5
print(r)