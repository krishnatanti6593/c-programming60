
#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float basic, hra, da, net;
};

int main() {
    struct Employee e[3];
    int i;

    for(i = 0; i < 3; i++) {
        printf("\nEnter Employee %d Details\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%49s", e[i].name);

        printf("Enter Basic Salary: ");
        scanf("%f", &e[i].basic);

        e[i].hra = e[i].basic * 0.20;
        e[i].da = e[i].basic * 0.10;
        e[i].net = e[i].basic + e[i].hra + e[i].da;
    }

    printf("\n--- Employee Details ---\n");

    for(i = 0; i < 3; i++) {
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name);
        printf("\nBasic Salary: %.2f", e[i].basic);
        printf("\nHRA: %.2f", e[i].hra);
        printf("\nDA: %.2f", e[i].da);
        printf("\nNet Salary: %.2f\n", e[i].net);
    }

    return 0;
}
