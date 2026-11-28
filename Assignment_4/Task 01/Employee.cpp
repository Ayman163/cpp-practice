#include "Employee.h"

Employee::Employee()
    : EmployeeId(0),
      name("Unassigned"),
      designation("Staff"),
      hourlyPayRate(0),
      numberOfHoursWorked(0),
      WEEKLY_WORKING_HOURS(40) {}

Employee::Employee(int id, string n, string desig, int rate, int hours)
    : WEEKLY_WORKING_HOURS(40) {
    setEmployeeId(id);
    setName(n);
    setDesignation(desig);
    setHourlyPayRate(rate);
    setNumberOfHoursWorked(hours);
}

Employee::~Employee() {
    cout << "[Destructor]: Employee object ID " << EmployeeId << " destroyed." << endl;
}

bool Employee::setEmployeeId(int id) {
    if (id >= 0) {
        EmployeeId = id;
        return true;
    }
    EmployeeId = 0;
    return false;
}

bool Employee::setName(string n) {
    if (!n.empty()) {
        name = n;
        return true;
    }
    name = "Unassigned";
    return false;
}

bool Employee::setDesignation(string desig) {
    if (!desig.empty()) {
        designation = desig;
        return true;
    }
    designation = "Staff";
    return false;
}

bool Employee::setHourlyPayRate(int rate) {
    if (rate >= 0) {
        hourlyPayRate = rate;
        return true;
    }
    hourlyPayRate = 0;
    return false;
}

bool Employee::setNumberOfHoursWorked(int hours) {
    if (hours >= 0) {
        numberOfHoursWorked = hours;
        return true;
    }
    numberOfHoursWorked = 0;
    return false;
}

int Employee::getEmployeeId() const { return EmployeeId; }
string Employee::getName() const { return name; }
string Employee::getDesignation() const { return designation; }
int Employee::getHourlyPayRate() const { return hourlyPayRate; }
int Employee::getNumberOfHoursWorked() const { return numberOfHoursWorked; }

int Employee::calculateOverTime() const {
    if (numberOfHoursWorked > WEEKLY_WORKING_HOURS) {
        int extraHours = numberOfHoursWorked - WEEKLY_WORKING_HOURS;
        return static_cast<int>(extraHours * (hourlyPayRate * 1.5));
    }
    return 0;
}

int Employee::calculateWeeklySalary() const {
    if (numberOfHoursWorked <= WEEKLY_WORKING_HOURS) {
        return numberOfHoursWorked * hourlyPayRate;
    } else {
        int regularPay = WEEKLY_WORKING_HOURS * hourlyPayRate;
        return regularPay + calculateOverTime();
    }
}

int Employee::calculateMonthlySalary() const {
    return calculateWeeklySalary() * 4;
}

void Employee::displayInfo() const {
    cout << "ID: " << EmployeeId
         << " | Name: " << name
         << " | Designation: " << designation
         << " | Rate: Rs. " << hourlyPayRate << "/hr"
         << " | Hours: " << numberOfHoursWorked << " hrs" << endl;
    cout << "  -> Overtime Pay : Rs. " << calculateOverTime() << endl;
    cout << "  -> Weekly Salary: Rs. " << calculateWeeklySalary() << endl;
    cout << "  -> Monthly Salary: Rs. " << calculateMonthlySalary() << endl;
    cout << "--------------------------------------------------------" << endl;
}