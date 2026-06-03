#include <stdio.h>
#include <stdbool.h>
float nota1, nota2, nota3, nota4;
int entradaNotas()
{
    for(int controle = 1; controle < 5; controle++)
    {
     printf("\n Informe a nota %d = ", controle);
     switch (controle)
     {
        case 1:
      scanf("%f", &nota1);
      break;

      case 2:
      scanf("%f", &nota2);
      break;

      case 3:
      scanf("%f", &nota3);
      break;

      case 4:
      scanf("%f", &nota4);
      break;
     }
    }
    return 0;
}
    bool entradaOpcao()
    {
       int opcaoDigitada;
       int  digitacaoOK = 1;
       printf("\nVoce deseja calcular outra media?(1-Sim/0-Nao)\n");
       while (digitacaoOK == 1)
       {
        scanf("%d", &opcaoDigitada);
        if(opcaoDigitada == 1 || opcaoDigitada == 0)
        {
            digitacaoOK = 0;
        }
         else 
        {
            digitacaoOK = 1;
            printf("\n Opcao invalida (Deve ser 1-Sim/0-Nao):%d\n", opcaoDigitada);
        }
       }
       if(opcaoDigitada == 1)
       {return true;}
        else 
       {return false;}
    }
    int main()
{
float media, mediaTurma;
float acumulaMedia = 0;
int qtdAlunos = 0;
bool continuaProcessamento = true;
while(continuaProcessamento)
{
    entradaNotas();//CHAMA A FUNÇÃO PARA OBTER AS 4 NOTAS
    media = (nota1+nota2+nota3+nota4)/4;
    printf("*========================*\n");
    acumulaMedia = acumulaMedia + media;
    qtdAlunos = qtdAlunos + 1;
    if(media >= 7.0)
    { printf("Este aluno foi APROVADO com media = %.2f\n", media);}
    else 
    { printf("Este aluno foi REPROVADO com media = %.2f\n", media);}
    continuaProcessamento = entradaOpcao(); //CHAMA A FUNÇÃO PARA VER SE O USUÁRIO QUER CONTINUAR
}
mediaTurma = acumulaMedia / qtdAlunos;
printf("*========================*\n");
printf("A media da turma foi = %.2f\n", mediaTurma);
printf("Obrigado por usar o sistema!");
    return 0;
}