#include "modules/functions-team-10.h"
#include "modules/cli_presentation-team-10.h"

int main(int argc, char *argv[]){
    if(PresentationHandleCliFlags(argc, argv)){
        return  0;
    }
    int array1[10], opt, result;

    CleanTerminal();

    // Chamada da função para obter os 10 elementos do array inicial
    printf("Valores para o vetor incial\n");
    DataReadToArray(array1);

    do {
        CleanTerminal();
        // Chamada da função do menu
        Interface();
        PresentationShowExtendedMenuPrompt();

        // Validação de input para prevenir caracteres
        result = ReadInteger(&opt);

        if (result == -1){
            printf("\nEntrada terminada.\n");
            break;
        }

        if (result == 0){
            printf("\nErro: insira um numero valido!\n");
            PtoC();
            opt = -1;
            continue;
        }

        // Estrutura para chamar as funções consoante a opção do utilizador
        switch (opt){
            case 1:
                CalcSQRT(array1);
                break;
            case 2:
                RandomElement(array1);
                break;
            case 3:
                SortFirstHalf(array1);
                break;
            case 4:
                CreateMatrix(array1);
                break;
            case 5:
                DivideByTwo(array1);
                break;
            case 6:
                MultipleOfThreePositions(array1);
                break;
            case 7:
                // Ponto 5: Pagina de ajuda no menu
                PresentationShowHelpMenu();
                break;
            case 8:
                ShowInnerProduct(array1);
                break;
            case 9:
                ShowPrimeDecomposition(array1);
                break;
            case 10:
                // Ponto 3: Matriz 10x10 (vetor inicial x vetor ordenado)
                PresentationShowOuterProductMatrix(array1);
                break;
            case 11:
                // Ponto 4: Determinante da matriz 10x10
                PresentationShowMatrixDeterminant(array1);
                break;
            case 0:
                printf("\nA Sair...\n");
                break;
            default:
                printf("\nValor fora do intervalo (0 a 9), insira outra vez.\n");
                PtoC();
                break;
        }
    } while (opt != 0);

    return 0;
}