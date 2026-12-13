#include "modules/functions-team-10.h"

/**
 * @brief Função principal do programa.
 *
 * Lê o vetor inicial, apresenta o menu interativo e executa a operação
 * escolhida pelo utilizador até ser selecionada a opção de saída.
 *
 * @param[in] argc Numero de argumentos da linha de comandos.
 * @param[in] argv Vetor de argumentos da linha de comandos.
 * @return 0 quando o programa termina com sucesso.
 */
int main(int argc, char *argv[]){
    PresentationSetProgramName((argc > 0) ? argv[0] : NULL);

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
        // Chamada da função do menu completo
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
                PresentationShowHelpMenu();
                break;
            case 8:
                ShowInnerProduct(array1);
                break;
            case 9:
                ShowPrimeDecomposition(array1);
                break;
            case 10:
                PresentationShowOuterProductMatrix(array1);
                break;
            case 11:
                PresentationShowMatrixDeterminant(array1);
                break;
            case 0:
                printf("\nA Sair...\n");
                break;
            default:
                printf("\nValor fora do intervalo (0 a 11), insira outra vez.\n");
                PtoC();
                break;
        }
    } while (opt != 0);

    return 0;
}