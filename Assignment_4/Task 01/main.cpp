#include <iostream>
#include "Employee.h"

using namespace std;

int main() {
    cout << "TASK 01: EMPLOYEE SALARY SYSTEM\n";

    Employee emp1(101, "Ali Hassan", "Senior Software Engineer", 100, 52);
    Employee emp2(102, "Sara Ahmed", "UI/UX Designer", 120, 40);
    Employee emp3(103, "Omar Khalid", "Junior Developer", 80, 30);

    cout << "=== Employee Details and Salary Calculations ===\n\n";
    emp1.displayInfo();
    emp2.displayInfo();
    emp3.displayInfo();

    return 0;
}