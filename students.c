#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 100

struct Student {
    char usn[15];
    char name[50];
    char section;
    float cgpa;
};

// Students will add their own records to this array during the lab
struct Student classList[MAX_STUDENTS] = {
    {"4JN24CS001", "Aarav Sharma", 'A', 8.75},
    {"4JN24CS002", "Bhavna Rao", 'A', 9.10}
};

int studentCount = 2;

void displayStudents() {
    printf("\n--- Class Student Details (JNNCE) ---\n");
    printf("\n=== JNNCE CSE 3rd Sem Student Directory ===\n");
    printf("%-15s %-20s %-10s %-5s\n", "USN", "Name", "Section", "CGPA");
    printf("------------------------------------------------------\n");
    for (int i = 0; i < studentCount; i++) {
        printf("%-15s %-20s %-10c %.2f\n",
               classList[i].usn,
               classList[i].name,
               classList[i].section,
               classList[i].cgpa);
    }
}

int main() {
    displayStudents();
    return 0;
}
