//https://www.codewars.com/kata/56cd44e1aa4ac7879200010b

#include <string>
#include <cctype>

bool is_uppercase(const std::string &s) {
  
  
  for(char c : s){
    
    if (std::islower(c)){
      return false;
    }
  }
   return true;
}
