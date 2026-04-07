#include "rectangle.h"

std::ostream& operator<<(std::ostream& out, const Rectangle& x) {
	out << "lt(" << x.left() << ", " << x.top() << ") -> rb "
		<< x.right() << ", " << x.bottom() << ")";
	return out;
}