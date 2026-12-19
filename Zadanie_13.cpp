//https://www.codewars.com/kata/580a4734d6df748060000045

#include <string>
#include <vector>

std::string is_sorted_and_how(const std::vector<int> &numbers)
{

bool up = true;
bool down = true;
  
  for (int i = 0; i + 1 < numbers.size(); i++){
    
    if (numbers[i] < numbers[i + 1]){
      down = false;
     
    } else if (numbers[i] > numbers[i+1]){
      up = false;
    }
  }
  
  if (down){
    return "yes, descending";
    
  } if (up){
      return "yes, ascending";
    }
      return "no";
}
