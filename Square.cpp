#include <iostream>
#include <stdexcept>
#include "Square.h"

bool Square::check(Point2D* v) {
    double d = Point2D::distance(v[0], v[1]);
    return Point2D::distance(v[1], v[2]) == d
        && Point2D::distance(v[2], v[3]) == d
        && Point2D::distance(v[3], v[0]) == d;
}

Square::Square() : Rectangle() {
    vs[0] = Point2D(-1, 1);
    vs[1] = Point2D(1, 1);
    vs[2] = Point2D(1, -1);
    vs[3] = Point2D(-1, -1);
}

Square::Square(std::string color, Point2D* vertices) : Rectangle(color, vertices) {
    if (!check(vertices))
        throw std::invalid_argument("Los vertices no forman un cuadrado");
}

void Square::set_vertices(Point2D* vertices) {
    if (!check(vertices))
        throw std::invalid_argument("Los vertices no forman un cuadrado");
    for (int i = 0; i < N_VERTICES; i++)
        vs[i] = vertices[i];
}

std::ostream& operator<<(std::ostream &out, const Square &square) {
    out << "[Square: color = " << square.color;
    for (int i = 0; i < Square::N_VERTICES; i++)
        out << "; v" << i << " = " << square.vs[i];
    out << "]";
    return out;
}

void Square::print() {
    std::cout << *this << std::endl;   // reaprovecha operator<<
}
