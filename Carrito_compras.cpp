#include <iostream>
using namespace std;

string nombre_cliente;
string nombre_producto;
int cantidad_producto;
int precio_producto;
float total_general;

void bienvenida(){
    cout<<"=== Bienvenido ==="<<endl;
    cout<<"Ingrese su nombre: ";
    cin>>nombre_cliente;
}

void productos(int i){
    cout<<endl<<"=== Empecemos con el producto " <<i<<" ==="<<endl;
    cout<<"Digita el nombre del producto: ";
    cin>>nombre_producto;
    cout<<"Digita la cantidad de unidades a llevar: ";
    cin>>cantidad_producto;
    cout<<"Digita el precio unitario: ";
    cin>>precio_producto;
}

void historial(){
    int subtotal = cantidad_producto*precio_producto;
    float impuesto = 0.19;
    float iva = subtotal*impuesto;
    float total_iva = iva+subtotal;

    total_general = total_general + total_iva;
    
    cout<<endl<<"Producto: "<<nombre_producto<<endl;
    cout<<"Cantidad: "<<cantidad_producto<<endl;
    cout<<"Precio unitario: "<<precio_producto<<endl;
    cout<<"Subtotal: "<<subtotal<<endl;
    cout<<"IVA (19%): "<<iva<<endl;
    cout<<"Total con IVA: "<<total_iva<<endl;
    
}

void factura(){
    cout<<"===== Factura de Compra ====="<<endl;
    cout<<"Cliente: "<<nombre_cliente<<endl;
    cout<<"TOTAL DE LA COMPRA: "<<total_general<<endl;

    if (total_general > 100000){
        float descuento = total_general * 0.10;
        total_general -= descuento;
        cout<<"DESCUENTO (10% si aplica): "<<total_general<<endl;
    }
    cout<<"TOTAL A PAGAR: "<<total_general<<endl;
    
    
    
   
}

int main(){
    bienvenida();

    for (int i = 0; i < 3; i++){
        productos(i +1);
        historial();
    }
     factura();
    return 0;
}