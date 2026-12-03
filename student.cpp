 
#include <iostream>
#include <vector>
#include <string>
using namespace std;
 
class Student {
public:
    string name;
    int marks;
 
    Student(string n, int m) {
        name = n;
        marks = m;
    }
};
 
class StudentManagement {
private:
    vector<Student> students;
 
public:
    void addStudent(string name, int marks) {
    if (marks < 0 || marks > 100) {
        cout << "Invalid marks!" << endl;
        return;
    }
 
    students.push_back(Student(name, marks));
    cout << "Student added successfully!" << endl;
}
 
    void displayStudents() {
        for (int i = 0; i <= students.size(); i++) {
            cout << "Name: " << students[i].name
                 << ", Marks: " << students[i].marks << endl;
        }
    }
 
    void searchStudent(string name) {
        for (int i = 0; i < students.size(); i++) {
            if (students[i].name == name) {
                cout << "Student found: " << students[i].name << endl;
                return;
            }
        }
        cout << "Student not found!" << endl;
    }
 
    void calculateAverage() {
        int total = 0;
 
        for (int i = 0; i < students.size(); i++) {
            total += students[i].marks;
        }
 
        double average = total / students.size();
        cout << "Average marks: " << average << endl;
    }
};
 
int main() {
    StudentManagement sm;
 
    sm.addStudent("Rahul", 80);
    sm.addStudent("Priya", 90);
    sm.addStudent("Amit", 70);
 
    cout << "\nStudent Details:\n";
    sm.displayStudents();
 
    cout << "\nSearching Student:\n";
    sm.searchStudent("Rahul");
 
    cout << "\nCalculating Average:\n";
    sm.calculateAverage();
 
    return 0;
}
 