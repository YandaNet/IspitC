#pragma once

class Grade {
public:
    int studentId;
    int courseId;
    double value;

    Grade(int s, int c, double v)
        : studentId(s), courseId(c), value(v) {}
};