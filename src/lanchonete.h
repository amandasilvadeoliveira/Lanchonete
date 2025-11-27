// HEADER UTILIZADO PARA DECLARAR AS FUNÇÕES    

#ifndef LANCHONETE_H
#define LANCHONETE_H

// CONSTANTE DEFINIDO TAMANHO MAXIMO ATRAVES DO #DEFINE
#define MAX 50

//STRUCTS FUNCIONARIO
typedef struct{
    int id;
    char nome[50];
    char cargo[50];
} Funcionario;

//STRUCTS CLIENTE
typedef struct{
    int id;
    char nome[50];
    char endereco[50];
} Cliente;

//STRUCTS PEDIDO
typedef struct{
    int id;
    char cliente[50];
    char atendente[50];
    char entregador[50];
    char endereco[50];
    char item_pedido[50];
} Pedido;

// FUNCÇÕES DECLARADAS  
void cadastrarFuncionario(Funcionario funcionario[50]);

void cadastrarCliente(Cliente cliente[50]); 

void cadastrarPedido(Pedido pedido[50], Funcionario funcionarios[50], Cliente clientes[50]);

void listarFuncionarios(Funcionario funcionario[50]);

void listarClientes(Cliente cliente[50]);

void listarPedidos(Pedido pedido[50]);

#endif 