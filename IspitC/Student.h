#pragma once
#include "Person.h"
#include <vector>
#include <iostream>

class Student : public Person {
private:
    int id;
    vector<double> grades;

public:
    Student(int id, string name) : Person(name), id(id) {}

    int getId() const { return id; }

    void addGrade(double g) {
        grades.push_back(g);
    }

    double getAverage() const {
        if (grades.empty()) return 0;
        double sum = 0;
        for (double g : grades) {
            sum += g;
        }
        return sum / grades.size();
    }

    void display() const override {
        cout << "ID: " << id << " Name: " << name << " Avg: " << getAverage() << endl;
    }

    bool operator<(const Student& other) const {
        return getAverage() < other.getAverage();
    }
};