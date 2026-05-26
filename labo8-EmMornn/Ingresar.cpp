#include <iostream>
using namespace std;

int main(){
int intento = 0;

string Usuario = "jefe";
string psw = "161107";

string usuarioi;
string pswi;

bool intagain = true;

do
{
cout << " --Plataforma de Oficina-- "<< endl << endl;
cout << "Ingrese el usuario: ";
cin >> usuarioi;
cout << "Ingrese la contrasena: ";
cin >> pswi;

intento++;

if (usuarioi == Usuario && pswi == psw)
{
    cout << "Acceso aceptado, bienvenido de vuelta! "<< endl;
    cout << "Usted ha ingresado a la plataforma de la Oficina" << endl;
    intagain = false;
}
else
{
    cout << "Usuario o contrasena no valido" << endl;
    if (intento <= 3)
    {
        cout << "Tienes " << (3 - intento) << " intentos" << endl << endl; 
    }
}
} while (intagain);
return 0;
}