#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdbool.h>

typedef struct {
   int num;   
   bool ok;   //집합의 요소는 중복되지 않으므로 중복여부체크위해
}num_array;

int N, S;
num_array n[20];   //입력값 저장
int subset[20];      //부분수열의 값 저장
int count = 0;

int array_sum(int* array, int subset_num)   //수열 합 반환
{
   int sum = 0;
   for (int i = 0; i < subset_num;i++) {
      sum += array[i];
   }
   return sum;
}

void combination(int ok_num, int subset_num, int start) {   //ok_num은 ok의 true개수(subset[]의 요소 수), start는 중복제거 위해, 합이 S와 일치시 count++
   if (ok_num == subset_num) {
      if (array_sum(subset, subset_num) == S) 
         count++;
      return;
   }
   for (int i = start; i < N; i++) {
      if (!n[i].ok) {
         n[i].ok = true;
         subset[ok_num] = n[i].num;
         combination(ok_num + 1,subset_num, i+1);
         n[i].ok = false;
      }
   }
}

int count_is_sum() {                  //합이 S인 부분수열 갯수 반환
   for (int subset_num = 1; subset_num <= N ;subset_num++) {
      //subset_num은 부분수열의 요소개수
      combination(0, subset_num, 0);
      }

   return  count;
}


int main(void) {
   int result;
   scanf("%d %d", &N, &S);
   
   for (int i = 0; i < N;i++) {
      int temp;
      scanf("%d", &temp);
      n[i].num = temp;
      n[i].ok = false;
   }
   
   result = count_is_sum();
   printf("%d", result);

   return 0;
}