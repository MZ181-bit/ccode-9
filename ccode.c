#include <stdio.h>
int main() {
  int arr[] = {10, 20, 90, 30, 90}, i;
  for (i = 0; i < 5; i++) {
    if (arr[i] == 90) {
      printf("Found at %d\n", i);
      break;
    }
  }
  return 0;
}
