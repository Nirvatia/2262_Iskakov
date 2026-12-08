# Языки программирования
## Лабораторная работа 12

**Первые шесть заданий требуется выполнить на языке С++.**
### Задание 1 **(2)**

*Запишите класс* **box** *с тремя скрытыми полями типа с плавающей
точкой:* **length**, **widht**, **height**. *Добавьте в класс инициализирующий
конструктор. Найдите размер одного объекта этого класса с
использованием* **sizeof**.

**Создадим файл box.hpp**

```cpp
class box
{
private:
    double length;
    double width;
    double height;

public:
    box(double l, double w, double h) : length(l), width(w), height(h)
    {
    }

    double volume();
    double surface();
};
```

**Создадим файл main.cpp**

```cpp
#include <iostream>
#include "box.hpp"

int main() {
    box a(10, 8, 5);

    std::cout << "object size: " << sizeof(a) << std::endl;

    return 0;
}
```

**Компиляция, запуск, проверка результата**

![Компиляция, запуск, проверка результата](01/media/1.png)

**Объяснение**

Объект размещается в стеке и хранится в памяти как совокупность данных. Размер = 24 = 3 поля double по 8 байт. 

### Задание 2 **(2)**

*Добавьте в класс методы для вычисления объема коробки и
площади поверхности всех граней. Напишите программу, тестирующую
работу методов. Проверьте, изменился ли размер одного объекта этого
класса. Объясните результат*

**Создадим файл box.hpp**

```cpp
class box
{
private:
    double length;
    double width;
    double height;

public:
    box(double l, double w, double h) : length(l), width(w), height(h)
    {
    }

    double volume();
    double surface();
};

double box::volume()
{
    return length * width * height;
}

double box::surface()
{
    return (length * height) * 2 + (width * height) * 2 + (length * width) * 2;
}
```

**Создадим файл main.cpp**

```cpp
#include <iostream>
#include "box.hpp"

int main() {
    box a(10, 8, 5);

    double v = a.volume();
    double s = a.surface();

    std::cout << "object size: " << sizeof(a) << std::endl;
    std::cout << "volume: " << v << std::endl;
    std::cout << "surface: " << s << std::endl;

    return 0;
}
```

**Компиляция, запуск, проверка результата**

![Компиляция, запуск, проверка результата](02/media/1.png)

**Объяснение**

Размер объекта не изменился (те же 24 байт из первого задания). Причина: методы класса хранятся отдельно от объекта.

### Задание 3 **(2)**

*Создайте два объекта* **x** *и* **y** *класса* **box** *в куче. Напишите
программу, для проверки работы методов, которая будет использовать
оба объекта. Не забывайте, что объекты созданные в куче следует
освобождать.*

*В отчет запишите отличия программы на С++ от аналогичной программы на Java.*

**Создадим файл box.hpp**

```cpp
class box
{
private:
    double length;
    double width;
    double height;

public:
    box(double l, double w, double h) : length(l), width(w), height(h)
    {
    }

    double volume();
    double surface();
};

double box::volume()
{
    return length * width * height;
}

double box::surface()
{
    return (length * height) * 2 + (width * height) * 2 + (length * width) * 2;
}
```

**Создадим файл main.cpp**

```cpp
#include <iostream>
#include "box.hpp"

int main() {
    box *x = new box(10, 8, 5);
    box *y = new box(25, 4, 4);

    std::cout << "box x volume: " << x->volume() << std::endl;
    std::cout << "box y volume: " << y->volume() << std::endl;

    std::cout << "box x surface area: " << x->surface() << std::endl;
    std::cout << "box y surface area: " << y->surface() << std::endl;

    delete x;
    delete y;

    return 0;
}
```

**Компиляция, запуск, проверка результата**

![Компиляция, запуск, проверка результата](03/media/1.png)

**Объяснение**

Объекты создаются не на стеке, а в куче. По реализации программа очень похожа на Java, но с некоторыми отличиями:
- использование указателей
- обращение к методу через `->`
- ручное освобождение памяти

### Задание 4 **(2)**

*Добавьте в класс одно статическое поле и метод для вывода
адресов всех четырех полей. Создайте три объекта этого класса в
куче, в статической памяти и на стеке. Выведите адреса полей.
Объясните результат.*

**Создадим файл box.hpp**

