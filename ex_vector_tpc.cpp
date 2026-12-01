#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<int> myvector;
    int sum = 0;
    int numero = 0;

    do{
        cout << "me de um numero(digite 0 pra sair) ";
        cin >> numero;

        myvector.push_back(numero);
        sum += myvector.back();
        
    }while (numero != 0);

    cout << "A soma = " << sum << '\n';
    

return 0;
}
