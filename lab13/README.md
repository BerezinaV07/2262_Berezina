# Языки программирования
## Лабораторная работа 13

**Основные задания этой работы требуется выполнить на языке С++.**
### Задание 1 **(2)**

*Запишите класс* **box** *с тремя защищенными полями типа с плавающей
точкой:* **length**, **widht**, **height**. *Защищенные поля задаются с использованием ключевого
слова* **protected:**.

*В первой строке файла с определением класса запишите директиву для запрета повторного включения*

```  
#pragma once
```

*Добавьте в класс инициализирующий
конструктор и метод* **volume** *для вычисления объема коробки.*

*Добавьте в класс метод* **addr** *для вывода адреса объекта и адресов всех его полей.*

*Добавьте в класс метод* **print** *для вывода размеров коробки*.

*Проверьте работу методов. Вызовите методы базового класса у объекта.*

*Выведите размер объекта в байтах.*

```
#pragma once
#include <iostream>

class box {
protected:
    double length;
    double width;
    double height;
public:
    box(double l, double w, double h):
        length(l), width(w), height(h) {
    }

    double volume();
    void addr();
    void print();
};

inline double box::volume() {
    return length * width * height;
}

inline void box::addr() {
    std::cout << "Object address = " << this << std::endl;
    std::cout << "&length = " << &length << std::endl;
    std::cout << "&width = " << &width << std::endl;
    std::cout << "&height = " << &height << std::endl;
}

inline void box::print() {
    std::cout << "Length = " << length << std::endl;
    std::cout << "Width = " << width << std::endl;
    std::cout << "Height = " << height << std::endl;
}
```

```
#include "box.cpp"

int main() {
    box b(2, 3, 4);
    b.print();
    std::cout << "Volume = " << b.volume() << std::endl;
    b.addr();
    std::cout << "Size = " << sizeof(b) << " bytes" << std::endl;
    return 0;
}
```

![Screen](photo1.png)

Protected определяет, что поля будут видимы в классе и в его наследниках

### Задание 2 **(2)**

*Запишите класс* **extbox**, *наследующий класс* **box**. *Добавьте в новый класс еще одно поле*
**thickness**. *Добавьте в класс инициализирующий конструктор. Переопределите метод* **volume**,
*чтобы объем коробки считался с учетом толщины.*

*Переопределите методы* **addr** и **print** *так, чтобы они работали со всеми полями класса наследника, но при этом
использовали методы класса предка.*

*Проверьте работу методов.*

```
#pragma once
#include "box.cpp"

class extbox: public box {
private:
    double thickness;
public:
    extbox(double len, double wid, double hei, double thick):
        box(len, wid, hei), thickness(thick) {
    }

    double volume();
    void addr();
    void print();
};

inline double extbox::volume() {
    return (length - 2*thickness) *
           (width - 2*thickness) *
           (height - 2*thickness);
}

inline void extbox::addr() {
    box::addr();
    std::cout << "&thick = " << &thickness << std::endl;
}

inline void extbox::print() {
    box::print();
    std::cout << "Thick = " << thickness << std::endl;
}
```

```
#include <iostream>
#include "extbox.hpp"

int main() {
    extbox a(10, 8, 5, 1);

    a.print();
    a.addr();
    std::cout << "Volume = " << a.volume() << std::endl;

    std::cout << "Box method:" << std::endl;

    a.box::print();
    a.box::addr();
    std::cout << "Volume = " << a.box::volume() << std::endl;

    return 0;
}

```

![Screen](photo2.png)

Класс предок (супер класс) указывается после двоеточия

Наследование открытое

Добавилось новое скрытое поле

В констукторе используется констуктор базового класса

Переопределены 3 метода

addr и print используют методы базового класса

В файле ex2.cpp можем вызвать методы базового класса

### Задание 3 **(2)**

