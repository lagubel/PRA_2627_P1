#ifndef SQUARE_H
#define SQUARE_H

#include <iostream>
#include "Rectangle.h"

class Square : public Rectangle {
private:
    static bool check(Point2D* vertices);

public:
    Square();
    Square(std::string color, Point2D* vertices);

    void set_vertices(Point2D* vertices) override;
    using Rectangle::print;
    void print(std::ostream &out) const override;

    friend std::ostream& operator<<(std::ostream &out, const Square &s);
};

#endif
