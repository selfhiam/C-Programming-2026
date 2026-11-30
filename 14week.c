#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 30

// 배열에 0~99 난수 채우기
void generateRandom(int* array, int size){
    for(int i=0; i<size; i++){
        *(array+i) = rand() % 100;
    }
}

void printArray(int* array, int size){
    for(int i=0; i<size; i++){
        printf("%3d\t", *(array+i));
        if((i+1) % 10 == 0) printf("\n");
    }
}

// 짝수 개수
int countEven(int* array, int size){
    int count = 0;
    for(int i=0; i<size; i++){
        if(*(array+i) % 2 == 0) count++;
    }
    return count;
}

// 홀수 개수
int countOdd(int* array, int size){
    int count = 0;
    for(int i=0; i<size; i++){
        if(*(array+i) % 2 != 0) count++;
    }
    return count;
}

// 최댓값
int findMax(int* array, int size){
    int max = *array;
    for(int i=1; i<size; i++){
        if(*(array+i) > max) max = *(array+i);
    }
    return max;
}

// 최솟값
int findMin(int* array, int size){
    int min = *array;
    for(int i=1; i<size; i++){
        if(*(array+i) < min) min = *(array+i);
    }
    return min;
}

// 10의 배수 출력
void printMultiplesOf10(int* array, int size){
    int found = 0;
    for(int i=0; i<size; i++){
        if(*(array+i) % 10 == 0){
            printf("%d ", *(array+i));
            found = 1;
        }
    }
    if(found == 0) printf("없음");
    printf("\n");
}

// 평균값
double getAverage(int* array, int size){
    int sum = 0;
    for(int i=0; i<size; i++){
        sum += *(array+i);
    }
    return (double)sum / size;
}

// 메인 함수
int main() {
    int data[SIZE];
    
    srand(time(0));  // 시드 설정
    
    // 난수 생성 및 배열 초기화
    generateRandom(data, SIZE);

    // 배열 출력
    printf("생성된 난수:\n");
    printArray(data, SIZE);

    // 분석 기능 호출
    printf("짝수 개수: %d\n", countEven(data, SIZE));
    printf("홀수 개수: %d\n", countOdd(data, SIZE));
    printf("최댓값: %d\n", findMax(data, SIZE));
    printf("최솟값: %d\n", findMin(data, SIZE));

    printf("10의 배수 목록: ");
    printMultiplesOf10(data, SIZE);

    printf("평균값: %.2f\n", getAverage(data, SIZE));

    return 0;
}