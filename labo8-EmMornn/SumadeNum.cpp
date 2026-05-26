#include <iostream>
using namespace std;

int main(){
int n;
int sum = 0;

cout << "---------LECTOR DE NUMEROS ENTEROS---------"<< endl;
cout << endl;

do
{
cout << "Ingrese un numero: ";
cin >> n;

if (n != 0)
{
    sum = sum + n;}
} while (n != 0);
cout << endl;
cout << "La suma total es: " << sum << endl;
cout << endl;

return 0;
}