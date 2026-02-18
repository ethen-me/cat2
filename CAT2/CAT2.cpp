#include <iostream>
#include <string>
using namespace std;

// Base class to represent a person (used for abstraction)
class Person {
protected:
    int id;
    string name;

public:
    Person(int i, string n) {
        id = i;
        name = n;
    }

    // This function must be implemented in child classes
    virtual void showDetails() = 0;
};

// Course class to store course details
class Course {
private:
    string cname;
    string ccode;

public:
    Course(string n, string c) {
        cname = n;
        ccode = c;
    }

    // Returns course name and code together
    string getInfo() {
        return cname + " - " + ccode;
    }
};

// Student class inherits from Person (Inheritance)
class Student : public Person {
private:
    Course course;
    float marks;

public:
    Student(int i, string n, Course c, float m) : Person(i, n), course(c) {
        marks = m;
    }

    // Getter and setter for marks (Encapsulation)
    float getMarks() {
        return marks;
    }

    void setMarks(float m) {
        marks = m;
    }

    // Function to calculate grade
    char grade() {
        if (marks >= 70) return 'A';
        else if (marks >= 60) return 'B';
        else if (marks >= 50) return 'C';
        else if (marks >= 40) return 'D';
        else return 'F';
    }

    // This function overrides the one in Person (Polymorphism)
    void showDetails() override {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Course: " << course.getInfo() << endl;
        cout << "Marks: " << marks << endl;
        cout << "Grade: " << grade() << endl;
    }
};

int main() {
    // Creating a course object
    Course c1("SOFTWARE DESIGN", "BSD213");

    // Creating a student object (name changed to ETHEN)
    Student s1(12345, "ETHEN", c1, 75);

    // Display student details
    s1.showDetails();

    return 0;
}
