#pragma once
#include "Student.h"
#include <vector>
#include <algorithm>
#include <iostream>

class StudentManager {
private:
    vector<Student> students;

public:
    void addStudent(Student s) {
        students.push_back(s);
    }

    void addGrade(int id, double grade) {
        for (auto& s : students)
            if (s.getId() == id) {
                s.addGrade(grade);
            }
                
    }

    void showAll() {
        for (auto& s : students) {
            s.display();
        }
            
    }

    vector<Student> getAll() 
    { 
        return students; 
    }

    void sortByRating() {
        sort(students.begin(), students.end(), [] (const Student& a, const Student& b) {return a.getAverage() > b.getAverage();});
    }

    void findByName(string name) {
        for (auto& s : students)
            if (s.getName() == name) {
                s.display();
            }
                
    }

    void filterByAverage(double minAvg) {
        for (auto& s : students)
            if (s.getAverage() >= minAvg) {
                s.display();
            }
    }
};