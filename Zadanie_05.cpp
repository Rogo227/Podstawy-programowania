//https://www.codewars.com/kata/576bb71bbbcf0951d5000044
#include <vector>

std::vector<int> countPositivesSumNegatives(std::vector<int> input)
{
  int positives = 0;
  int sum = 0;
  
   if (input.empty()){
    
     return {};
}
  
    
  
  for(int i = 0; i < input.size(); i++){
    
  
    if (input[i] > 0){
      positives++;
      
  } else if (input[i] < 0){
      sum += input[i];
    }

  }
    return {positives, sum};
} 
