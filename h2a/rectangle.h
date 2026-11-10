#ifndef RECTANGLE_H
#define RECTANGLE_H

class Rectangle
{
public:
    void setWidth(double newWidth);
    void setHeight(double newHeight);
    double getArea() const;
    double getCircum() const;

private:
    double width = 0.0;
    double height = 0.0;
};

#endif
