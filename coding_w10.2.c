#include <stdio.h>

int main() {
    float math[3], physics[3], chemistry[3];
    int i;
    float avg_math = 0, avg_physics = 0, avg_chemistry = 0;

    // 1. รับค่าคะแนนนักศึกษา
    for (i = 0; i < 3; i++) {
        printf("Enter scores for Student %d:\n", i + 1);
        printf("Math: ");
        scanf("%f", &math[i]);
        printf("Physics: ");
        scanf("%f", &physics[i]);
        printf("Chemistry: ");
        scanf("%f", &chemistry[i]);
    }

    // 2. แสดงตารางคะแนน
    printf("\nScore Table:\n");
    printf("Student\tMath\tPhysics\tChemistry\n");
    for (i = 0; i < 3; i++) {
        printf("%d\t%.2f\t%.2f\t%.2f\n", i + 1, math[i], physics[i], chemistry[i]);
    }

    // 3. คำนวณค่าเฉลี่ยรายวิชา
    for (i = 0; i < 3; i++) {
        avg_math += math[i];
        avg_physics += physics[i];
        avg_chemistry += chemistry[i];
    }
    avg_math /= 3;
    avg_physics /= 3;
    avg_chemistry /= 3;

    // 4. แสดงค่าเฉลี่ย
    printf("\nAverage per subject:\n");
    printf("Math: %.2f\n", avg_math);
    printf("Physics: %.2f\n", avg_physics);
    printf("Chemistry: %.2f\n", avg_chemistry);

    return 0;
}