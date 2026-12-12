
#include <stdio.h>

struct Date {
    int day, month, year;
};

struct Student {
    int roll;
    char name[50];
    float marks;
    struct Date dob;
};

int main() {
    struct Student s;

    printf("Enter Roll: ");
    scanf("%d", &s.roll);

    printf("Enter Name: ");
    scanf("%49s", s.name);

    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    printf("Enter DOB (DD MM YYYY): ");
    scanf("%d %d %d", &s.dob.day,
          &s.dob.month, &s.dob.year);

    printf("\n--- Student Details ---\n");

    printf("Roll: %d\n", s.roll);
    printf("Name: %s\n", s.name);
    printf("Marks: %.2f\n", s.marks);

    printf("DOB: %02d-%02d-%04d\n",
           s.dob.day, s.dob.month, s.dob.year);

    return 0;
}
