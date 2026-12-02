#include <iostream>
#include <list>

using namespace std;

int main(){
    int numero;
    int aux =0;
    int multiplicacao = 1;

    //criacao da lista vazia
    list<int> lista;

    //pedir o numero
    cout << "me de um numero: ";
    cin >> numero;

    //verificar se o numero é negativo
    if(numero <0){
        while(aux != numero){
            aux--;
            lista.push_front(aux);        
        }
    }else if(numero == 0){
        multiplicacao = 0;
        
    }else{
        while(aux != numero){
            aux++;
            lista.push_front(aux);      
        }
    }

    //multiplicar os numeros da lista
    for(int num : lista){
        multiplicacao = multiplicacao * num;
    }

    //mostrar o resultado
    cout << multiplicacao << "\n";
    
return 0;
}