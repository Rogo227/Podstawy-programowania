//https://www.codewars.com/kata/529eef7a9194e0cbc1000255

#include <string>
#include <cctype>

bool isAnagram(std::string test, std::string original){
  //your code here


int counter[26] = {0};

  if (test.size() != original.size()){
    return false;
  }

  for (char c : test){
    counter [std::tolower(c) - 'a']++;
  }
  
  for (char c : original){
    counter [std::tolower(c) - 'a']--;
  }
  
  for (int x : counter){
    if (x != 0){
      return false;
    }
  }
  
  return true;
}
