#include <stdio.h>

#define name_length 50
#define Passing_grade 60

void list_Grades(char names[][name_length], int grades[], int size);
float calculate_Average(int grades[], int size);
void find_highest(char names[][name_length], int grades[], int size);
void find_lowest(char names[][name_length], int grades[], int size);
void pass_fail(char names[][name_length], int grades[], int size);

int main() {
    //     INPUT SECTION      //
    int student_count, choice;
    printf("-------  STUDENT GRADING SYSTEM -------\n\n");

    do {
        printf("ENTER THE NUMBER OF STUDENTS: ");
        scanf("%d", &student_count);
        printf("\n");

        if (student_count <= 0) {
            printf("XX--- ERROR: NUMBER OF STUDENTS CANNOT BE 0 OR NEGATIVE, PLEASE TRY AGAIN ---XX\n\n");
        }
    } while (student_count <= 0);

    //     GETTING STUDENT NAMES AND GRADES   //
    char names[student_count][name_length];
    int grades[student_count], i;

    printf("--- ENTER THE FULL NAME AND GRADE OF THE STUDENTS ---\n");
    for (i = 0; i < student_count; i++) {
        printf("\nNAME OF STUDENT %d: ", i + 1);
        scanf(" %49[^\n]", names[i]);

        printf("GRADE FOR %s: ", names[i]);
        scanf("%d", &grades[i]);
    }
    printf("\n");

    //  MENU  //
    do {
        printf("-------  STUDENT GRADING SYSTEM -------\n\n");
        printf("1. LIST GRADES\n");
        printf("2. CALCULATE CLASS AVERAGE\n");
        printf("3. FIND HIGHEST GRADE\n");
        printf("4. FIND LOWEST GRADE\n");
        printf("5. NUMBER OF PASSED AND FAILED STUDENTS\n\n");
        printf("------  ENTER 0 TO EXIT  -----\n\n");

        printf("SELECT AN OPERATION: ");
        scanf("%d", &choice);
        printf("\n");

        //  CHOICE  //

        switch (choice) {
            case 1:
                printf("--- STUDENT GRADES ---\n\n");
                list_Grades(names, grades, student_count);
                break;

            case 2:
                printf("--- CLASS AVERAGE ---\n\n");
                printf("Class Average: %.2f\n", calculate_Average(grades, student_count));
                break;

            case 3:
                printf("--- HIGHEST GRADE ---\n\n");
                find_highest(names, grades, student_count);
                break;

            case 4:
                printf("--- LOWEST GRADE ---\n\n");
                find_lowest(names, grades, student_count);
                break;

            case 5:
                printf("--- PASS AND FAIL ---\n\n");
                pass_fail(names, grades, student_count);
                break;
            case 0:
                printf("EXITING PROGRAM...\n\n");
                break;
            default:
                printf("Invalid choice! Please enter a value between 0 and 5.\n\n");
        }
        printf("\n");
    } while (choice != 0);

    return 0;
}


// LIST GRADES FUNC //

void list_Grades(char names[][name_length], int grades[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d. %s: %d\n", i + 1, names[i], grades[i]);
    }
}

//  CALCULATE AVERAGE FUNC  //

float calculate_Average(int grades[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += grades[i];
    }
    return (float)sum / size;
}

// FIND HIGHEST GRADE FUNC //

void find_highest(char names[][name_length], int grades[], int size) {
    int max_index = 0;
    int i;
    for (i = 1; i < size; i++) {
        if (grades[i] > grades[max_index]) {
            max_index = i;
        }
    }
    printf("HIGHEST GRADE: %d (%s)\n\n", grades[max_index], names[max_index]);
}

// FIND LOWEST GRADE FUNC  //
void find_lowest(char names[][name_length], int grades[], int size) {
    int min_index = 0;
    int i;
    for (i = 1; i < size; i++) {
        if (grades[i] < grades[min_index]) {
            min_index = i;
        }
    }
    printf("LOWEST GRADE: %d (%s)\n\n", grades[min_index], names[min_index]);
}

// PASS AND FAIL CALCULATOR FUNC //
void pass_fail(char names[][name_length], int grades[], int size) {
    int passed = 0, failed = 0, i;
    for (i = 0; i < size; i++) {
        if (grades[i] >= Passing_grade) {
            printf("[PASSED] %s (%d)\n", names[i], grades[i]);
            passed++;
        } else {
            printf("[FAILED] %s (%d)\n\n", names[i], grades[i]);
            failed++;
        }
    }
    printf("PASSED:  %d\n", passed);
    printf("FAILED:  %d\n", failed);
}
