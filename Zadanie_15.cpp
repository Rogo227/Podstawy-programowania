//https://www.codewars.com/kata/56abc5e63c91630882000057

  int countDigits(long n){
    int howMuch = 0;
    
    while(n > 0){
      n = n / 10;
      howMuch = howMuch + 1;
    }
     return howMuch;
  }

bool isGood(long n){
  
    bool seen[10] = {false};
  
      if (n % 2 == 0){
      return false;
    }
    
    if (n % 3 != 0){
      return false;
    }
      
      while (n > 0){
        int l = n % 10;
        
        if(seen[l]){
          
          return false;
        }
        
        seen[l] = true;
        n = n / 10;
      }   
    return true;
}
  
long nextNumb(const long val) {
  
  long candidate = val + 1;
  
  while(countDigits(candidate) <= 10 && !isGood(candidate)){
    candidate = candidate + 1;
  }
  
  if (countDigits(candidate) >= 10){
    return -1;
    }
  return candidate;
}
  
  
  
 

