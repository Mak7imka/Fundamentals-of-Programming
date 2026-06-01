#include <iostream> 
#include <string> 
#include <algorithm> 
#include <cctype> 
using namespace std;

string cleanString(const string& str) { 
  string result; 
    for (char c : str) { 
      if (isalnum(c)) { 
        result += tolower(c); 
      }   
    } 

  return result; 
} 
 
bool isPalindrome(const string& str) { 
  string cleaned = cleanString(str); 
  int left = 0; 
  int right = cleaned.length() - 1; 
  
  while (left < right) { 
    if (cleaned[left] != cleaned[right]) { 
      return false; 
    } 
    left++; 
    right--; 
  } 

  return true; 
} 
 
int main() { 
  string sentence; 
  cout << "Введіть речення (бажано без великих літер): "; 
  getline(cin, sentence); 
  
  if (isPalindrome(sentence)) { 
    cout << "\nЦе речення є паліндромом." << endl; 
  } else { 
    cout << "\nЦе речення не є паліндромом." << endl; 
  } 
  
  return 0; 
}