//https://www.codewars.com/kata/5583090cbe83f4fd8c000051

std::vector<int> digitize(unsigned long n) 
{        
  
  std::vector<int> wynik;
  
  if (n == 0){
    wynik.push_back(0);
      
      return wynik;
  }
  
  while(n > 0) {
    wynik.push_back(n % 10);
    n = n / 10;
  
  }
  
   return wynik;

}
