#include <iostream>
#include <string>

using namespace std;

//1.Class Date
class Date {
private:
    int month;
    int day;
    int year;

    string getMonthName() const {
        string months[] = { "", "January", "February", "March", "April", 
                            "May", "June", "July", "August", 
                            "September", "October", "November", "December" };
        if (month >= 1 && month <= 12) {
            return months[month];
        }
        return "Unknown";
    }

public:
    Date() : month(1), day(1), year(2000) {}

    Date(int m, int d, int y) : month(1), day(1), year(2000) {
        setMonth(m);
        setDay(d);
        setYear(y);
    }

    bool setMonth(int m) {
        if (m >= 1 && m <= 12) {
            month = m;
            return true;
        }
        cout << "[Invalid Month Rejected]: " << m << " (Must be 1-12)" << endl;
        return false;
    }

    bool setDay(int d) {
        if (d >= 1 && d <= 31) {
            day = d;
            return true;
        }
        cout << "[Invalid Day Rejected]: " << d << " (Must be 1-31)" << endl;
        return false;
    }

    void setYear(int y) { year = y; }

    int getMonth() const { return month; }
    int getDay() const { return day; }
    int getYear() const { return year; }

    void printF1() const {
        cout << month << "/" << day << "/" << year << endl;
    }

    void printF2() const {
        cout << getMonthName() << " " << day << ", " << year << endl;
    }

    void printF3() const {
        cout << day << " " << getMonthName() << " " << year << endl;
    }
};

//2.Class Employee

class Employee {
private:
    string name;
    int idNumber;
    string department;
    string position;

public:
    Employee(string n, int id, string dept, string pos)
        : name(n.empty() ? "Unassigned" : n),
          idNumber(id > 0 ? id : 0),
          department(dept),
          position(pos) {}

    Employee(string n, int id)
        : name(n.empty() ? "Unassigned" : n),
          idNumber(id > 0 ? id : 0),
          department(""),
          position("") {}

    Employee() : name(""), idNumber(0), department(""), position("") {}

    void setName(string n) { name = n; }
    void setIdNumber(int id) { if (id >= 0) idNumber = id; }
    void setDepartment(string dept) { department = dept; }
    void setPosition(string pos) { position = pos; }

    string getName() const { return name; }
    int getIdNumber() const { return idNumber; }
    string getDepartment() const { return department; }
    string getPosition() const { return position; }

    void display() const {
    cout << name << " | "
         << idNumber << " | "
         << (department.empty() ? "N/A" : department) << " | "
         << (position.empty() ? "N/A" : position) << endl;
    }
};

int main() {
    cout << "TASK 01: DATE CLASS\n";

    Date d1(12, 25, 2012);
    cout << "Format 1: "; d1.printF1();
    cout << "Format 2: "; d1.printF2();
    cout << "Format 3: "; d1.printF3();

    cout <<endl;
    cout << "TASK 01: EMPLOYEE CLASS\n";

    Employee emp1("Susan Meyers", 47899, "Accounting", "Vice President");
    Employee emp2("Mark Jones", 39119, "IT", "Programmer");
    Employee emp3("Jay Rogers", 81447, "Manufacturing", "Engineer");
    Employee emp4("Lionel Messi", 52362, "HR", "Manager");
    Employee emp5("Roger Federer", 54124, "Finance", "Auditor");

    cout << "Name | ID Number | Department | Position\n";

    emp1.display();
    emp2.display();
    emp3.display();
    emp4.display();
    emp5.display();

    return 0;
}