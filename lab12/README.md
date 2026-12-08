# Языки программирования
## Лабораторная работа 12

**Первые шесть заданий требуется выполнить на языке С++.**
### Задание 1 **(2)**

*Запишите класс* **box** *с тремя скрытыми полями типа с плавающей
точкой:* **length**, **widht**, **height**. *Добавьте в класс инициализирующий
конструктор. Найдите размер одного объекта этого класса с
использованием* **sizeof**.

```
class box{
private:
	double lenght;
	double width;
	double height;
public:
	box(double l,double w, double h):
		lenght(l), width(w), height(h){
	
	}
};
```

```
int main(){
	box a(10, 8, 5);
	std::cout<<"object size = " <<sizeof(a)<<std::endl;
	return 0;
}
```

В main объект a создан как локальная переменная - он размещён в стеке, храниться как совокупность данных

![Screen](screen1.png)

### Задание 2 **(2)**

*Добавьте в класс методы для вычисления объема коробки и
площади поверхности всех граней. Напишите программу, тестирующую
работу методов. Проверьте, изменился ли размер одного объекта этого
класса. Объясните результат*

```
class box{
private:
	double lenght;
	double width;
	double height;
public:
	box(double l,double w, double h):
		lenght(l), width(w), height(h){
	
	}
	double volume();
	double surface();
};

double box::volume(){
	return lenght * width * height;
}

double box::surface(){
	return 2 * (lenght * width + lenght * height + width * height);
}
```

```
int main(){
	box a(10, 8, 5);
	std::cout<<"object size = " <<sizeof(a)<<std::endl;
	std::cout<<"box volume = " << a.volume() << std::endl;
	std::cout<<"box surface area = "<< a.surface()<<std::endl;
	return 0;
}
```

Размер объекта этого класса не изменился.
Методы хранятся отдельно от объекта.

![Screen](screen2.png) 

### Задание 3 **(2)**

*Создайте два объекта* **x** *и* **y** *класса* **box** *в куче. Напишите
программу, для проверки работы методов, которая будет использовать
оба объекта. Не забывайте, что объекты созданные в куче следует
освобождать.*

*В отчет запишите отличия программы на С++ от аналогичной программы на Java.*
```
class box{
private:
	double lenght;
	double width;
	double height;
public:
	box(double l,double w, double h):
		lenght(l), width(w), height(h){
	
	}
	double volume();
	double surface();
};
double box::volume(){
	return lenght * width * height;
}
double box::surface(){
	return 2 * (lenght * width + lenght * height + width * height);
}
```

```
int main(){
	box *x = new box(10, 8, 5);
	box *y = new box(25,4,4);
	std::cout<<"box x volume = " << x->volume() << std::endl;
	std::cout<<"box y volume = " << y->volume() << std::endl;
	                                                      
	std::cout<<"box x surface area = "<< x->surface()<<std::endl;
	std::cout<<"box y surface area = "<< y->surface()<<std::endl;
	
	delete x;
	delete y;
	return 0;
}
```

Отличие в том, что в с++ вручную прописываем удаление, в джаве оно удаляется автоматически.
Также есть звездочки для объявления и указатель -> при вызове методов

![Screen](screen3.png)

### Задание 4 **(2)**

*Добавьте в класс одно статическое поле и метод для вывода
адресов всех четырех полей. Создайте три объекта этого класса в
куче, в статической памяти и на стеке. Выведите адреса полей.
Объясните результат.*

```
class box{
private:
	double lenght;
	double width;
	double height;
	static int count;
public:
	box(double l,double w, double h):
		lenght(l), width(w), height(h){
		count++;
	}
	double volume();
	double surface();
	void addr();
};

int box::count =0;

double box::volume(){
	return lenght * width * height;
}

double box::surface(){
	return 2 * (lenght * width + lenght * height + width * height);
}

void box::addr() {
	std::cout<<"object "<< this<< "---" << this+1 <<std::endl;
	std::cout<<"length "<< &lenght<< std::endl;
        std::cout<<"width "<< &width<< std::endl;
	std::cout<<"height "<< &height<< std::endl;
	std::cout<<"count "<< &count<< std::endl;
	std::cout << "---------------"<< std::endl;

}
```
```
box b(10,8,5);
int main(){
	box a(10,8,5);
	std::cout<<"obgect size = "<<sizeof(a)<<std::endl;
	box *c = new box(10,8,5);
	a.addr();
	b.addr();
	c->addr();
	delete c;
	return 0;
	
}
```
Адреса length, width, height индивидуальны для каждого объекта и идут подряд с шагом 8 байт, начиная с this;
 адрес count одинаков для всех вызовов, потому что статическое поле принадлежит классу и лежит вне объектов в сегменте данных;
