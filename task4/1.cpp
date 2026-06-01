#include <iostream> 

#include <limits> 

using namespace std; 

int findMin(int num) { 
  static int minValue = INT_MAX;  
  if (num < minValue) { 
    minValue = num; 
  } 
  return minValue; 
  } 

int findMax(int num) { 

  static int maxValue = INT_MIN;  

  if (num > maxValue) { 

    maxValue = num; 

    } 

  return maxValue; 

} 
int main() { 

  int number; 
  cout << "Введіть цілі числа, або 0 для завершення):\n"; 
  while (true) { 

    cin >> number; 
    if (number == 0) { 
      break; 
      } 
    cout <<"Мінімум: " << findMin(number) << "\n"; 

    cout << "Максимум: " << findMax(number) << "\n"; 

  } 
  return 0; 

} 