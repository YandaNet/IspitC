#pragma once
#include "Course.h"
#include <vector>
#include <iostream>

class CourseManager {
private:
    vector<Course> courses;

public:
    void addCourse(Course c) {
        courses.push_back(c);
    }

    void showCourses() {
        for (auto& c : courses)
            cout << c.getId() << " " << c.getTitle() << endl;
    }
};