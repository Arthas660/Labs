#pragma once
#include <iostream>

class Vector2D {
private:
	double _x{ 0.0 };
	double _y{ 0.0 };
public:
	explicit Vector2D(double x = 0.0, double y = 0.0);
	double getX() const;
	double getY() const;
	double length() const;
	Vector2D normalized() const;

	friend std::ostream& operator<<(std::ostream& out, const Vector2D& value);
	friend std::istream& operator>>(std::istream& in, Vector2D& value);

	bool operator==(const Vector2D&other)const;
	bool operator!=(const Vector2D& other)const;

	Vector2D operator+(const Vector2D& other)const;
	Vector2D operator-(const Vector2D& other) const;

	double operator*(const Vector2D& other) const;
	Vector2D operator*(double scalar) const;
};

Vector2D operator*(double scalar, const Vector2D& value);