*Создайте по два объекта классов* **box** и **extbox** *на стеке и в куче. Выведите адреса 
самих объектов и адреса их полей. Проверьте работу метода* **volume**.
*Найдите размер объектов. Нарисуйте расположение полей объектов в памяти.*

*В отчет запишите выводы.*

```
#include "extbox.hpp"

int main() {
    box a(10, 8, 5);
    extbox b(10, 8, 5, 2);

    box *x = new box(10, 8, 5);
    extbox *y = new extbox(10, 8, 5, 2);

    std::cout << "&a = " << &a << " size = "  << sizeof(a) << std::endl;
    a.addr();

    std::cout << "&b = " << &b << " size = " << sizeof(b) << std::endl;
    b.addr();

    std::cout << "x = " << x << " size = " << sizeof(*x) << std::endl;
    x->addr();

    std::cout << "y = " << y << " size = " << sizeof(*y) << std::endl;
    y->addr();

    std::cout << "a.volume = " << a.volume() << std::endl;
    std::cout << "b.volume = " << b.volume() << std::endl;
    std::cout << "x->volume = " << x->volume() << std::endl;
    std::cout << "y->volume = " << y->volume() << std::endl;

    delete x;
    delete y;

    return 0;
}
```

![Screen](photo3.png)

Адресс объекта и адресс первого полня совпали. Вывод ожидаемый

Мы видим, что новое поле размещено после существующих

![Схема](chema.png)

### Задание 4 **(2)**

*Измените создание одного из объектов* **extbox** *так, чтобы он создавался в куче в куче через указатель на* **box**.

```
box *y = new extbox(10, 6, 3, 1);
```
*Найдите объемы коробок, используя метод* **volume**. *Проверьте, какие из методов были вызваны.*

*Как компилятор определяет из какого класса следует вызвать метод?*

*В отчет запишите выводы.*

```
#include "extbox.hpp"

int main() {
    box *x = new box(10, 8, 5);
    box *y = new extbox(10, 8, 5, 2);
    std::cout << "x = " << x << " size = " << sizeof(*x) << std::endl;
    x->addr();
    std::cout << "y = " << y << " size = " << sizeof(*y) << std::endl;
    y->addr();
    std::cout << "x->volume = " << x->volume() << std::endl;
    std::cout << "y->volume = " << y->volume() << std::endl;
    delete x;
    delete static_cast<extbox*>(y);

    return 0;
}
```
![Screen](photo4.png)

Метод вызывется по типу указателя, называется это раннее связывание

### Задание 5 **(2)**

*Измените класс* **box** *из предыдущего задания, сделав метод* **volume** *виртуальным.*

* *Проверьте, как изменились адреса объектов* **box** и **extbox** *и адреса их полей. 
Изменился ли размер объектов?*

* *Нарисуйте расположение полей объектов в памяти.*

* *Проверьте изменился ли вызываемый метод* **volume**.

*В отчет запишите выводы.*

```
#pragma once
#include <iostream>

class box {
protected:
    double length;
    double width;
    double height;
public:
    box(double l, double w, double h):
        length(l), width(w), height(h) {
    }

    virtual double volume();
    void addr();
    void print();
};

inline double box::volume() {
    return length * width * height;
}

inline void box::addr() {
    std::cout << "Object address = " << this << std::endl;
    std::cout << "&length = " << &length << std::endl;
    std::cout << "&width = " << &width << std::endl;
    std::cout << "&height = " << &height << std::endl;
}

inline void box::print() {
    std::cout << "Length = " << length << std::endl;
    std::cout << "Width = " << width << std::endl;
    std::cout << "Height = " << height << std::endl;
}
```

```
#pragma once
#include "box.h"

class extbox: public box {
private:
    double thickness;
public:
    extbox(double len, double wid, double hei, double thick):
        box(len, wid, hei), thickness(thick) {
    }

    double volume() override;
    void addr();
    void print();
};

inline double extbox::volume() {
    return (length - 2*thickness) *
           (width - 2*thickness) *
           (height - 2*thickness);
}

inline void extbox::addr() {
    box::addr();
    std::cout << "&thick = " << &thickness << std::endl;
}

inline void extbox::print() {
    box::print();
    std::cout << "Thick = " << thickness << std::endl;
}
```

