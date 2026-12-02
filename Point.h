
#ifndef LAB4_POINT_H_
#define LAB4_POINT_H_

#include <iosfwd>

class Point {
public:
    Point();
    Point(double x, double y);
    Point(const Point& other);

    double GetX() const;
    double GetY() const;

    void SetX(double value);
    void SetY(double value);

    double DistanceToOrigin() const;

    Point& operator--();
    Point operator--(int);

    Point operator-() const;
    Point operator-(int value) const;
    double operator-(const Point& other) const;

    operator int() const;
    explicit operator double() const;

    friend std::ostream& operator<<(std::ostream& out,
                                    const Point& point);

private:
    static bool IsValid(double value);

    double x_;
    double y_;
};

#endif  // LAB4_POINT_H_