this показывает область размещения объекта, а this + 1 - это адрес следующего элемента массива, а не реально существующего объекта;
 count после создания двух объектов равен 2, и delete его не уменьшает.

![Screen](screen4.png)

### Задание 5 **(2)**

*Напишите программу, которая продемонстрирует разницу между
присваиванием* ```x=y``` *и* ```*x=*y```.

```
int main() {
    int a = 10;
    int b = 20;
    std::cout << "Демонстрация *x = *y\n";
    int* x = &a;
    int* y = &b;
    std::cout << "До:    *x = " << *x << ", *y = " << *y << "\n";
    std::cout << "       x = " << x << ", y = " << y << "\n";
    *x = *y;
    std::cout << "После: *x = " << *x << ", *y = " << *y << "\n";
    std::cout << "       x = " << x << ", y = " << y << "  (адреса не изменились)\n";
    std::cout << "       a = " << a << ", b = " << b << "\n\n";

    std::cout << " Демонстрация x = y\n";
    int c = 100;
    int d = 200;
    int* p = &c;
    int* q = &d;
    std::cout << "До:    *p = " << *p << ", *q = " << *q << "\n";
    std::cout << "       p = " << p << ", q = " << q << "\n";
    p = q;
    std::cout << "После: *p = " << *p << ", *q = " << *q << "\n";
    std::cout << "       p = " << p << ", q = " << q << "  (адреса совпали)\n";
    std::cout << "       c = " << c << ", d = " << d << "  (c не изменилось!)\n";

    *p = 999;
    std::cout << "\nПосле *p = 999:\n";
    std::cout << "       c = " << c << ", d = " << d << "  (изменилось d, а не c)\n";
    return 0;
}
```
1)x = y -  копирование значения указателя (адреса). После этого x и y указывают на один и тот же объект

2)* x = * y - копирование значения, на которое указывает указатель. Адреса в x и y остаются разными, но данные по ним становятся одинаковыми

![Screen](screen5.png)

### Задание 6 **(3)**

*Запишите класс* **rational** *(рациональное число, представленное в
виде дроби).*
```
class rational {
private :
    long long nom;
    unsigned long long denom;
};
```
*Добавьте в класс конструкторы так, чтобы:*

* *по умолчанию дробь инициализировалась как* ```0/1```;
* *работала инициализация* ```rational r = 3;```
* *работала инициализация* ```rational r(-2, 3);```
* *работала инициализация* ```rational t = r;```

```
class rational {
private:
    long long nom;
    unsigned long long denom;

public:
    rational() : nom(0), denom(1) {}  
    rational(long long v) : nom(v), denom(1) {} 
    rational(long long n, unsigned long long d)
        : nom(n), denom(d) {}

    long long numerator() const { return nom; }
    unsigned long long denominator() const { return denom; }
};
```

```
int main() {
    rational r0;            
    rational r1 = 3;        
    rational r2(-2, 3);    
    rational t  = r2;    
    std::cout << "All 4 types work\n";
    std::cout << "r2 = " << r2.numerator() << "/" << r2.denominator() << "\n";
    std::cout << "t  = " << t.numerator()  << "/" << t.denominator()  << "\n";
    return 0;
}
```
Класс rational хранит дробь в двух полях: nom (long long, числитель, может быть отрицательным) и denom (unsigned long long, знаменатель, всегда неотрицательный).

Объявлены три конструктора:

-rational() - по умолчанию задаёт 0/1

-rational(long long v) - из целого числа: rational r = 3; даёт 3/1

-rational(long long n, unsigned long long d) - из числителя и знаменателя: rational r(-2, 3); даёт -2/3

![Screen](screen6.png)

### Задание 7 **(2)**

*Напишите программу на Python в которой будет определяться
класс* **Point** *с двумя полями* **x** *и* **y**. *Класс должен содержать
конструктор и метод* **__str__** *для создания текстового представления
точки.*

*Напишите программу для проверки работы методов.*

*Выведите словарь полей объекта и ссылку на класс объекта, используя*
**__dict__** *и* **__class__**.

*В отчете опишите особенности объектной модели Python, которые видны из этого примера.*

