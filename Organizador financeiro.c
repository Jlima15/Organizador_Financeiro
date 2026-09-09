#include <stdio.h>
#include <string.h>

int main(){
    int QtdFixo, QtdVar, QtdInvest, Opcao;
    float ValFixo,TotalFixo = 0, ValVar, TotalVar = 0, AdcInvest, TotalInvest = 0, ValRecebido, TotalRecebido = 0;

    do{
    printf("\n//// Escolha uma alternativa \\\\\\\\  \n");
    printf("1-Adicionar valor Recebido \n");
    printf("2-Adicionar despesa fixa \n");
    printf("3-Adicionar despesa variavel \n");
    printf("4-Adicionar investimento \n");
    printf("5-Exibir relatorio \n");
    printf("6-Sair \n");
    
    if (scanf(" %d", &Opcao) != 1){
    printf("Entrada inválida! Digite um número entre 1 e 6.\n\n");
    int c;
    while ((c = getchar()) != '\n' && c != EOF); // descarta o resto da linha
    continue; // volta pro topo do do-while sem passar pelo switch
}

    switch (Opcao){
        case 1:
            printf("Digite o valor recebido: ");
            scanf("%f", &ValRecebido);
            TotalRecebido += ValRecebido;
            printf("Valor recebido adicionado com sucesso!\n\n");
            break;

        case 2:
            printf("Digite a quantidade de despesas fixas: ");
            scanf("%d", &QtdFixo);
            for(int i = 0; i < QtdFixo; i++){   
                printf("Digite o valor da despesa fixa %d: ", i + 1);
                scanf("%f", &ValFixo);
                TotalFixo += ValFixo;
            }
            printf("Despesas fixas adicionadas com sucesso!\n\n");
            break;

        case 3:
            printf("Digite a quantidade de despesas variaveis: ");
            scanf("%d", &QtdVar);           
            for(int i = 0; i < QtdVar; i++){
                printf("Digite o valor da despesa variavel %d: ", i + 1);
                scanf("%f", &ValVar);
                TotalVar += ValVar;
            }
            printf("Despesas variaveis adicionadas com sucesso!\n\n");
            break;

        case 4:
            printf("Digite a quantidade de investimentos: ");
            scanf("%d", &QtdInvest);
            for(int i = 0; i < QtdInvest; i++){
                printf("Digite o valor do investimento %d: ", i + 1);
                scanf("%f", &AdcInvest);
                
                TotalInvest += AdcInvest;
            }
            printf("Investimentos adicionados com sucesso!\n\n");
            break;

        case 5:
            printf("Relatório Financeiro:\n");
            printf("Total Recebido: %.2f\n", TotalRecebido);
            printf("Total Despesas Fixas: %.2f\n", TotalFixo);
            printf("Total Despesas Variaveis: %.2f\n", TotalVar);
            printf("Total Investimentos: %.2f\n", TotalInvest);
            printf("Saldo Final: %.2f\n\n", TotalRecebido - TotalFixo - TotalVar - TotalInvest);
            
            break;  

        case 6:
            printf("Saindo do programa...\n");
            break;

        default:
            printf("Alternativa invalida! Por favor, escolha uma opção entre 1 e 6.\n");
            break;
    }
   }  while(Opcao != 6);


}