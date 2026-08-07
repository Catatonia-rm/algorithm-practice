#include <cmath>
#include <cstddef>
#include <string>

int main(int argc, char *argv[]) {
  if (argv[1] == NULL) {
    return 0;
  }

  int n = std::stoi(argv[1]);
  bool *numArray = new bool[n];
  for (int i = 0; i < n; i++) {
    numArray[i] = true;
  }
  for (int curNum = 2; curNum <= sqrt(n);
       curNum++) { // optimized end value: sqrt(n)
    if (numArray[curNum] == true) {
      int j = curNum * curNum; // optimized start value
      while (j <= n) {
        numArray[j] = false;
        j += curNum;
      }
    }
  }
  int totalPrimes = 0;
  for (int number = 2; number <= n; number++) {
    if (numArray[number] == true) {
      printf("%i\n", number);
      totalPrimes++;
    }
  }
  printf("%i", totalPrimes);
  delete[] numArray;
  return 0;
}
