#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lanchonete.h"


// FUNÇÃO LISTA MENU
int menuOpcoes(){

    int opcao;

    printf("===== SISTEMA LANCHONETE =====\n");
    printf("1 - Cadastrar Funcionário\n");
    printf("2 - Cadastrar Cliente\n");
    printf("3 - Cadastrar Pedido\n");
    printf("4 - Listar Funcionários\n");
    printf("5 - Listar Clientes\n");
    printf("6 - Listar Pedidos\n");
    printf("0 - Sair\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);
    getchar();

    return opcao;
}

//FUNÇÃO VERIFICA   SE HÁ CLIENTE CADASTRADO
int temClientes(Cliente clientes[]){
    int i;
    for(i=0; i<MAX; i++){
        if(strlen(clientes[i].nome) > 1) return 1;
    }
    return 0;
}

//FUNÇÃO VERIFICA SE HÁ  CLIENTE 
int temFuncionarios(Funcionario funcionarios[]){
    int i;
    for(i=0; i<MAX; i++){
        if(strlen(funcionarios[i].nome) > 1) return 1;
    }
    return 0;
}

// FUNÇÃO QUE VERIFICA SE AS CONDIÇÕES PARA A CRIAÇÃO DE UM PEDIDO FORAM ATENDIDAS
int validarCadastroPedido(Funcionario funcionarios[], Cliente clientes[]) {

    if(!temFuncionarios(funcionarios) && !temClientes(clientes)){
        printf("\nCadastre pelo menos 1 FUNCIONÁRIO e 1 CLIENTE!\n\n");
        return 0;
    }
    if(!temFuncionarios(funcionarios)){
        printf("\nCadastre pelo menos 1 FUNCIONÁRIO!\n\n");
        return 0;
    }
    if(!temClientes(clientes)){
        printf("\nCadastre pelo menos 1 CLIENTE!\n\n");
        return 0;
    }

    return 1;
}

// FUNÇÃO PRINCIPAL 
int main() {

    // DEFININDO VARIAVEIS 
    Funcionario funcionarios[MAX] = {0};
    Cliente clientes[MAX] = {0};
    Pedido pedidos[MAX] = {0};

    int opcao=1;


    //LAÇO DE REPETIÇÃO RODA ENQUANTO  USUÁRIO  QUISER CONTINUAR
    while(opcao != 0){
        
        opcao = menuOpcoes();

        switch(opcao){

            case 1:
                cadastrarFuncionario(funcionarios);
                break;

            case 2:
                cadastrarCliente(clientes);
                break;

            case 3: {

                if(validarCadastroPedido(funcionarios, clientes)){
                    cadastrarPedido(pedidos, funcionarios, clientes);
                }

                break;
            }

            case 4:
                listarFuncionarios(funcionarios); break;

            case 5:
                listarClientes(clientes); break;
            case 6:
                listarPedidos(pedidos); break;
            case 0:
                printf("Encerrando o sistema!!\n"); break;

            default:
                printf("Opcao invalida!!\n");
        }
        
    }

    return 0;
}
