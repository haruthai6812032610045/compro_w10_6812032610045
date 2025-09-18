#include <stdio.h>

int main() {
    int n, i;
    float score, sum = 0, average;

    // 1. รับจำนวน นศ. ในชั้นเรียน
    printf("Enter number of students: ");
    scanf("%d", &n);

    // 2. รับคะแนนนักเรียนแต่ละคน
    printf("Enter %d student scores (one per line):\n", n);
    for (i = 1; i <= n; i++) {
        printf("Score %d: ", i);
        scanf("%f", &score);
        sum += score;  // รวมคะแนนทีละคน
    }

    // 3. คำนวณค่าเฉลี่ย
    average = sum / n;

    // 4. แสดงผลลัพธ์
    printf("\nNumber of students = %d\n", n);
    printf("Average score = %.2f\n", average);

    return 0;
}