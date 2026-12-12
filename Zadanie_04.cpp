//https://www.codewars.com/kata/5a2be17aee1aaefe2a000151

#include <vector>

int arrayPlusArray(std::vector<int> a, std::vector<int> b) {
  int suma = 0;
  
  for (int i = 0; i < a.size(); i++){
    
    suma += a[i];
}
      
  for (int i = 0; i < b.size(); i++){
    
    suma += b[i];
  }
  
  return suma;
 
}
