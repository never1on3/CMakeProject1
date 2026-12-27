#include "geometry/geometry.hpp"

#include <cassert>
#include <cmath>
#include <iostream>

namespace {
bool nearly_equal(double a, double b) {
    return std::abs(a - b) < 1e-9;
}
}

int main() {
    using geometry::Point;

    assert(nearly_equal(geometry::distance(Point{0, 0}, Point{3, 4}), 5.0));

    const Point path[]{{0, 0}, {3, 0}, {3, 4}};
    assert(nearly_equal(geometry::polyline_length(path, 3), 7.0));
    assert(nearly_equal(geometry::polyline_length(path, 1), 0.0));
    assert(nearly_equal(geometry::polyline_length(nullptr, 0), 0.0));

	assert(nearly_equal(geometry::rectangle_area(3.0, 4.0), 12.0));
    assert(nearly_equal(geometry::rectangle_area(2.5, 12.5), 31.5));
	assert(nearly_equal(geometry::rectangle_area(0.0, 0.0), 0.0));
    std::cout << "All geometry tests passed.\n";
}
