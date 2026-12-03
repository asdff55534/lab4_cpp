
#include "Point.h"

#include <cmath>
#include <limits>
#include <ostream>
#include <stdexcept>

bool Point::IsValid(double value) {
    return std::isfinite(value);
}

Point::Point() : x_(0.0), y_(0.0) {}

Point::Point(double x, double y) : x_(x), y_(y) {
    if (!IsValid(x_) || !IsValid(y_)) {
        throw std::invalid_argument(
            "Координаты должны быть конечными числами");
    }
}

Point::Point(const Point& other)
    : x_(other.x_), y_(other.y_) {}

double Point::GetX() const {
    return x_;
}

double Point::GetY() const {
    return y_;
}

void Point::SetX(double value) {
    if (!IsValid(value)) {
        throw std::invalid_argument(
            "Координата X должна быть конечным числом");
    }

    x_ = value;
}

void Point::SetY(double value) {
    if (!IsValid(value)) {
        throw std::invalid_argument(
            "Координата Y должна быть конечным числом");
    }

    y_ = value;
}

double Point::DistanceToOrigin() const {
    return std::hypot(x_, y_);
}

Point& Point::operator--() {
    --x_;
    --y_;

    return *this;
}

Point Point::operator--(int) {
    Point old_point(*this);

    --x_;
    --y_;

    return old_point;
}

Point Point::operator-() const {
    return Point(y_, x_);
}

Point Point::operator-(int value) const {
    return Point(x_ - value, y_);
}

double Point::operator-(const Point& other) const {
    return std::hypot(
        x_ - other.x_,
        y_ - other.y_);
}

Point::operator int() const {
    const long double value = static_cast<long double>(x_);

    if (value < std::numeric_limits<int>::min() ||
        value > std::numeric_limits<int>::max()) {
        throw std::out_of_range(
            "Координата X находится за пределами диапазона типа int");
        }

    return static_cast<int>(x_);
}

Point::operator double() const {
    return y_;
}

std::ostream& operator<<(std::ostream& out,
                         const Point& point) {
    out << "Точка (x=" << point.x_
        << ", y=" << point.y_ << ')';

    return out;
}
