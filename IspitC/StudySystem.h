#pragma once
#include "StudentManager.h"
#include "CourseManager.h"
#include "SQLiteRepository.h"
#include "Analytics.h"
#include <iostream>

using namespace std;

class StudySystem {
private:
    StudentManager sm;
    CourseManager cm;
    SQLiteRepository repo;

public:
    void run() {
        int ch;

        do {
            cout << "\n========== STUDY PROGRESS TRACKER ==========";
            cout << "1. Add Student" << endl;
            cout << "2. Add Grade" << endl;
            cout << "3. Show All Students" << endl;
            cout << "4. Sort Students (by rating)" << endl;
            cout << "5. Find Student by Name" << endl;
            cout << "6. Filter by Average Score" << endl;
            cout << "7. Show Top Students" << endl;
            cout << "8. Add Course" << endl;
            cout << "9. Show Courses" << endl;
            cout << "0. Exit" << endl;
            cout << "===========================================" << endl;
            cout << "Choose option: ";

            cin >> ch;

            if (ch == 1) {
                int id; string name;
                cin >> id >> name;

                Student s(id, name);
                sm.addStudent(s);

                repo.insertStudent(s); 
}

            else if (ch == 2) {
                int id; double g;
                cin >> id >> g;
                sm.addGrade(id, g);
            }

            else if (ch == 3) {
                sm.showAll();
            }

            else if (ch == 4) {
                sm.sortByRating();
            }

            else if (ch == 5) {
                string name; cin >> name;
                sm.findByName(name);
            }

            else if (ch == 6) {
                double avg; cin >> avg;
                sm.filterByAverage(avg);
            }

            else if (ch == 7) {
                Analytics::topStudents(sm.getAll(), 3);
            }

            else if (ch == 8) {
                int id; string title;
                cin >> id >> title;
                cm.addCourse(Course(id, title));
            }

            else if (ch == 9){ 
                cm.showCourses();
            }

        } while (ch != 0);
    }
};