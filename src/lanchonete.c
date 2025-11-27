// IMPLEMETAÇÕES DAS FUNÇÕES 

//PRINCIPAIS BIBLIOTECAS
#include <stdio.h>
//BIBLIOTECA PARA TRABALHAR COM STRINGS
#include <string.h>
// BIBLIOTECA PARA LIMPAR O  TERMINAL
#include <stdlib.h>

// CHAMA O HEADER COM AS FUNÇÕES DECLARADAS
#include "lanchonete.h"

// FUNÇÃO PARA CADASTRAR FUNCIONARIO
void cadastrarFuncionario(Funcionario funcionario[50]){

    //  DEFINE OS DOIS UNICOS CARGOS DA LANCHONETE 
    char cargos[2][30] = {
        "Entregador",
        "Atendente"
    };

    // LAÇO DE REPETIÇÃO  PARA INSERIR DADOS 
    int i;
    for(i = 0; i < MAX; i++){

        // VERIFICA SE O USUÁRIO REALMENTE DESEJA CADASTRAR UM FUNCIONARIO  
        printf("\nDigite 0 para encerrar o cadastro ou clique enter para continuar: ");
        char opc = getchar();
        if(opc == '0') { getchar(); break; }
        if(opc != '\n') getchar();

        // INSERE AUTOMATICAMENTE O ID DO FUNCIONARIO
        int cargo = 0;
        funcionario[i].id = i + 1;

        // PEDE PARA QUE O USUÁRIO ENTRE COM O NOME DO FUNCIONARIO
        printf("Nome: ");
        fgets(funcionario[i].nome, 50, stdin);

        printf("===SELECIONE O CARGO DO FUNCIONÁRIO===\n");
        printf("1 - Entregador\n");
        printf("2 - Atendente\n");

        // LAÇO DE REPETIÇÃO QUE GARANTE QUE O USUÁRIO ESCOLHA APENAS AS 2 OPÇÕES OFERECIDAS
        while(cargo != 1 && cargo != 2){
            printf("Digite (1/2) para selecionar o cargo: ");
            scanf(" %d", &cargo);
            getchar();
            if(cargo != 1 && cargo != 2){
                printf("Opção Inválida!!\n");
            }
        }

        // UTILIZANDO A BIBLIOTECA DE MANUTENÇÃO DE STRINGS 
        // USA O METODO strcpy() PARA INSERIR O VALOR A VARAIAVEL
        strcpy(funcionario[i].cargo, cargos[cargo - 1]);

        // LIMPA O TERMINAL 
        #ifdef _WIN32
            system("cls");
        #else
            system("clear");
        #endif
    }
}

// FUNÇÃO PARA CADASTRAR CLIENTES
void cadastrarCliente(Cliente cliente[50]){

    int i;

    for(i = 0; i < MAX; i++){

        // VERIFICA SE O USUÁRIO REALMENTE DESEJA CADASTRAR UM CLIENTE
        printf("\nDigite 0 para encerrar o cadastro ou clique para continuar: ");
        char opc = getchar();
        if(opc == '0') { getchar(); break; }
        if(opc != '\n') getchar(); 

        //INSERE  AUTOMATICAMENTE O ID DO CLIENTE 
        cliente[i].id = i + 1;

        //UTILIZA O  METODO STDIN PARA INSERIR DADOS COMO NOME DO CLIENTE 
        printf("Nome: ");
        fgets(cliente[i].nome, 50, stdin);

        printf("Endereço: ");
        fgets(cliente[i].endereco, 50, stdin);

        // LIMA O TERMINAL
        #ifdef _WIN32
            system("cls");
        #else
            system("clear");
        #endif
    }
}

