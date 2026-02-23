#include <iostream>
#include <iomanip>  // Biblioteca para usar el fixed y setprecision
using namespace std;

int main(){

    string nombreCliente;
    double precioProducto;
    int cantComprada;

    string miNombre = "Pablo Samuel Guzman Saavedra";

    cout << "Ingrese el nombre del cliente => ";
    getline (cin , nombreCliente);
    cout << "Ingrese el precio del Producto => Q. ";
    cin >> precioProducto;
    cout << "Ingrese la Cantidad adquirida => ";
    cin >> cantComprada;

    //Calculos:
    double subTotal, IVA, Total;

    subTotal = precioProducto * cantComprada;
    IVA = subTotal * 0.12;
    Total = subTotal + IVA;

    //Salidas:
    cout << "Parcial de ==========> " << miNombre << "\n" 
    << "Datos Ingresados: \n"
    << "Nombre del CLiente => " << nombreCliente << "\n" << endl;

    cout << fixed << setprecision(2);
    cout << "SUBTOTAL ==========> Q. " << subTotal << "\n"
    << "IVA (12%) ==========> Q. " << IVA << "\n"
    << "Total a Pagar ========> Q. " << Total << endl;

    return 0;
}