#pragma once

class Enrollment {
public:
    int studentId;
    int courseId;

    Enrollment(int s, int c) : studentId(s), courseId(c) {}
};