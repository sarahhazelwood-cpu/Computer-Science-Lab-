/*
*Name: Sarah Hazelwood
* What I understood well: Declaring variables/ constants and printing formatted values.
* What I struggled with: Whitespace before %c in scanf and float division.
  */

#include <stdio.h>

#define MAX_GPA 4.Of 

enum DAY {
MON,
TUE,
WED,
THU,
FRI,
SAT,
SUN,
};

int main(void) {
  int student_id = 2025001;
float gpa= 3.75f;
char grade_code = 'B';

const float MIN_PASSING_GPA = 2.0f;

printf("Student ID: %d\n", student_id);
print("GPA: %.2f\n", gpa);
printf("Grade Code: %c\n", grade_code);
printf("Minimum Passing GPA: %.2f\n", MIN_PASSING_GPA);
printf("Maximum GPA: %.2f\n", MAX_GPA);

printf("%.1f\n", gpa);
printf("%.2f\n", gpa);
printf("%.4f\n", gpa);

enum Day today = WED;
enum Day next_day = THU;

printf("Today (WED) enum value: %d\n", today);
printf("Next day (THU) enum value: %d\n", next_day); 
/* MON is 0 by default and each item increases by 1, so WED is 2. */

printf("\nStudent Record\n");
printf("=============\n");
printf("ID    : %d\n", student_id);
printf("GPA   : %.2f\n", gpa);
printf("Grade : %c\n\n", grade_code);

printf("ID: %d | GPA: %.2f | Grade: %c\n\n", student-id, gpa, grade_code); 

int input_student_id;
float input_gpa;
char input_grade_code;

printf("Enter Student ID: ");
scanf("%d", &input_student_id);

printf("Enter GPA: ");
scanf("%f", &input_gpa); 

printf("Enter Grade Code: "); 
scanf(" %c", &input_grade_code); 

printf("ID: %d | GPA: %.2f | Grade: %c\n\n", input_student_id, input_gpa, input_grade_code);

int score_1;
int score_2;

printf("Enter Score 1: ");
scanf("%d", &score_1);

printf("Enter Score 2: ");
scanf("%d", &score_2);

float average = ((float)score_1 + (float)score_2) / 2.0f;

printf("Score 1: %d\n", score_1);
printf("Score 2: %d\n", score_2);
printf("Average: %.1f\n\n", average);

float celsius;
printf("Enter temperature in Celsius: ");
scanf("%f", &celsius);

float fahrenheit = celsius * 9.0f / 5.0f + 32.0f;
printf("Celsius: %.1f -> Fahrenheit: %.1f\n", celsius, fahrenheit);

return 0;
}