```
#include "extbox.hpp"

int main() {
    box *x = new box(10, 8, 5);
    box *y = new extbox(10, 8, 5, 2);

    std::cout << "x = " << x << " size = " << sizeof(*x) << std::endl;
    x->addr();

    std::cout << "y = " << y << " size = " << sizeof(extbox) << std::endl;
    static_cast<extbox*>(y)->addr();

    std::cout << "x->volume = " << x->volume() << std::endl;
    std::cout << "y->volume = " << y->volume() << std::endl;

    delete x;
    delete static_cast<extbox*>(y);

    return 0;
}
```

![Screen](photo5.png)

Посде добавления виртуальных методов, в объект добавился указатель на таблицу виртуальных методов

При вызове обращается к этому указателю, по этому указателю идет в таблицу и извлекает адрес метода

Позднее связывание - метод вызывается по содержимомму объекта

![Photo](chema0.png)


### Задание 6 **(3)**

*Напишите программу, в которой будет создаваться вектор из 8 объектов классов* **box** и **extbox**. 
*В векторе должны храниться указатели на объекты различных классов. Далее требуется упорядочить коробки
в векторе по возрастанию их объема.* *После сортировки программа должна выводить размеры коробок.*

```
#include "extbox.hpp"
#include <vector>
#include <algorithm>

int main() {
    std::vector<box*> v = {
        new box(10, 8, 5),
        new extbox(10, 8, 5, 2),
        new box(3, 4, 5),
        new extbox(6, 5, 4, 1),
        new box(2, 3, 4),
        new extbox(8, 6, 4, 1),
        new box(5, 5, 5),
        new extbox(9, 7, 5, 1)
    };

    std::sort(v.begin(), v.end(), [](box *a, box *b) {
        return a->volume() < b->volume();
    });

    for (box *p : v) {
        p->print();
        std::cout << "Volume = " << p->volume() << std::endl;
        std::cout << std::endl;
    }

    for (box *p : v) {
        delete p;
    }

    return 0;
}
```
![Screen](photo6.png)

В векторе хранятся указатели на объекты разных классов.

Благодаря виртуальным методам объём и размеры коробок определяются по фактическому типу объекта.

Коробки отсортированы по возрастанию объёма.


### Задание 7 **(4)**

*Запишите класс* **contents** *с полями* **price** и
**fragility**. *Добавьте в класс инициализирующий конструктор и виртуальный метод* **delivery_price**. *Реализация 
метода может быть произвольной, но при этом она должна разумно следовать из названия.*
*Добавьте метод* **addr**, *работающий как в предыдущих заданиях*.

* *Создайте класс* **package**, *унаследовав его от классов* **extbox** и **contents**.
*Добавьте в класс инициализирующий конструктор.*
*Переопределите метод* **delivery_price**, *чтобы учесть размеры коробки.*
*Переопределите метод* **addr**, *чтобы он выводил все адреса полей посылки.*

* *Создайте объект класса* **package** *в куче и на стеке. Выведите адреса полей.
Найдите размер объекта. Нарисуйте расположение полей объекта в памяти.*

* *Создайте три указателя типа* **box**, **extbox**, **contents** *и присвойте им
указатель на созданный объект типа* **package**. *Выведите адреса, хранящиеся в указателях.*

* *Поясните, какие сложности могут возникнуть с реализацией множественного наследования в эффективном компилируемом языке, таком как С++*

*В отчет запишите выводы.*

contents.hpp

