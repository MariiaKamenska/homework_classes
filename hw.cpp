#include <iostream>
#include <vector>

using namespace std;

class Student {
    private: 
        string name;
        int age;
        vector<int> grades;
    
    public:
        Student(string n, int a) {
            name = n;
            age = a;
        }

        void addGrade(int grade) {
            grades.push_back(grade);
            cout << "The grade has been added" << endl;
        }

        double getAverage() {
            if (grades.empty()) {
                return 0;
            }

            double sum = 0;
            for (int i = 0; i < grades.size(); i++) {
                sum += grades[i];
            }

            return sum / grades.size();
        }

        bool hasPassed() {
            return getAverage() >= 60;
        }

        void printInfo() {
            cout << "Name: " << name << endl; 
            cout << "Age: " << age << endl; 
            cout << "Grades: ";

            for (int i = 0; i < grades.size(); i++) {
                cout << grades[i] << " ";
            }

            cout << endl << "Average grade: " << getAverage() << endl;
            cout << "Has passed (1 - yes, 2 - no): " << hasPassed() << endl;
            cout << "--------------------" << endl;
        }

};

int main() {
    vector<Student> students = {
        Student("Student1", 11),
        Student("Student2", 999),
        Student("Student3", 456)
    };

    students[0].addGrade(49);
    students[0].addGrade(59);
    students[0].addGrade(89);
    students[0].addGrade(29);
    students[0].addGrade(79);

    students[1].addGrade(19);
    students[1].addGrade(15);
    students[1].addGrade(37);
    students[1].addGrade(75);
    students[1].addGrade(62);

    students[2].addGrade(24);
    students[2].addGrade(92);
    students[2].addGrade(8);
    students[2].addGrade(3);
    students[2].addGrade(200);

    cout << "--------------------" << endl;
    cout << "The students' journal" << endl;
    cout << "--------------------" << endl;
    for (int i = 0; i < students.size(); i++) {
        students[i].printInfo();
    }
}