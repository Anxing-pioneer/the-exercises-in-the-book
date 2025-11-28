#include <stdio.h>

// 函数声明
void calcStudentAvg(float scores[][100], int studentNum, int courseNum, float stuAvg[]);
void calcCourseAvg(float scores[][100], int studentNum, int courseNum, float courseAvg[]);
void findMaxScore(float scores[][100], int studentNum, int courseNum, int *maxStu, int *maxCourse, float *maxScore);

int main() {
    int studentNum, courseNum;
    float scores[100][100];  // 假设最多100个学生，100门课程
    float stuAvg[100];       // 每个学生的平均分
    float courseAvg[100];    // 每门课程的平均分
    int maxStu, maxCourse;   // 最高分对应的学生和课程
    float maxScore;          // 最高分
    
    // 输入学生数和课程数
    printf("请输入学生人数：");
    scanf("%d", &studentNum);
    printf("请输入课程门数：");
    scanf("%d", &courseNum);
    
    // 输入成绩
    printf("请按顺序输入%d个学生的%d门课成绩：\n", studentNum, courseNum);
    for (int i = 0; i < studentNum; i++) {
        printf("第%d个学生的成绩：", i + 1);
        for (int j = 0; j < courseNum; j++) {
            scanf("%f", &scores[i][j]);
        }
    }
    
    // 1. 计算每个学生的平均分
    calcStudentAvg(scores, studentNum, courseNum, stuAvg);
    printf("\n每个学生的平均分：\n");
    for (int i = 0; i < studentNum; i++) {
        printf("学生%d: %.2f\n", i + 1, stuAvg[i]);
    }
    
    // 2. 计算每门课的平均分
    calcCourseAvg(scores, studentNum, courseNum, courseAvg);
    printf("\n每门课的平均分：\n");
    for (int j = 0; j < courseNum; j++) {
        printf("课程%d: %.2f\n", j + 1, courseAvg[j]);
    }
    
    // 3. 找出最高分及其对应的学生和课程
    findMaxScore(scores, studentNum, courseNum, &maxStu, &maxCourse, &maxScore);
    printf("\n最高分：%.2f，学生：%d，课程：%d\n", maxScore, maxStu + 1, maxCourse + 1);
    
    return 0;
}

// 函数1：计算每个学生的平均分
void calcStudentAvg(float scores[][100], int studentNum, int courseNum, float stuAvg[]) {
    for (int i = 0; i < studentNum; i++) {
        float sum = 0;
        for (int j = 0; j < courseNum; j++) {
            sum += scores[i][j];
        }
        stuAvg[i] = sum / courseNum;
    }
}

// 函数2：计算每门课的平均分
void calcCourseAvg(float scores[][100], int studentNum, int courseNum, float courseAvg[]) {
    for (int j = 0; j < courseNum; j++) {
        float sum = 0;
        for (int i = 0; i < studentNum; i++) {
            sum += scores[i][j];
        }
        courseAvg[j] = sum / studentNum;
    }
}

// 函数3：找出最高分及其对应的学生和课程
void findMaxScore(float scores[][100], int studentNum, int courseNum, int *maxStu, int *maxCourse, float *maxScore) {
    *maxScore = scores[0][0];
    *maxStu = 0;
    *maxCourse = 0;
    
    for (int i = 0; i < studentNum; i++) {
        for (int j = 0; j < courseNum; j++) {
            if (scores[i][j] > *maxScore) {
                *maxScore = scores[i][j];
                *maxStu = i;
                *maxCourse = j;
            }
        }
    }
}