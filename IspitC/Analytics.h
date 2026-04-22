#pragma once
#include "Student.h"
#include <vector>
#include <algorithm>

class Analytics {
public:
    static void topStudents(vector<Student> students, int topN) {
       sort(students.begin(), students.end(), [] (const Student& a, const Student& b) {return a.getAverage() > b.getAverage();});

        for (int i = 0; i < topN && i < students.size(); i++)
            students[i].display();
    }
};