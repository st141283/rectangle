#pragma once

#include <iostream>

class Rectangle {
private:
	int x0;
	int y0;
	int w;
	int h;
public:
	Rectangle(int x, int y, int width, int height) : x0(x), y0(y) {
		if (width < 0) { width = -width; }
		if (height < 0) { height = -height; }
		w = width;
		h = height;
	}
	int area() const { return h * w; }
	int left() const { return x0; }
	int right() const { return x0 + w; }
	int top() const { return y0; }
	int bottom() const { return y0 + h; }
};

std::ostream& operator<<(std::ostream& out, const Rectangle& x);
