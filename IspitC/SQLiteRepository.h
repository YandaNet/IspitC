#pragma once
#include "IRepository.h"
#include "Student.h"
#include <sqlite3.h>
#include <iostream>
#include <vector>

using namespace std;

class SQLiteRepository : public IRepository {
private:
    sqlite3* db;

public:
    SQLiteRepository() {
        if (sqlite3_open("study.db", &db)) {
            cerr << "Cannot open DB\n";
        }
        else {
            createTables();
        }
    }

    void createTables() {
        const char* sql =
            "CREATE TABLE IF NOT EXISTS Students (id INTEGER PRIMARY KEY, name TEXT);";

        char* errMsg = 0;

        if (sqlite3_exec(db, sql, 0, 0, &errMsg) != SQLITE_OK) {
            cerr << "SQL error: " << errMsg << endl;
            sqlite3_free(errMsg);
        }
    }

    void insertStudent(const Student& s) {
        string sql = "INSERT INTO Students (id, name) VALUES (" +to_string(s.getId()) + ", '" + s.getName() + "');";

        char* errMsg = 0;

        if (sqlite3_exec(db, sql.c_str(), 0, 0, &errMsg) != SQLITE_OK) {
            cerr << "Insert error: " << errMsg << endl;
            sqlite3_free(errMsg);
        }
        else {
            cout << "Student saved!\n";
        }
    }

	static int callback(void* data, int argc, char** argv, char** colName) { // чесно не пам'ятаю як працює цей callback, але так треба для sqlite3_exec
        vector<Student>* students = static_cast<vector<Student>*>(data);

        int id = atoi(argv[0]);
        string name = argv[1];

        students->push_back(Student(id, name));

        return 0;
    }

    vector<Student> getStudents() {
        vector<Student> students;

        const char* sql = "SELECT id, name FROM Students;";
        char* errMsg = 0;

        if (sqlite3_exec(db, sql, callback, &students, &errMsg) != SQLITE_OK) {
            cerr << "Select error: " << errMsg << endl;
            sqlite3_free(errMsg);
        }

        return students;
    }

    void save() override {
        cout << "Use insertStudent()\n";
    }

    void load() override {
        cout << "Use getStudents()\n";
    }

    ~SQLiteRepository() {
        sqlite3_close(db);
    }
};