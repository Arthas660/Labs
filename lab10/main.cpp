#include "main.hpp"
#include <cmath>
Vector2D::Vector2D(double x, double y) :_x{ x }, _y{ y } {};

double Vector2D::getX()const{
	return _x;
}

double Vector2D::getY()const{
	return _y;
}

double Vector2D::length()const {
	return std::hypot(_x, _y);
}

Vector2D Vector2D::normalized() const {
    double len = length();
    if (len != 0.0) {
        return Vector2D{ _x / len, _y / len };
    }
    return Vector2D{ 0.0, 0.0 };
}
std::ostream& operator<<(std::ostream& out, const Vector2D& value){
    out << value._x << ' ' << value._y;
    return out;
}

std::istream& operator>>(std::istream& in, Vector2D& value) {
    in >> value._x >> value._y;
    return in;
}

Vector2D Vector2D::operator+(const Vector2D& other) const{
    return Vector2D(_x + other._x, _y + other._y);
}

Vector2D Vector2D::operator-(const Vector2D& other)const {
    return Vector2D(_x - other._x, _y - other._y);
}

double Vector2D::operator*(const Vector2D& other) const {
    return _x * other._x + _y * other._y;
}

Vector2D Vector2D::operator*(double scalar) const {
    return Vector2D(_x * scalar, _y * scalar);
}

bool Vector2D::operator==(const Vector2D& other) const {
    return _x == other._x && _y == other._y;
}

bool Vector2D::operator!=(const Vector2D& other) const {
    return !(*this == other);
}

Vector2D operator*(double scalar, const Vector2D& value) {
    return value * scalar;
}

int main() {
    Vector2D a(3.0, 4.0);
    Vector2D b(1.0, 2.0);
    Vector2D zero;

    std::cout << "a = " << a << '\n';
    std::cout << "b = " << b << '\n';
    std::cout << "Length of a: " << a.length() << '\n';
    std::cout << "Normalized a: " << a.normalized() << '\n';
    std::cout << "Normalized zero: " << zero.normalized() << '\n';

    std::cout << "a + b = " << (a + b) << '\n';
    std::cout << "a - b = " << (a - b) << '\n';
    std::cout << "a * b (dot product) = " << (a * b) << '\n';
    std::cout << "a * 2.0 = " << (a * 2.0) << '\n';
    std::cout << "2.0 * a = " << (2.0 * a) << '\n';

    std::cout << "a == b: " << (a == b) << '\n';
    std::cout << "a != b: " << (a != b) << '\n';

    Vector2D inputVec;
    std::cout << "Enter x and y: ";
    if (std::cin >> inputVec) {
        std::cout << "You entered: " << inputVec << '\n';
    }
    return 0;
}
