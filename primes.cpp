#include <string>
#include <vector>
int main(int argc, char *argv[]) {

  std::vector<int> primes = {2, 3};

  for (int currentNumber = 3; currentNumber < std::stoi(argv[1]);
       currentNumber++) {
    int isPrime = true;

    for (int primeAt = 0; primeAt < primes.size(); primeAt++) {
      if (currentNumber % primes[primeAt] == 0) {
        isPrime = false;
        break;
      }
    }
    if (isPrime) {
      std::printf("%i\n", currentNumber);
      primes.push_back(currentNumber);
    }
  }
  std::printf("\n%lu\n", primes.size());
  return 0;
}
