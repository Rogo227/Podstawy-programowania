//https://www.codewars.com/kata/5601409514fc93442500010b

#include <vector>

bool betterThanAverage(std::vector<int> classPoints, int yourPoints) {
  
double sum = 0;

  
    for (int c : classPoints){
      sum = sum + c;
    }
    
double average = sum / classPoints.size();
  
        if (yourPoints > average){
          return true;
            
        } if (yourPoints < average){
          return false;
        }
}
      
  
