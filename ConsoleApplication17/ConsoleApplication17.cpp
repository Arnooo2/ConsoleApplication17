#include <iostream>
using namespace std;

//TASK 6
class Student {
    string name;
public:
    Student(const string& n) : name(n) {}
    string getName() const { return name; }
};

class University {
    Student* student;
public:
    University(Student* s) : student(s) {}
    void showStudent() const {
        cout << "Student: " << student->getName() << endl;
    }
};

//TASK 7
class Employee {
    string name;
public:
    Employee(const string& n) : name(n) {}
    string getName() const { return name; }
};

class Company {
    Employee** employees;
    int n;
public:
    Company(Employee** e, int count) : employees(e), n(count) {}
    void listEmployees() const {
        for (int i = 0; i < n; i++)
            cout << "Employee: " << employees[i]->getName() << endl;
    }
};

//TASK 8
class Player {
    string name;
public:
    Player(const string& n) : name(n) {}
    string getName() const { return name; }
};

class Team {
    Player** players;
    int n;
public:
    Team(Player** p, int count) : players(p), n(count) {}
    void showPlayers() const {
        for (int i = 0; i < n; i++)
            cout << "Player: " << players[i]->getName() << endl;
    }
};

//TASK 9
class Person {
    string name;
public:
    Person(const string& n) : name(n) {}
    string getName() const { return name; }
};

class House {
    Person** residents;
    int n;
public:
    House(Person** r, int count) : residents(r), n(count) {}
    void showResidents() const {
        for (int i = 0; i < n; i++)
            cout << "Resident: " << residents[i]->getName() << endl;
    }
};

//TASK 10
class Pupil {
    string name;
public:
    Pupil(const string& n) : name(n) {}
    string getName() const { return name; }
};

class Classroom {
    Pupil** pupils;
    int n;
public:
    Classroom(Pupil** p, int count) : pupils(p), n(count) {}
    void showPupils() const {
        for (int i = 0; i < n; i++)
            cout << "Pupil: " << pupils[i]->getName() << endl;
    }
};

//TASK 11
class Chapter {
    string title;
public:
    Chapter() : title() {} 
    Chapter(const string& t) : title(t) {}
    string getTitle() const { return title; }
};

class Book {
    Chapter* chapters;
    int n;
public:
    Book(int count, Chapter* c) : n(count), chapters(c) {};
    void showChapters() const {
        for (int i = 0; i < n; i++)
            cout << "Chapter: " << chapters[i].getTitle() << endl;
    }
    ~Book() { delete[] chapters; }
};


int main()
{
    
    /*Student s1("Yarik");
    University u(&s1);
    u.showStudent();*/

    /*Employee* e[3] = { new Employee("Yarik"), new Employee("Yaroslav"), new Employee("Yarok") };
    Company c(e, 3);
    c.listEmployees();*/

    /*Player* p[2] = { new Player("Yarik"), new Player("Yaroslav") };
    Team t(p, 2);
    t.showPlayers();*/

    /*Person* h[2] = { new Person("Yarik"), new Person("Yaroslav") };
    House house(h, 2);
    house.showResidents();*/

    /*Pupil* pupils[2] = { new Pupil("Yrik"), new Pupil("Yaroslav") };
    Classroom cls(pupils, 2);
    cls.showPupils();*/

	Chapter* ch = new Chapter[3]{ Chapter("Chapter 1"), Chapter("Chapter 2"), Chapter("Final Chapter") };
    Book b(3, ch);
    b.showChapters();
}