```
#pragma once
#include <iostream>

class contents {
protected:
    double price;
    double fragility;
public:
    contents(double p, double f):
        price(p), fragility(f) {
    }

    virtual double delivery_price();
    void addr();
};

inline double contents::delivery_price() {
    return price * 0.01 * (1 + fragility);
}

inline void contents::addr() {
    std::cout << "Object address = " << this << std::endl;
    std::cout << "&price = " << &price << std::endl;
    std::cout << "&fragility = " << &fragility << std::endl;
}
```

package.hpp

```
#pragma once
#include "extbox.hpp"
#include "contents.hpp"

class package: public extbox, public contents {
public:
    package(double l, double w, double h, double t,
            double p, double f):
        extbox(l, w, h, t), contents(p, f) {
    }

    double delivery_price() override;
    void addr();
};

inline double package::delivery_price() {
    return contents::delivery_price() + box::volume() * 0.1;
}

inline void package::addr() {
    extbox::addr();
    contents::addr();
}
```

```
   #include "package.hpp"

int main() {
    package a(10, 8, 5, 1, 1000, 0.5);
    package *b = new package(10, 8, 5, 1, 1000, 0.5);

    std::cout << "Stack:" << std::endl;
    std::cout << "&a = " << &a << std::endl;
    std::cout << "Size = " << sizeof(a) << std::endl;
    a.addr();

    std::cout << "Heap:" << std::endl;
    std::cout << "b = " << b << std::endl;
    std::cout << "Size = " << sizeof(*b) << std::endl;
    b->addr();

    box *x = b;
    extbox *y = b;
    contents *z = b;

    std::cout << "box* = " << x << std::endl;
    std::cout << "extbox* = " << y << std::endl;
    std::cout << "contents* = " << z << std::endl;

    std::cout << "Delivery price = " << b->delivery_price() << std::endl;

    delete b;

    return 0;
}
```

![Screen](photo7.png)

При множественном наследовании объект содержит поля нескольких базовых классов.

При приведении указателя к типу предка его адрес может изменяться.

Компилятор автоматически учитывает смещение базовых классов и обеспечивает корректный вызов методов.

![Photo](chema1.png)

### Задание 8 **(3)**

*Напишите программу, в которой объявите вектор из указателей типа* **box**. *Создайте несколько объектов разных типов*
**box**, **extbox**, **package** *и занесите указатели на них в вектор.
Напишите программу, которая найдет количество объектов каждого из типов в векторе.*

*В отчет запишите пояснения к работе программы.*

```
#include "package.hpp"
#include <vector>
#include <typeinfo>

int main() {
    std::vector<box*> v = {
        new box(10, 8, 5),
        new extbox(10, 8, 5, 1),
        new package(10, 8, 5, 1, 1000, 0.5),
        new box(3, 4, 5),
        new extbox(6, 5, 4, 1),
        new box(2, 3, 4)
    };

    int count_box = 0;
    int count_extbox = 0;
    int count_package = 0;

    for (box *p : v) {
        if (typeid(*p) == typeid(box)){
            count_box++;
	}
        else if (typeid(*p) == typeid(extbox)){
            count_extbox++;
	}
        else if (typeid(*p) == typeid(package)){
            count_package++;
	}
    }

    std::cout << "box = " << count_box << std::endl;
    std::cout << "extbox = " << count_extbox << std::endl;
    std::cout << "package = " << count_package << std::endl;

    for (box *p : v) {
        delete p;
    }

    return 0;
}
```

![Screen](photo8.png)

1)Создаётся вектор указателей типа box* , в который помещаются объекты классов box, extbox и package, созданные в куче

2)Создаются три счётчика для подсчёта количества объектов каждого класса

3)В цикле перебираются все элементы вектора

4)С помощью оператора typeid(* p) определяется фактический тип каждого объекта и увеличивается соответствующий счётчик

5)Выводится количество объектов каждого класса

6)Выделенная в куче память освобождается с помощью оператора delete

Благодаря механизму RTTI можно определить фактический тип объекта во время выполнения программы независимо от типа указателя
