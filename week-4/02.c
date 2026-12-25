#include <stdio.h>
#include <stdlib.h>

int is_prime(int x) {
    for (int i = 2 ; i*i <= x ; i++){
        if (x%i != 0){
            return 1;
        }
    }

    return 0;
}


int main() {
  char input[6];
  fgets(input, 6, stdin);

  int i, n;

  n = atoi(input);

  for (i = 2 ; i <= n ; i += 1) {
      if (is_prime(i)) {
          printf("%d is a prime number.\n", i);
      }
  }

  return 0;
}





