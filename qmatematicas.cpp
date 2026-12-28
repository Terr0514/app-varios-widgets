#include "qmatematicas.h"

QMATEMATICAS::QMATEMATICAS()
{

}
double factorial(double num)
{
    double factorial = 1, contador = 1;
     if (num==0|| num==1)
     return factorial;
     while(contador<= num){
         factorial*= contador;
         contador++;
     }
     return factorial;
}

double factorialRec(double num)
{
    double contador = 1;
    double factorial =1;
    if (num==0|| num==1)
    return factorial;
    while (num >= contador){

     factorial = num * factorialRec(num-1);
     contador ++;
}
 return factorial;
}
bool esPrimo(int n)
{
    int div =2;
    while(div <n){

        if(n % div == 0){
            return false;
        }
    }
    return true;
}
