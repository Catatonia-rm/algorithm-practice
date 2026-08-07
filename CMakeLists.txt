cmake_minimum_required(VERSION 4.4.0)
project(algorithm-practice)

add_executable(ImprovedPrimes src/improved-primes.cpp)
add_library(myLibrary src/lib/my-library.cpp)
target_link_libraries(ImprovedPrimes myLibrary)
