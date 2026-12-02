/*
DDU'30
B.Tech IT090
Sanvi Antani
*/
#include <stdio.h>

#define CURRENT_YEAR 2026
#define N 10

union AgeInfo {
    char birthDate[11];   
    int  ageYears;        
    char message[20];     
};

struct Person {
    char name[50];
    int age;
    union AgeInfo info;
};

int main() {
    struct Person p[N];
    int i, d, m, y;

    for (i = 0; i < N; i++) {
        printf("\n--- Person %d ---\n", i + 1);
        printf("Enter name: ");
        scanf(" %[^\n]", p[i].name);

        printf("Enter birth date (dd mm yyyy): ");
        scanf("%d %d %d", &d, &m, &y);

        p[i].age = CURRENT_YEAR - y;  

        if (p[i].age <= 18) {
            sprintf(p[i].info.birthDate, "%02d-%02d-%04d", d, m, y);
        } else if (p[i].age > 60) {
            sprintf(p[i].info.message, "old person");
        } else {
            p[i].info.ageYears = p[i].age;
        }
    }

    printf("\n========== Person Details ==========\n");
    for (i = 0; i < N; i++) {
        printf("\nPerson %d\n", i + 1);
        printf("Name: %s\n", p[i].name);

        if (p[i].age <= 18) {
            printf("Birth Date: %s\n", p[i].info.birthDate);
        } else if (p[i].age > 60) {
            printf("Status: %s\n", p[i].info.message);
        } else {
            printf("Age: %d years\n", p[i].info.ageYears);
        }
    }

    return 0;
}