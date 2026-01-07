#include <stdio.h>
int main(){
    int num_sub;
    printf("Enter Total number of subjects = ");
    scanf("%d",& num_sub);

    int arr[num_sub];
    for(int i=0;i<num_sub;i++){
        printf("\nEnter marks for the subject %d = ",i+1);
        scanf("%d",&arr[i]);
    }
    int max_marks=num_sub*100;
    int total_marks=0;
    for(int i=0;i<num_sub;i++){
        total_marks+=arr[i];
    }

    float percentage=((float)total_marks/max_marks)*100;
    char grade='X';
    if (percentage >= 90 && percentage <= 100)
        grade = 'A';
    else if (percentage >= 80)
        grade = 'B';
    else if (percentage >= 70)
        grade = 'C';
    else if (percentage >= 60)
        grade = 'D';
    else if (percentage >= 50)
        grade = 'E';
    else if (percentage >= 0)
        grade = 'F';
    else {
        printf("\nInvalid percentage!");
        return 0;
    }

    printf("\nMaximum Marks = %d", max_marks);
    printf("\nTotal Marks   = %d", total_marks);
    printf("\nPercentage    = %.2f%%", percentage);
    printf("\nGrade         = %c", grade);
}