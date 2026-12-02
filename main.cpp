
#include "Point.h"

#include <cmath>
#include <iostream>
#include <limits>
#include <stdexcept>

double ReadNumber(const char* message) {
  double value;

  while (true) {
    std::cout << message;

    if (std::cin >> value && std::isfinite(value)) {
      return value;
    }

    std::cout << "Ошибка! Введите конечное число.\n";

    std::cin.clear();
    std::cin.ignore(
        std::numeric_limits<std::streamsize>::max(),
        '\n');
  }
}

int ReadInteger(const char* message) {
  int value;

  while (true) {
    std::cout << message;

    if (std::cin >> value) {
      return value;
    }

    std::cout << "Ошибка! Введите целое число.\n";

    std::cin.clear();
    std::cin.ignore(
        std::numeric_limits<std::streamsize>::max(),
        '\n');
  }
}

int main() {
  std::cout << "Лабораторная работа 4. Вариант 9\n\n";

  Point a;

  std::cout << "Точка по умолчанию: " << a << '\n';

  a.SetX(ReadNumber("Введите координату X: "));
  a.SetY(ReadNumber("Введите координату Y: "));

  std::cout << "Точка после изменения: " << a << '\n';

  std::cout << "\nКоордината X: " << a.GetX() << '\n';
  std::cout << "Координата Y: " << a.GetY() << '\n';

  const double x = ReadNumber(
      "\nВведите X второй точки: ");
  const double y = ReadNumber(
      "Введите Y второй точки: ");

  Point b(x, y);

  std::cout << "Вторая точка: " << b << '\n';

  Point c(b);

  std::cout << "Копия второй точки: " << c << '\n';

  std::cout << "\nРасстояние первой точки до начала координат: "
            << a.DistanceToOrigin() << '\n';

  std::cout << "Расстояние между точками: "
            << (a - b) << '\n';

  std::cout << "\nУнарный минус (координаты меняются местами): "
            << -a << '\n';

  Point prefix_point(a);

  std::cout << "\nДо префиксного декремента: "
            << prefix_point << '\n';

  --prefix_point;

  std::cout << "После префиксного декремента: "
            << prefix_point << '\n';

  Point postfix_point(a);

  std::cout << "\nДо постфиксного декремента: "
            << postfix_point << '\n';

  Point old_point = postfix_point--;

  std::cout << "Возвращённая старая точка: "
            << old_point << '\n';

  std::cout << "После постфиксного декремента: "
            << postfix_point << '\n';

  const int number = ReadInteger(
      "\nВведите целое число для вычитания из X: ");

  Point result = a - number;

  std::cout << "Результат вычитания: "
            << result << '\n';

  try {
    const int x_integer_part = a;

    std::cout << "\nНеявное преобразование Point в int "
              << "(целая часть X): "
              << x_integer_part << '\n';
  } catch (const std::out_of_range& error) {
    std::cout << "\nНе удалось преобразовать X в int: "
              << error.what() << '\n';
  }

  std::cout << "Явное преобразование Point в double "
            << "(координата Y): "
            << static_cast<double>(a) << '\n';

  std::cout << "\nДемонстрация методов и операций "
            << "варианта 9 завершена.\n";

  return 0;
}
