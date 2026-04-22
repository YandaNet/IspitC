#pragma once
#include <string>
using namespace std;

class Person {
protected:
    string name;
public:
    Person(string name) : name(name) {}
    virtual void display() const = 0;
    string getName() const { return name; }
    virtual ~Person() {}
};