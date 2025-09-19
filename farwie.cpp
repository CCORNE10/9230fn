#include <iostream>
#include <string>
#define MAX_STUDENTS 100

using namespace std;

// Structure to store student information
struct Student {
    string name;
    int id;
    double grade;
};

// Array to store students
Student students[MAX_STUDENTS];
int studentCount = 0;

// Function to save student grade
bool saveGrade(string name, int id, double grade) {
    if (studentCount >= MAX_STUDENTS) {
        cout << "Error: Maximum number of students reached" << endl;
        return false;
    }
    
    // Create new student record
    students[studentCount].name = name;
    students[studentCount].id = id;
    students[studentCount].grade = grade;
    studentCount++;
    
    cout << "Grade saved successfully for student: " << name << endl;
    return true;
}

// Function to display all grades
void displayGrades() {
    if (studentCount == 0) {
        cout << "No grades saved yet." << endl;
        return;
    }
    
    cout << "\nStudent Grades:" << endl;
    cout << "----------------------------------------" << endl;
    cout << "Name\t\tID\tGrade" << endl;
    cout << "----------------------------------------" << endl;
    
    for (int i = 0; i < studentCount; i++) {
        cout << students[i].name << "\t\t" 
             << students[i].id << "\t" 
             << students[i].grade << endl;
    }
    cout << "----------------------------------------" << endl;
}

int main() {
    // Example usage
    saveGrade("John Doe", 1001, 85.5);
    saveGrade("Jane Smith", 1002, 92.0);
    
    // Display all saved grades
    displayGrades();
    
    return 0;
}