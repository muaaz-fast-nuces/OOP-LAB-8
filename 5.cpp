#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int,int>;
using vi = vector<int>;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()



class Teacher;

class Student {
    string name;
    int g1, g2, g3;

public:
    Student(string n, int a, int b, int c)
        : name(n), g1(a), g2(b), g3(c) {}

    friend class Teacher;
    friend double calculateAverageGrade(Student);

    void display() {
        cout << name << " Grades: " << g1 << " " << g2 << " " << g3 << "\n";
    }
};

class Teacher {
public:
    void updateGrade(Student &s, int newGrade) {
        s.g1 = newGrade; // updating first grade
    }
};

double calculateAverageGrade(Student s) {
    return (s.g1 + s.g2 + s.g3) / 3.0;
}

int main() {
    fastio;

    Student s("Maaz", 70, 80, 90);

    s.display();

    Teacher t;
    t.updateGrade(s, 95);

    s.display();

    cout << "Average: " << calculateAverageGrade(s) << "\n";

    return 0;
}
