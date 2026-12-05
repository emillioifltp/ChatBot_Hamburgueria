/*
    Santa Cruz Burguer
    LTP - IFBA 1C

   chatbot hamburgueria santa cruz
   boa noite bruno
*/

#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>

//variaveis
int opcao;
int opcao_cardapio;
int opcao_produto;
int continuar_pedido;
int confirmar_pedido;
int rodando = 1;
int i;

int qtd_x_burguer = 0;
int qtd_x_salada = 0;
int qtd_batata = 0;
int qtd_refrigerante = 0;
int qtd_suco = 0;
int qtd_agua = 0;

int total_itens = 0;
int tempo_entrega = 30;
int desconto;

char nome_cliente[100];

float valor_x_burguer = 18.00;
float valor_x_salada = 22.00;
float valor_batata = 12.00;
float valor_refrigerante = 7.00;
float valor_suco = 6.00;
float valor_agua = 4.00;

float subtotal = 0;
float taxa_entrega = 8.00;
float valor_desconto = 0;
float total_pedido = 0;

int main(){

    system("chcp 65001 > nul");
    setlocale(LC_ALL, ".UTF-8");//usar o locate com "portuguese" nao vai no meu pc, possua piedade de vossas almas bruno
    srand(time(NULL));

    printf("========== Bem vindo a hamburgueria Santa Cruz ==========\n");

    printf("digite seu nome: ");
    scanf(" %99[^\n]", nome_cliente);

    //o while mantem o codigo rodando ate o user sair
    while (rodando == 1)
    {

        printf("==========Menu principal==========\n");//menu

        printf("ola, %s!\n", nome_cliente);
        printf("[1] Cardapio\n");
        printf("[2] Atendimento\n");
        printf("[3] Fazer pedido\n");
        printf("[4] Sair\n");//dava pra deixar tudo em um prinf só, mas assim é mais organizado
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao)
        {
            case 1:
                //menu e submennu do cardapio
                do
                {
                    printf("\n========== cardapio ==========\n");
                    printf("[1] Lanches\n");
                    printf("[2] Acompanhamentos e bebidas\n");
                    printf("[0] Voltar ao menu principal\n");
                    printf("Escolha uma opcao: ");
                    scanf("%d", &opcao_cardapio);

                    switch (opcao_cardapio)
                    {
                        case 1:
                            printf("\n---------- Lanches ----------\n");
                            printf("1 - X-Burguer ........ R$ %.2f\n", valor_x_burguer);
                            printf("2 - X-Salada ......... R$ %.2f\n", valor_x_salada);
                            break;

                        case 2:
                            printf("\n--- ACOMPANHAMENTOS E BEBIDAS ---\n");
                            printf("3 - Batata frita ..... R$ %.2f\n", valor_batata);
                            printf("4 - Refrigerante ..... R$ %.2f\n", valor_refrigerante);
                            printf("5 - Suco ............. R$ %.2f\n", valor_suco);
                            printf("6 - Agua ............ R$ %.2f\n", valor_agua);
                            break;

                        case 0:
                            printf("Voltando ao menu principal...\n");
                            break;

                        default:
                            printf("Opcao invalida! Tente novamente.\n");
                    }
                }
                while (opcao_cardapio != 0);
                break;

            case 2:
                printf("\n========== Atendimento ==========\n");
                printf("ola, %s seja bem-vindo\n", nome_cliente);
                printf("Horario de funcionamento: Seg a Dom 17:00 às 00:00 hrs\n");
                printf("Endereço: rua Joao André, 6, Euclides Da Cunha\n");
                printf("Contato(zap): (11) 93747-2455\n");
                printf("\n[1] falar com atendente\n");
                printf("[0] voltar ao menu principal\n");
                printf("escolha: ");
                scanf("%d", &opcao_cardapio);

                if (opcao_cardapio == 1)
                {
                    printf("\n*Você foi encaminhado para o atendente Julius*\n");
                    printf("você achou que eu estava brincando?");
                    printf("\nNão há ninguem para te atender por agora, byee:)\n");
                }
                else if (opcao_cardapio == 0)
                {
                    printf("voltando ao menu\n");
                }
                else
                {
                    printf("opção invalida\n");
                }
                break;

            case 3:
                // zera os tudo pa iniciar um novo pedido
                qtd_x_burguer = 0;
                qtd_x_salada = 0;
                qtd_batata = 0;
                qtd_refrigerante = 0;
                qtd_suco = 0;
                qtd_agua = 0;
                total_itens = 0;
                subtotal = 0;
                valor_desconto = 0;
                total_pedido = 0;

                printf("\n========== Novo Pedido ==========\n");

                do//amichaelllllll me da hamburguerrr
                {
                    printf("\n---------- Produtos ----------\n");
                    printf("[1] X-Burguer ........ R$ %.2f\n", valor_x_burguer);
                    printf("[2] X-Salada ......... R$ %.2f\n", valor_x_salada);
                    printf("[3] Batata frita ..... R$ %.2f\n", valor_batata);
                    printf("[4] Refrigerante ..... R$ %.2f\n", valor_refrigerante);
                    printf("[5] Suco ............. R$ %.2f\n", valor_suco);
                    printf("[6] Agua ............ R$ %.2f\n", valor_agua);
                    printf("Escolha o produto (0 para terminar): ");
                    scanf("%d", &opcao_produto);

                    if (opcao_produto >= 1 && opcao_produto <= 6)
                    {
                        printf("digite a quantidade: ");
                        scanf("%d", &i);

                        if (i > 0)
                        {
                            switch (opcao_produto)
                            {
                                case 1:
                                    qtd_x_burguer = qtd_x_burguer + i;
                                    subtotal = subtotal + (valor_x_burguer * i);
                                    break;

                                case 2:
                                    qtd_x_salada = qtd_x_salada + i;
                                    subtotal = subtotal + (valor_x_salada * i);
                                    break;

                                case 3:
                                    qtd_batata = qtd_batata + i;
                                    subtotal = subtotal + (valor_batata * i);
                                    break;

                                case 4:
                                    qtd_refrigerante = qtd_refrigerante + i;
                                    subtotal = subtotal + (valor_refrigerante * i);
                                    break;

                                case 5:
                                    qtd_suco = qtd_suco + i;
                                    subtotal = subtotal + (valor_suco * i);
                                    break;

                                case 6:
                                    qtd_agua = qtd_agua + i;
                                    subtotal = subtotal + (valor_agua * i);
                                    break;
                            }
                            printf("produto adicionado\n");
                        }
                        else
                        {
                            printf("quantidade invalida\n");
                        }
                    }
                    else if (opcao_produto != 0)
                    {
                        printf("produto invalido\n");
                    }

                    if (opcao_produto != 0)
                    {
                        printf("\nDeseja adicionar outro produto?\n");
                        printf("[1] Sim \n[0] Nao\n ");
                        scanf("%d", &continuar_pedido);
                    }
                    else
                    {
                        continuar_pedido = 0;
                    }
                }
                while (continuar_pedido == 1);

                // O for conta cada unidade escolhida no pedido
                for (i = 0; i < qtd_x_burguer; i++)
                {
                    total_itens++;
                }
                for (i = 0; i < qtd_x_salada; i++)
                {
                    total_itens++;
                }
                for (i = 0; i < qtd_batata; i++)
                {
                    total_itens++;
                }
                for (i = 0; i < qtd_refrigerante; i++)
                {
                    total_itens++;
                }
                for (i = 0; i < qtd_suco; i++)
                {
                    total_itens++;
                }
                for (i = 0; i < qtd_agua; i++)
                {
                    total_itens++;
                }

                if (total_itens > 0)
                {
                    tempo_entrega = 30 + (5 * total_itens);
                    total_pedido = subtotal + taxa_entrega;

                    printf("\n========== Notinha ==========\n");
                    printf("cliente: %s\n", nome_cliente);
                    printf("X-Burguer: %d unidade(s)\n", qtd_x_burguer);
                    printf("X-Salada: %d unidade(s)\n", qtd_x_salada);
                    printf("batata frita: %d unidade(s)\n", qtd_batata);
                    printf("refrigerante: %d unidade(s)\n", qtd_refrigerante);
                    printf("suco: %d unidade(s)\n", qtd_suco);
                    printf("agua: %d unidade(s)\n", qtd_agua);
                    printf("---------------------------\n");
                    printf("quantidade total de itens: %d\n", total_itens);
                    printf("subtotal: R$ %.2f\n", subtotal);
                    printf("taxa de entrega: R$ %.2f\n", taxa_entrega);
                    printf("tempo estimado: %d minutos\n", tempo_entrega);
                    printf("total antes do desconto: R$ %.2f\n", total_pedido);

                    printf("\n[1] confirmar pedido\n");
                    printf("[2] cancelar pedido\n");
                    printf("escolha: ");
                    scanf("%d", &confirmar_pedido);

                    if (confirmar_pedido == 1)
                    {
                        // sorteio do desconto de 1% ate 10%
                        desconto = (rand() % 10) + 1;
                        valor_desconto = total_pedido * desconto / 100;
                        total_pedido = total_pedido - valor_desconto;
                        printf("       Pedido Confirmado\n");
                        printf("desconto: %d%%\n", desconto);
                        printf("valor do desconto: R$ %.2f\n", valor_desconto);
                        printf("valor final: R$ %.2f\n", total_pedido);
                        printf("seu pedido chegara em aproximadamente %d minutos\n", tempo_entrega);
                        printf("obrigado pela preferencia, %s!\n", nome_cliente);
                    }
                    else if (confirmar_pedido == 2)
                    {
                        printf("pedido cancelado, você voltou ao menu principal\n");
                    }
                    else
                    {
                        printf("opção invalida, pedido não confirmado\n");
                    }
                }
                else
                {
                    printf("nenhum produto foi selecionado, pedido não realizado\n");
                }
                break;

            case 4:
                printf("\nobrigado pela visita, %s, ate a proxima\n", nome_cliente);
                rodando = 0;
                break;

            default:
                printf("\nopção invalida\n");
        
        }
    }
    return 0;
    
}
//acabo