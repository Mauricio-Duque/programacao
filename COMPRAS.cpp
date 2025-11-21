#include <iostream>

using namespace std;

struct Vendas{
    int id = 0;
    string data;
    int quantidade;
    double valor;
    double total;
};

Vendas compras[10];
int qtdElementos = 0;

void menu(){
    cout<<"Menu Principal"<<endl;
    cout<<"1. Registrar Venda"<<endl;
    cout<<"2. Exibir Vendas"<<endl;
    cout<<"3. Sair"<<endl;
}

void addVendas(){
    for(int i = 0; i < 10; i++){
        if(compras[i].id == 0){
            cout<<"Informe o ID da venda"<<endl;
            cin>>compras[i].id;
            cout<<"Informe a data da venda"<<endl;
            cin>>compras[i].data;
            cout<<"Informe a quantidade comprada"<<endl;
            cin>>compras[i].quantidade;
            cout<<"Informe o valor do produto"<<endl;
            cin>>compras[i].valor;
            compras[i].total =
            compras[i].quantidade * compras[i].valor;
            qtdElementos++;
            break;
        }
    }
}

void exibir(){
    for(int i = 0; i < qtdElementos; i++){
        cout<<"ID: "<<compras[i].id
            <<" Data: "<<compras[i].data
            <<" Quantidade: "<<compras[i].quantidade
            <<" Valor: "<<compras[i].valor
            <<" Total: "<<compras[i].total
            <<endl;
    }
}

int main(){
    int op = 0;
    do{
        menu();
        cout<<"Informe a opção desejada"<<endl;
        cin>>op;
       
        switch(op){
            case 1:
                addVendas();
                break;
            case 2:
                exibir();
                break;
        }
       
    }while(op != 3);
}