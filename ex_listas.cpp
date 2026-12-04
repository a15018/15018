#include <iostream>
#include <list>

using namespace std;

int funcao_calculo(int num){
    int aux =0;
    int multiplicacao = 1;
    int resultado = 0;
    //criacao da lista vazia
    list<int> lista;
    
    //verificar se o numero é negativo ou se é o numero 0
    if(num <0){
        while(aux != num){
            aux--;
            lista.push_front(aux);        
        }
    }else if(num == 0){
        multiplicacao = 0;
    }else{
        while(aux != num){
            aux++;
            lista.push_front(aux);      
        }
    }

    //multiplicar os numeros da lista
    for(int num : lista){
        multiplicacao = multiplicacao * num;
    }

    //mostrar o resultado
    resultado = multiplicacao;
    
    return resultado;
}

int main(){
    int numero;

    //pedir o numero
    cout << "me de um numero: ";
    cin >> numero;

    cout << funcao_calculo(numero)<<"\n";

return 0;
}