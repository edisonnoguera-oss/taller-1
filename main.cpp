#include <iostream>
using namespace std;

int main() {
    int dinero;
    cin >> dinero;
    
    int billetes20 = dinero / 20;
    dinero = dinero % 20;
    
    int billetes10 = dinero / 10;
    dinero = dinero % 10;
    
    int billetes10 = dinero / 5;
    dinero = dinero % 5;
    
    int monedas1 = dinero;
    
    cout <<billetes20 << " billetes de $20,
"
         <<billetes10 << " billetes de $10,
"
         <<billetes5 << "billetes de $5 y "
         <<monedas1 << "monedas de $1.";
         
    return 0;
}
    