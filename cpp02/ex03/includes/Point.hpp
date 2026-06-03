#ifndef POINT_HPP
# define POINT_HPP

#include "Fixed.hpp"

class Point{
	
	private:
			Fixed const x;
			Fixed const y;

	public:
			Point(void);
			Point(const float x, const float y);
			Point(const Point &point);
			Point &operator=(const Point &point);
			~Point(void);
			Fixed get_X(void) const;
			Fixed get_Y(void) const;
};

bool	bsp(Point const a, Point const b, Point const c, Point const point);

#endif
