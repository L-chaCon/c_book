#include <stdio.h>

int main() {
  // for(i=0;i<lim-1 && (c=getchar()) != '\n' && c != EOF; i++)
  //  s[i] = c;
  int i, lim, c;
  lim = 10;
  char s[lim];
  for (i = 0; i < lim - 1; i++) {
    if ((c = getchar()) != '\n') {
      if (c != EOF) {
        s[i] = c;
      } else {
        return 0;
      }
    } else {
      return 0;
    }
  }
  return 0;
}
