#include <stdio.h>
#include <string.h>

struct Student {
    int rollNo;
    char name[50];
};

struct Fees {
    struct Student s;
    float fees;
};

struct Result {
    struct Student s;
    float marks;
    char grade;
};

void getStudentDetails(struct Student* s) {
    printf("Enter Roll Number: ");
    scanf("%d", &s->rollNo);
    printf("Enter Name: ");
    scanf("%s", s->name);
}

void displayStudentDetails(struct Student* s) {
    printf("Roll Number: %d\n", s->rollNo);
    printf("Name: %s\n", s->name);
}

void submitFees(struct Fees* f) {
    getStudentDetails(&f->s);
    printf("Enter Fees Amount: ");
    scanf("%f", &f->fees);
}

void generateReceipt(struct Fees* f) {
    printf("\n----- Fees Receipt -----\n");
    displayStudentDetails(&f->s);
    printf("Fees Submitted: ₹%.2f\n", f->fees);
    printf("------------------------\n");
}

void getResult(struct Result* r) {
    getStudentDetails(&r->s);
    printf("Enter Marks (out of 100): ");
    scanf("%f", &r->marks);

    if (r->marks >= 90)
        r->grade = 'A';
    else if (r->marks >= 75)
        r->grade = 'B';
    else if (r->marks >= 60)
        r->grade = 'C';
    else if (r->marks >= 40)
        r->grade = 'D';
    else
        r->grade = 'F';
}

void displayResult(struct Result* r) {
    printf("\n----- Student Result -----\n");
    displayStudentDetails(&r->s);
    printf("Marks: %.2f\n", r->marks);
    printf("Grade: %c\n", r->grade);
    printf("--------------------------\n");
}

int main() {
    struct Fees f;
    struct Result r;

    printf("--- FEES SECTION ---\n");
    submitFees(&f);
    generateReceipt(&f);

    printf("\n--- RESULT SECTION ---\n");
    getResult(&r);
    displayResult(&r);

    return 0;
}

 