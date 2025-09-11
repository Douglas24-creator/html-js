#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Constantes globais
#define MAX_LIVROS 50
#define TAM_STRING 100

// Definição da estrutura (struck)
struct Livro {
    char nome[TAM_STRING];
    char autor[TAM_STRING];
    char editora[TAM_STRING];
    int edição;
};

// Função para limpar o buffer de entrada
void limparBufferEntrada() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

//Função principal (main)
int main () {
    struct Livro biblioteca[MAX_LIVROS];
    int totalLivros = 0;
    int opcao;

    // Laço Principal do Menu
    do {
        // Exibe o menu de opções
        printf("===============================\n");
        printf("   BIBLIOTECA - PARTE 1\n");
        printf("===============================\n");
        printf("1 - Cadastrar novo livro\n");
        printf("2 - Listar todos os livros\n");
        printf("0 - sair\n");
        printf("---------------------------------\n");
        printf("Escolha uma opção: ");

        // Lê a opção do usuário
        scanf("%d", &opcao);
        limparBufferEntrada(); // Limpa o "\n" deixado pelo scanf

        // Processamento da Opção
        switch (opcao) {
            case 1: //cadastro de livro
                printf("--- Cadastro de Novo Livro ---\n\n");

                if(totalLivros < MAX_LIVROS) {
                    printf("Digite o nome do livro: ");
                    fgets(biblioteca[totalLivros].nome, TAM_STRING, stdin);
               
                    printf("Digite o autor:  ");
                    fgets(biblioteca[totalLivros].autor, TAM_STRING, stdin);

                    printf("Digite a editora: ");
                    fgets(biblioteca[totalLivros].editora, TAM_STRING, stdin);

                    biblioteca[totalLivros].nome[strcspn(biblioteca[totalLivros].nome, "\n")] = '\0';
                    biblioteca[totalLivros].autor[strcspn(biblioteca[totalLivros].autor, "\n")] = '\0';
                    biblioteca[totalLivros].editora[strcspn(biblioteca[totalLivros].editora, "\n")] = '\0';

                    printf("Digite a edição: ");
                    scanf("%d", &biblioteca[totalLivros].edição);
                    limparBufferEntrada();

                    totalLivros++;

                    printf("\nLivro cadastrado com sucesso!\n");
                } else {
                    printf("Biblioteca cheia! Não é possivel cadastrar mais livros./n");
                }

                printf("\nPressione Enter para continuar...");
                getchar(); // pausa para o usuario ler a mensagem antes de voltar ao menu
                break;
            
            case 2: // listagem de livros
                printf("--- Lista de Livros Cadastrados ---\n\n");

                if (totalLivros == 0) {
                    printf("Nenhum livro cadastrado ainda.\n");
                } else {
                    for (int i = 0; i < totalLivros; i++) {
                        printf("----------------------------------\n");
                        printf("LIVRO %d\n", i + 1);
                        printf("Nome: %s\n", biblioteca[i].nome);
                        printf("Autor: %s\n", biblioteca[i]. autor);
                        printf("Editora: %s\n", biblioteca[i].editora);
                        printf("Edição: %d\n", biblioteca[i].edição);
                    }
                     printf("------------------------------------\n");
                }
            //A pausa é crrucial para que o usuário veja a lista antes
            //do próximo loop limpar a tela

            printf("\nPressione Enter para continuar...");
            getchar();
            break;
        
        case 0: //SAIR
            printf("\nSaindo do sistema..\n");
            break;

        default: //OPÇÃO INVÁLIDA
            printf("\nOpção Inválida! Tente novamente.\n");
            printf("\nPressione Enter para contiunar...");
            getchar();
            break;
        } 

    } while (opcao != 0);
    return 0;
}