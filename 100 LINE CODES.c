
#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

void displayMenu() {
    printf("\n===== STUDENT MANAGEMENT =====\n");
    printf("1. Add Student\n");
    printf("2. Display Students\n");
    printf("3. Search Student\n");
    printf("4. Calculate Average\n");
    printf("5. Exit\n");
    printf("Enter your choice: ");
}

int main() {
    struct Student s[50];
    int count = 0;
    int choice, i, searchRoll;
    float total = 0;

    do {
        displayMenu();
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                if(count < 50) {
                    printf("\nEnter Roll Number: ");
                    scanf("%d", &s[count].roll);

                    printf("Enter Name: ");
                    scanf(" %49[^\n]", s[count].name);

                    printf("Enter Marks: ");
                    scanf("%f", &s[count].marks);

                    count++;
                    printf("Student added successfully!\n");
                }
                else {
                    printf("Student limit reached!\n");
                }
                break;

            case 2:
                if(count == 0) {
                    printf("No student records found.\n");
                }

                for(i = 0; i < count; i++) {
                    printf("\nRoll Number: %d", s[i].roll);
                    printf("\nName: %s", s[i].name);
                    printf("\nMarks: %.2f\n", s[i].marks);
                }
                break;

            case 3:
                printf("Enter roll number to search: ");
                scanf("%d", &searchRoll);

                for(i = 0; i < count; i++) {
                    if(s[i].roll == searchRoll) {
                        printf("Student Found!\n");
                        printf("Name: %s\n", s[i].name);
                        printf("Marks: %.2f\n", s[i].marks);
                        break;
                    }
                }

                if(i == count) {
                    printf("Student not found!\n");
                }
                break;

            case 4:
                total = 0;

                if(count == 0) {
                    printf("No marks available.\n");
                }
                else {
                    for(i = 0; i < count; i++) {
                        total += s[i].marks;
                    }

                    printf("Average Marks = %.2f\n",
                           total / count);
                }
                break;

            case 5:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while(choice != 5);

    return 0;
}
