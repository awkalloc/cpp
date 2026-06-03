#include "Point.hpp"

Point::Point(void) : x(Fixed()), y(Fixed())
{
}

Point::Point(const float x, const float y) : x(Fixed(x)), y(Fixed(y))
{
}

Point::Point(const Point &point) : x(point.x), y(point.y)
{
}

Point::~Point(void)
{
}

Point &Point::operator=(const Point &point)
{
	(void)point;
	return (*this);
}

Fixed Point::get_X(void) const
{
	return (this->x);
}

Fixed Point::get_Y(void) const
{
	return (this->y);
}
