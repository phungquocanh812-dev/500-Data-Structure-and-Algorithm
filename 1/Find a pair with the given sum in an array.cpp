#include <stdio.h>

void FindAPair (int A[], int Target, int n){
    int i, j;
    for(i=0; i<n-1; i++){
        for(j=i+1;j<n;j++){
            if (A[i] + A[j] == Target) printf("Pair is %i %i\n", A[i], A[j]);
        }
    }
}

int main(){
    printf("Số lượng số trong nhóm:");
    int N;
    scanf("%d", &N);
    int A[N];
    printf("Các số trong nhóm:\n");
    for(int i=0; i<N; i++){
        scanf("%d", &A[i]);
    }
    int a;
    printf("Tổng của 2 số:\n");
    scanf ("%d", &a);
    int b= (sizeof(A)/sizeof(A[0]));
    FindAPair (A, a, b);
    return 0;
}