```
class Point:
    count = 0
    
    def __init__(self, x, y):
        Point.count += 1 
        self.num = Point.count
        self.x = x
        self.y = y
        
    def __str__(self):
        return 'p' + str(self.num) + '(' + str(self.x) + ',' + str(self.y) + ')'

a = Point(10, 0)
b = Point(-5, 5)
c = Point(0, 10)

print(a, b, c) 
print(a.__dict__, a.__class__)
print(Point.__dict__)
print(Point.__class__)
```
1)a.__dict__ показывает, что у каждого объекта свой собственный словарь атрибутов; поля num, x, y создаются динамически в __init__

2)a.__class__  у каждого объекта есть ссылка на класс, экземпляром которого он является

3)Point.__dict__  класс тоже объект: у него есть свой словарь, содержащий методы (__init__, __str__) и атрибут count, общий для всех экземпляров

4)Point.__class__  класс является объектом метакласса type

Отсюда видно разделение пространства имён класса и экземпляра: count живёт в классе, num/x/y - в объекте

![Screen](screen7.png)

### Задание 8 **(2)**

*Напишите программу на Python в которой будет определяться класс*
**Rectangle** *с двумя полями типа* **Point**. *Точки задают левый верхний
и правый нижний угол прямоугольника. Класс должен содержать
конструктор и метод* **__str__** *для создания текстового представления
прямоугольника.* 

*Напишите программу для проверки работы методов.*

```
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
```
Поля top_left и bottom_right имеют тип Point. Внутри класса Rectangle они хранятся по ссылке, поэтому изменение точки снаружи автоматически видно в прямоугольнике.

__str__ класса Rectangle использует __str__ класса Point - при подстановке объекта в f-строку Python автоматически вызывает его __str__. 
Это пример композиции объектов

Конструктор принимает два готовых Point

![Screen](screen8.png)

### Задание 9 **(2)**

*Добавьте в класс функцию для вычисления площади
прямоугольника. Функцию следует добавить не в момент
определения класса, а в процессе работы программы.*

*Проверьте работоспособность функции.*

*В отчете опишите особенности объектной модели Python, которые видны из этого примера.*

```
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
```
Класс - это изменяемый объект. Его словарь __dict__ можно пополнять во время выполнения, в отличие от C++/Java, где состав класса фиксируется при компиляции

Метод - это обычная функция, хранящаяся в атрибуте класса 

Привязка self происходит при доступе через экземпляр. r.area возвращает bound method - объект, в котором self уже зафиксирован как r.
 Поэтому r.area() не требует явной передачи r

Разделение пространства имён класса и экземпляра, area лежит в Rectangle.__dict__, а не в r.__dict__ - все экземпляры видят метод через класс

Уже созданные объекты получают новый метод автоматически, потому что поиск атрибутов идёт по цепочке: экземпляр - класс - базовые классы

![Screen](screen9.png)

### Задание 10 **(2)**

*Добавьте в программу класс* **Segment** *с двумя полями типа*
**Point**. *Точки задают концы отрезка. Класс должен содержать
конструктор, метод* **__str__** *для создания текстового представления
отрезка и метод* **length** *для нахождения длины отрезка.*

*Напишите программу для проверки работы методов.*

*Измените тип ранее созданного объекта класса* **Rectangle** *на* **Segment**.
*Объект должен создаваться с типом* **Rectangle**, *а после изменить тип
на* **Segment**.

*Проверьте работу методов до и после изменения типа.*
```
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
print("Object:", r)
print("Class:", r.__class__.__name__)
print("Area:", r.area())

r.__class__ = Segment   

r.p1 = r.__dict__.pop('top_left')
r.p2 = r.__dict__.pop('bottom_right')

print("\nAfter:")
print("Object:", r)
print("Class:", r.__class__.__name__)
print("Length:", r.length())
```

__class__ - обычный изменяемый атрибут экземпляра.
 Python позволяет переназначить его во время выполнения, что невозможно в C++ или Java, где тип объекта фиксирован

Тип объекта определяется ссылкой obj.__class__. Все методы ищутся динамически по цепочке __class__ - базовые классы

Состояние и поведение разделены: поля находятся в obj.__dict__, методы в cls.__dict__
 Поэтому при смене класса старые поля остаются, но методы нового класса ищут другие имена - приходится переименовывать.

Утиная типизация: после смены класса объект становится отрезком, и с ним работают только методы, определённые в Segment.

![Screen](screen10.png)
