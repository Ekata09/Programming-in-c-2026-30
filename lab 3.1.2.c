#include <stdio.h>

int main() {
    int n;

    scanf("%d", &n);
    
    int arr[100];
    int positiveSum = 0;
    int negativeSum = 0;

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) {
            positiveSum += arr[i];
        } else if (arr[i] < 0) {
            negativeSum += arr[i];
        }
	}
    printf("%d\n", positiveSum);
    printf("%d\n", negativeSum);
    
    return 0;
}