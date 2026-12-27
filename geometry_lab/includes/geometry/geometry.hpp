#pragma once

namespace geometry 
{

struct Point 
{
    double x{};
    double y{};
};

double distance(const Point& a, const Point& b);
double polyline_length(const Point* points, int count);

// Assignment: declare rectangle_area(width, height) here.
double rectangle_area(double width, double height);

} // namespace geometry
