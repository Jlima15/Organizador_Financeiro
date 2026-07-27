#include <stdio.h>
#include <string.h>

int main(){
    int QtdFixo, QtdVar, QtdInvest, Opcao;
    float ValFixo,TotalFixo = 0, ValVar, TotalVar = 0, InicioInvest, AdcInvest, TotalInvest = 0, RendInvest = 0, ValRecebido, TotalRecebido = 0;
    char DestFixo[20], DestVar[20], DestInvest[20];

    do{
    printf("//// Escolha uma opção \\\\\\\\  \n");
    printf("1-Adicionar valor Recebido \n");
    printf("2-Adicionar despesa fixa \n");
    printf("3-Adicionar despesa variável \n");
    printf("4-Adicionar investimento \n");
    printf("5-Exibir relatório \n");
    printf("6-Sair \n");
    scanf(" %i", &Opcao);
    

    switch (Opcao){
        case 1:
            printf("Digite o valor recebido: ");
            scanf("%f", &ValRecebido);
            TotalRecebido += ValRecebido;
            printf("Valor recebido adicionado com sucesso!\n");
            break;

        case 2:
            printf("Digite a quantidade de despesas fixas: ");
            scanf("%d", &QtdFixo);
            for(int i = 0; i < QtdFixo; i++){   
                printf("Digite o valor da despesa fixa %d: ", i + 1);
                scanf("%f", &ValFixo);
                printf("Digite a descrição da despesa fixa %d: ", i + 1);
                scanf(" ");          // consome o '\n' que ficou no teclado
                fgets(DestFixo, 20, stdin);
                DestFixo[strcspn(DestFixo, "\n")] = '\0';
                TotalFixo += ValFixo;
            }
            printf("Despesas fixas adicionadas com sucesso!\n");
            break;

        case 3:
            printf("Digite a quantidade de despesas variáveis: ");
            scanf("%d", &QtdVar);           
            for(int i = 0; i < QtdVar; i++){
                printf("Digite o valor da despesa variável %d: ", i + 1);
                scanf("%f", &ValVar);
                printf("Digite a descrição da despesa variável %d: ", i + 1);
                scanf(" ");
                fgets(DestVar, 20, stdin);
                DestVar[strcspn(DestVar, "\n")] = '\0';
                TotalVar += ValVar;
            }
            printf("Despesas variáveis adicionadas com sucesso!\n");
            break;

        case 4:
            printf("Digite a quantidade de investimentos: ");
            scanf("%d", &QtdInvest);
            for(int i = 0; i < QtdInvest; i++){
                printf("Digite o valor do investimento %d: ", i + 1);
                scanf("%f", &AdcInvest);
                printf("Digite a descrição do investimento %d: ", i + 1);
                scanf(" ");
                fgets(DestInvest, 20, stdin);
                DestInvest[strcspn(DestInvest, "\n")] = '\0';
                TotalInvest += AdcInvest;
            }
            printf("Investimentos adicionados com sucesso!\n");
            break;

        case 5:
            printf("Relatório Financeiro:\n");
            printf("Total Recebido: %.2f\n", TotalRecebido);
            printf("Total Despesas Fixas: %.2f\n", TotalFixo);
            printf("Total Despesas Variáveis: %.2f\n", TotalVar);
            printf("Total Investimentos: %.2f\n", TotalInvest);
            
            break;  

        case 6:
            printf("Saindo do programa...\n");
            break;

        default:
            printf("Opção inválida! Por favor, escolha uma opção entre 1 e 6.\n");
            break;

    }
   }  while(Opcao != 6);


}