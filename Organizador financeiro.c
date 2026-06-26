#include <stdio.h>

int main(){
    int QtdFixo, QtdVar, QtdInvest;
    float ValFixo,TotalFixo, ValVar, TotalVar, InicioInvest, AdcInvest, TotalInvest, RendInvest;
    char DestFixo[20], DestVar[20], DestInvest[20], Opcao;

    printf("//// Escolha uma opção \\\\\\\\  \n");
    printf("1-Adicionar despesa fixa \n");
    printf("2-Adicionar despesa variável \n");
    printf("3-Adicionar investimento \n");
    printf("4-Exibir relatório \n");
    printf("5-Sair \n");
    scanf(" %c", &Opcao);

    return 0;

}