//FFUNÇÃO CADASTRAR PEDIDO
void cadastrarPedido(Pedido pedido[50], Funcionario funcionarios[50], Cliente clientes[50]) {

    int i;
    // LAÇO DE REPETIÇÃO QUE PERCORRE O LIMITE DE 50 PEDIDOS DEFINIDO NO HEADER
    for(i = 0; i < MAX; i++){

        // VERIFICA SE O USUÁRIO REALMENTE DESEJA CADASTRAR  UM PEDIDO
        printf("\nDigite 0 para encerrar o cadastro ou clique enter para continuar: ");
        char opc = getchar();
        if(opc == '0') { getchar(); break; }
        if(opc != '\n') getchar(); 

        // INICIA O ID DO CLIENTE, ATENDENTE E ENTREGADOR COMO 0
        int idCliente = 0;
        int idAtendente = 0;
        int idEntregador = 0;

        // INSERE O ID DO PEDIDO AUTOMATICAMENTO ATRAVÉS DO FOR  
        pedido[i].id = i + 1;

        printf("=== CADASTRO DE PEDIDO %d ===\n", pedido[i].id);

        // INSERE O CLIENTE QUE SOLICITA O PEDIDO 
        printf("\n-- SELECIONE O CLIENTE --\n");
        // LAÇO DE REPETIÇÃO PARA EXIBIR CLIENTES JA CADASTRADOS
        for(int c = 0; c < MAX; c++){
            printf("%d - %s", clientes[c].id, clientes[c].nome);
        }

        //GARANTE QUE USUÁRIO NÃO DIGITARÁ ALÉM DOS 50 CLIENTES DEFINIDOS
        while(idCliente < 1 || idCliente > MAX){
            printf("\nDigite o ID do cliente: ");
            scanf("%d", &idCliente);
            if(idCliente < 1 || idCliente > MAX){
                printf("ID inválido!\n");
            }
        }
        getchar();

        //UTILIZA O METODO strcpy() PARA INSERIR  O NOME  DO CLIENTE NO PEDIDO
        strcpy(pedido[i].cliente, clientes[idCliente - 1].nome);

        printf("\n===SELECIONE O ATENDENTE===\n");
        // LISTA OS FUNCIONARIOS CADASTRADOS
        for(int f = 0; f < MAX; f++){
            if(strcmp(funcionarios[f].cargo, "Atendente") == 0){
                printf("%d - %s", funcionarios[f].id, funcionarios[f].nome);
            }
        }

        //GARANTE QUE O USUÁRIO NÃO IRÁ INSERIR UM VALOR ALÉM DO  QUE FOI  DEFINIDO NO HEADER
        while(idAtendente < 1 || idAtendente > MAX){
            printf("\nDigite o ID do atendente: ");
            scanf("%d", &idAtendente);
            if(idAtendente < 1 || idAtendente > MAX){
                printf("ID inválido!\n");
            }
        }
        getchar();

        //UTILIZA O METODO strcpy() PARA INSERIR  O NOME  DO ATENDENTE NO PEDIDO
        strcpy(pedido[i].atendente, funcionarios[idAtendente - 1].nome);

        printf("\n===SELECIONE O ENTREGADOR===\n");
        // LISTA OS FUNCIONARIOS CADASTRADOS
        for(int f = 0; f < MAX; f++){
            if(strcmp(funcionarios[f].cargo, "Entregador") == 0){
                printf("%d - %s", funcionarios[f].id, funcionarios[f].nome);
            }
        }

        //GARANTE QUE O USUÁRIO NÃO IRÁ INSERIR UM VALOR ALÉM DO  QUE FOI  DEFINIDO NO HEADER
        while(idEntregador < 1 || idEntregador > MAX){
            printf("\nDigite o ID do entregador: ");
            scanf("%d", &idEntregador);
            if(idEntregador < 1 || idEntregador > MAX){
                printf("ID inválido!\n");
            }
        }
        getchar();

        //UTILIZA O METODO strcpy() PARA INSERIR  O NOME  DO ENTREGADOR NO PEDIDO
        strcpy(pedido[i].entregador, funcionarios[idEntregador - 1].nome);

        //ENTRA COM O ENDEREÇO ATRAVES  DO METODO stdin
        printf("\nEndereço da entrega: ");
        fgets(pedido[i].endereco, 50, stdin);

        printf("Item pedido: ");
        fgets(pedido[i].item_pedido, 50, stdin);

        // LIMPA  O TERMINAL
        #ifdef _WIN32
            system("cls");
        #else
            system("clear");
        #endif
    }
}


//FUNÇÃO PARA EXIBIR OS FUNCIONARIOS CADASTRADOS
void listarFuncionarios(Funcionario funcionarios[50]) {

    printf("\n===LISTA DE FUNCIONÁRIOS===\n");

    int vazio = 1;

    for(int i = 0; i < MAX; i++) {
        if(strlen(funcionarios[i].nome) > 1) {
            printf("ID: %d | Nome: %sCargo: %s\n",
                funcionarios[i].id,
                funcionarios[i].nome,
                funcionarios[i].cargo
            );
            vazio = 0;
        }
    }

    if(vazio) {
        printf("Nenhum funcionário cadastrado\n");
    }

    printf("\n");
}

//FUNÇÃO PARA EXIBIR OS CLIENTES CADASTRADOS
void listarClientes(Cliente clientes[50]) {

    printf("\n=== LISTA DE CLIENTES ===\n");

    int vazio = 1;

    for(int i = 0; i < MAX; i++) {
        if(strlen(clientes[i].nome) > 1) {
            printf("ID: %d | Nome: %sEndereço: %s\n",
                clientes[i].id,
                clientes[i].nome,
                clientes[i].endereco
            );
            vazio = 0;
        }
    }

    if(vazio) {
        printf("Nenhum cliente cadastrado\n");
    }

    printf("\n");
}

//FUNÇÃO PARA EXIBIR OS PEDIDOS CADASTRADOS
void listarPedidos(Pedido pedidos[50]) {

    printf("\n=== LISTA DE PEDIDOS ===\n");

    int vazio = 1;

    for(int i = 0; i < MAX; i++) {

        if(strlen(pedidos[i].cliente) > 1) {  
            printf("\n-----------------------------\n");
            printf("Pedido ID: %d\n", pedidos[i].id);
            printf("Cliente: %s", pedidos[i].cliente);
            printf("Atendente: %s", pedidos[i].atendente);
            printf("Entregador: %s", pedidos[i].entregador);
            printf("Endereço Entrega: %s", pedidos[i].endereco);
            printf("Item Pedido: %s", pedidos[i].item_pedido);
            printf("-----------------------------\n");

            vazio = 0;
        }
    }

    if(vazio) {
        printf("Nenhum pedido cadastrado\n");
    }

    printf("\n");
}