```cpp
class box
{
private:
    double length;
    double width;
    double height;
    static int count;

public:
    box(double l, double w, double h) : length(l), width(w), height(h)
    {
        count++;
    }

    double volume();
    double surface();
    void addr();
};

int box::count = 0;

void box::addr() {
    std::cout << "==============================================" << std::endl;
    std::cout << "object: " << this << "---" << this + 1 << std::endl;
    std::cout << "length: " << &length << std::endl;
    std::cout << "width: " << &width << std::endl;
    std::cout << "height: " << &height << std::endl;
    std::cout << "count: " << &count << std::endl;
    std::cout << std::endl;
}

double box::volume()
{
    return length * width * height;
}

double box::surface()
{
    return (length * height) * 2 + (width * height) * 2 + (length * width) * 2;
}
```

**Создадим файл main.cpp**

```cpp
#include <iostream>
#include "box.hpp"

box b(2, 6, 9);

int main() {
    box a(10, 8, 2);
    std::cout << "object size: " << sizeof(a) << std::endl;
    box *c = new box(5, 9, 4);

    a.addr();
    b.addr();
    c->addr();
    delete c;

    return 0;
}
```

**Компиляция, запуск, проверка результата**

![Компиляция, запуск, проверка результата](04/media/1.png)

**Объяснение**

Выводим начало адреса (this), конец адреса (this + 1).

Объекты в разных областях памяти, но статическое поле `count` общее для всех и оно не увеличило размер объекта. Оно также располагается рядом с объектом в статическом памяти. Другие же поля находятся рядом друг с другом в памяти. В Java объекты в памяти размещаются в куче.

### Задание 5 **(2)**

*Напишите программу, которая продемонстрирует разницу между
присваиванием* ```x=y``` *и* ```*x=*y```.

**Создадим файл main.cpp**

```cpp
#include <iostream>

int main()
{
    int a = 10;
    int b = 20;

    int *x = &a;
    int *y = &b;

    x = y;

    std::cout << "a = " << a << ", b = " << b << std::endl;
    std::cout << "Указывают ли x и y на один адрес? " << (x == y ? "Да" : "Нет") << std::endl;

    return 0;
}
```

**Компиляция, запуск, проверка результата**

![Компиляция, запуск, проверка результата](05/media/1.png)

**Создадим файл main2.cpp**

```cpp
#include <iostream>

int main()
{
    int a = 10;
    int b = 20;

    int *x = &a;
    int *y = &b;

    *x = *y;

    std::cout << "a = " << a << ", b = " << b << std::endl;
    std::cout << "Указывают ли x и y на один адрес? " << (x == y ? "Да" : "Нет") << std::endl;

    return 0;
}
```

**Компиляция, запуск, проверка результата**

![Компиляция, запуск, проверка результата](05/media/2.png)

**Объяснение**

`x = y` меняет адрес в указателе `x`, после чего оба указателя ссылаются на `b`. `*x = *y` копирует значение из `b` в `a`, а адреса указателей не меняются.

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

**Создадим файл rational.hpp**

```
class rational
{
private:
    long long nom;
    unsigned long long denom;

public:
    rational() : nom(0), denom(1)
    {
    }

public:
    rational(long long n, unsigned long long d) : nom(n), denom(d) {}

public:
    rational(long long n) : nom(n), denom(1) {}

    void print_rational();
};

void rational::print_rational()
{
    std::cout << nom << "/" << denom << std::endl;
}
```

**Создадим файл main.cpp**

```cpp
#include <iostream>
#include "rational.hpp"

int main()
{
    rational o;
    rational r = 3;
    rational s(-2, 3);
    rational t = r;

    std::cout << "o" << std::endl;
    o.print_rational();
    std::cout << "--------------------------" << std::endl;

    std::cout << "r = 3" << std::endl;
    r.print_rational();
    std::cout << "--------------------------" << std::endl;

    std::cout << "s(-2, 3)" << std::endl;
    s.print_rational();
    std::cout << "--------------------------" << std::endl;

    std::cout << "t = r" << std::endl;
    t.print_rational();

    return 0;
}
```

**Компиляция, запуск, проверка результата**

![Компиляция, запуск, проверка результата](06/media/1.png)

**Объяснение**

Отметим, что создание копии существующего экземпляра класса не требует явной декларации конструктора. Таким образом `t` будет самостоятельным экземпляром класса `rational` и возьмет значения полей из экземпляра `r`.

### Задание 7 **(2)**

*Напишите программу на Python в которой будет определяться
класс* **Point** *с двумя полями* **x** *и* **y**. *Класс должен содержать
конструктор и метод* **__str__** *для создания текстового представления
точки.*

