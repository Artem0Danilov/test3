#include <iostream>

class Point {
    int x;
    int y;
public:
    Point(int x, int y) : x(x), y(y) {}
};

template <typename T>
class MyVector {
private:
    T* data_ = nullptr;
    size_t size_ = 0;
    size_t capacity_ = 0;
public:
    MyVector() = default;
    
    explicit MyVector(size_t n) 
      : size_(n), 
        capacity_(n) {
            data_ = new T[capacity_];
        }
    
};

int main() {
    MyVector<Point> v(5);
}