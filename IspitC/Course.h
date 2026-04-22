#pragma once
#include <string>
using namespace std;

class Course {
private:
    int id;
    string title;

public:
    Course(int id, string title) : id(id), title(title) {}

    int getId() const { return id; }
    string getTitle() const { return title; }
};