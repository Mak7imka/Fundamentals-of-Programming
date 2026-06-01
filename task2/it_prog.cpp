#include <iostream>


int main() {
  setlocale(LC_ALL, "UA");

  //змінні
  /*
  int a, b;
  std::cout << "Введіть змінну A: ";
  std::cin >> a;
  
  std::cout << "Введіть змінну B: ";
  std::cin >> b;

  std::cout << "А: "<< a <<std::endl << "B: " << b <<std::endl; 
  */


 
  //типи даних
  /*
  short num1 = 1;  //2byte / -32k -- 32k
  int num2 = 2; //4byte / -2b -- 2b
  long num3 = 3; //8byte 

  unsigned num4 = 4;  //2byte / 0 -- 65k
  unsigned int num5 = 5; //4byte / 0 -- 4b
  unsigned long num6 = 6; //8byte 

  //з плаваючою крапкою
  float num7 = 6.5678f;
  double num8 = 7.7679868f;

  // Збереження символ
  char sym = '%'; //будь-який символ, але ОДИН

  //Логічний тип даних
  bool isHappy = true;
  */



  //Условные конструкции. 
  
  //Оператор switch-case
  /*
  int num;
  std::cout << "Введіть число: " ;
  std::cin >> num;

  bool is_his_car = true;
  if (num > 3 || is_his_car == true) { //is_his_car те саме, що й is_his_car == true || !is_his_car те саме, що й is_his_car != true
    std::cout << "Число " << num << " більше за 3." <<std::endl;
      if (num == 5) {
        std::cout << "Число " << num << " = 5." <<std::endl;
      }
  } 
  else if(num == 2){
    std::cout << "Число " << num << " =2." <<std::endl;
  }
  else if(num == 1){
    std::cout << "Число " << num << " =1." <<std::endl;
  }
  else if(num == -12){
    std::cout << "Число " << num << " =-12." <<std::endl;
  }
  else {
    std::cout << "спрацював else" <<std::endl;
  }
  */
  
  //Оператор switch-case
  
  /*
  int num;
  std::cin >> num;

  switch (num) {
  case 5: 
    std::cout << "Num is: 5"; 
    break;
  case 50: 
    std::cout << "Num is: 50"; 
    break;
  case 60: 
    std::cout << "Num is: 60"; 
    break;
  case 23: 
    std::cout << "Num is: 23"; 
    break;
  default:
    std::cout << "Wrong";
  }
  */
  return 0;
}