*Напишите программу для проверки работы методов.*

*Выведите словарь полей объекта и ссылку на класс объекта, используя*
**__dict__** *и* **__class__**.

*В отчете опишите особенности объектной модели Python, которые видны из этого примера.*

**Создадим файл main.py**

```py
class Point:
    count = 0
    def __init__(self, x, y):
        Point.count += 1
        self.num = Point.count
        self.x = x
        self.y = y
    def __str__(self):
        return "Point №" + str(self.num) + ' ' + '(' + str(self.x) + ', ' + str(self.y) + ')'
    
a = Point(10, 0)
b = Point(20, 5)
c = Point(0, 10)

print(a, b, c)
print(a.__dict__, a.__class__)
print(Point.__dict__)
print(Point.__class__)
```

**Запуск, проверка результата**

![Запуск, проверка результата](07/media/1.png)

**Объяснение**

`__init__` - конструктор
`self` - объект, является первым параметром метода класса
`count` - считает количество объектов

В `Point` лежит `count`, `__init__`, `__str__`.

Из лекции, слайд 388:

*Класс — совокупность методов и полей. Поля класса являются общими для всех объектов этого класса. Объект в Python — это словарь из полей.*

Поля объекта хранятся в его словаре `__dict__`.

Таким образом, Python для ООП использовал тот же словарь. 

### Задание 8 **(2)**

*Напишите программу на Python в которой будет определяться класс*
**Rectangle** *с двумя полями типа* **Point**. *Точки задают левый верхний
и правый нижний угол прямоугольника. Класс должен содержать
конструктор и метод* **__str__** *для создания текстового представления
прямоугольника.* 

*Напишите программу для проверки работы методов.*

**Создадим файл main.py**

```py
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
```

**Запуск, проверка результата**

![Запуск, проверка результата](08/media/1.png)

**Объяснение**

Задание похоже на задание 7. Из интересного можно лишь отметить, что мы в конструкторе инициализировали поля `p1`, `p2` типом `Point`, которые хранят ссылки на объекты `Point`, поэтому при выводе `Rectangle` вызывается их метод `__str__`.

### Задание 9 **(2)**

*Добавьте в класс функцию для вычисления площади
прямоугольника. Функцию следует добавить не в момент
определения класса, а в процессе работы программы.*

*Проверьте работоспособность функции.*

*В отчете опишите особенности объектной модели Python, которые видны из этого примера.*

**Создадим файл main.py**

```py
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
```

**Запуск, проверка результата**

![Запуск, проверка результата](09/media/1.png)

**Объяснение**

Согласно лекции, слайд 388: *Поля в объект (в словарь) можно добавлять или удалять во время работы программы.Класс в Python — это тоже объект, принадлежащий классу type. Таким образом, состав класса тоже можно менять в ходе работы программы.*

В нашем случае мы добавили метод `calc_area` классу `Rectangle`.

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

**Создадим файл main.py**

```py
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

class Segment:
    def __init__(self, p1, p2):
        self.p1 = p1
        self.p2 = p2
    def __str__(self):
        return 'Segment: ' + str(self.p1) + ', ' + str(self.p2)
    def length(self):
        return ((self.p2.x - self.p1.x) ** 2 + (self.p2.y - self.p1.y) ** 2) ** 0.5

r = Rectangle(Point(1,2), Point(3,4))

print("До изменения типа: ")
print(r)
print(f"id: {id(r)}, Класс: {r.__class__}")
print("---------------------------------")

r.__class__ = Segment

print("После изменения типа: ")
print(r)
print(f"id: {id(r)}, Класс: {r.__class__}")
print(f"Длина отрезка: {r.length()}")
```

**Запуск, проверка результата**

![Запуск, проверка результата](10/media/1.png)

**Объяснение**

Как сказано в лекции на слайде 388: *Ссылку объекта на класс можно изменить, тогда будет считаться, что объект принадлежит другому классу.*

Таким образом, мы изменили класс объекта `r` с `Rectangle` на `Segment`. Сам объект остался тем же (тот же id), но после изменения доступен метод класса `Segment` `length`.

## Дополнительные задания

### Задание 1 **(20)**

*Напишите на языке С++ класс* **matrix** для работы с матрицами квадратного вида. Напишите методы для нахождения 
определителя матрицы, для сложения и умножения матриц, для умножения матрицы на число.
