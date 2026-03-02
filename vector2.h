#ifndef VECTOR_VECTOR2_H
#define VECTOR_VECTOR2_H
#include <cmath>
#include <iosfwd>
#include <sstream>

class vector2 {
    float x, y;

public:
    vector2() : x(0), y(0) {
    }

    vector2(float _x, float _y) : x(_x), y(_y) {
    }

    float get_length() const {
        return sqrt(x * x + y * y);
    }

    vector2 normalise() {
        float len = get_length();
        if (len == 0) return *this;
        return vector2(x / len, y / len);
    }

    vector2 &operator+=(const vector2 &other) {
        x += other.x,
                y += other.y;
        return *this;
    }

    vector2 &operator-=(const vector2 &other) {
        x -= other.x,
                y -= other.y;
        return *this;
    }

    vector2 &operator*=(const vector2 &other) {
        x *= other.x,
                y *= other.y;
        return *this;
    }

    vector2 &operator*=(float scalar) {
        x *= scalar;
        y *= scalar;
        return *this;
    }

    vector2 &operator/=(const vector2 &other) {
        x /= other.x,
                y /= other.y;
        return *this;
    }

    friend std::ostream &operator<<(std::ostream &os, const vector2 &v) {
        return os << '(' << v.x << ", " << v.y << ')';
    }

    friend std::istream &operator >>(std::istream &iss, vector2 &v) {
        return iss >> v.x >> v.y;
    }

    operator std::string() {
        std::ostringstream res;
        res << '(' << x << ", " << y << ')';
        return res.str();
    }

    vector2(const std::string &str) {
        std::istringstream iss(str);
        char brace1, comma, brace2;
        int x, y;
        iss >> brace1 >> x >> comma >> y >> brace2;
        if (brace1 != '(' || brace2 != ')' || comma != ',') {
            throw std::invalid_argument("Can't parse it to string");
        }
        this->x = x;
        this->y = y;
    }
};

vector2 operator+(vector2 right, const vector2 &left) {
    return right += left;
}

vector2 operator-(vector2 right, const vector2 &left) {
    return right -= left;
}

vector2 operator*(vector2 right, const vector2 &left) {
    return right *= left;
}

vector2 operator*(vector2 left, float scalar) {
    return left *= scalar;
}

vector2 operator/(vector2 right, const vector2 &left) {
    return right /= left;
}

#endif //VECTOR_VECTOR2_H
