#include "cli_presentation-team-10.h"

// Exibe o texto de ajuda completo (partilhado entre --help e a opcao 7 do menu)
static void PrintHelpContent(const char *programName) {
    printf("============================================================ AJUDA =============================================================\n");
    printf("Utilizacao: %s [--help]\n\n", programName);
    printf("Descricao:\n");
    printf("  Programa de operacoes estatisticas e matriciais sobre um vetor de %d inteiros (intervalo [%d, %d]).\n\n",
           VECTOR_SIZE, VALUE_MIN, VALUE_MAX);
    printf("Opcoes do Menu:\n");
    printf("  1  -> Raiz quadrada de cada elemento do vetor\n");
    printf("  2  -> Elemento aleatorio do vetor\n");
    printf("  3  -> Ordenacao crescente da primeira metade do vetor\n");
    printf("  4  -> Matriz 2x10 (linha 1: vetor inicial | linha 2: valores aleatorios)\n");
    printf("  5  -> Divisao de todos os elementos por 2\n");
    printf("  6  -> Valores nas posicoes multiplas de 3\n");
    printf("  7  -> Apresentar esta pagina de ajuda\n");
    printf("  8  -> Leitura de novo vetor e calculo do produto interno\n");
    printf("  9  -> Decomposicao em fatores primos dos elementos do vetor\n");
    printf("  10 -> Matriz 10x10 resultante do produto do vetor inicial pelo vetor ordenado\n");
    printf("  11 -> Calculo do determinante da matriz 10x10 gerada na opcao 10\n");
    printf("  0  -> Sair do programa\n");
    printf("================================================================================================================================\n");
}

// Intercepta a execucao via terminal antes de pedir dados ao utilizador
int PresentationHandleCliFlags(int argc, char *argv[]) {
    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--help") == 0) {
            PrintHelpContent(argv[0]);
            return 1;
        }
    }
    return 0;
}

// Complementa visualmente o menu dos colegas sem alterar functions-team-10.c
void PresentationShowExtendedMenuPrompt(void) {
    printf("\n--- Funcionalidades Adicionais ---\n"
           "| 7  -> Pagina de Ajuda                                                                                                        |\n"
           "| 10 -> Matriz 10x10 (Vetor Inicial x Vetor Ordenado)                                                                          |\n"
           "| 11 -> Determinante da Matriz 10x10                                                                                           |\n"
           "--------------------------------------------------------------------------------------------------------------------------------\n"
           "Insira a opcao pretendida (0 a 11): ");
}

// Opcao 7 do menu
void PresentationShowHelpMenu(void) {
    CleanTerminal();
    PrintHelpContent("./main-team-10");
    PtoC();
}

// Ponto 3 da versao elaborada: apresentacao da matriz 10x10
void PresentationShowOuterProductMatrix(const int array[]) {
    int sorted[VECTOR_SIZE];
    long matrix[VECTOR_SIZE][VECTOR_SIZE];

    CleanTerminal();
    DomainSortVectorAscending(array, sorted, VECTOR_SIZE);
    DomainComputeOuterProductMatrix(array, matrix);

    printf("Matriz 10x10 (Vetor Inicial x Vetor Ordenado)\n\n");
    printf("Vetor Inicial:  ");
    for (int i = 0; i < VECTOR_SIZE; i++) {
        printf("%4d ", array[i]);
    }
    printf("\nVetor Ordenado: ");
    for (int i = 0; i < VECTOR_SIZE; i++) {
        printf("%4d ", sorted[i]);
    }
    printf("\n\nResultado M[i][j] = v_inicial[i] * v_ordenado[j]:\n\n");

    for (int i = 0; i < VECTOR_SIZE; i++) {
        for (int j = 0; j < VECTOR_SIZE; j++) {
            printf("%5ld ", matrix[i][j]);
        }
        printf("\n");
    }

    PtoC();
}

// Ponto 4 da versao elaborada: apresentacao do determinante
void PresentationShowMatrixDeterminant(const int array[]) {
    long matrix[VECTOR_SIZE][VECTOR_SIZE];

    CleanTerminal();
    DomainComputeOuterProductMatrix(array, matrix);
    double det = DomainCalculateDeterminant(matrix);

    // Normaliza -0.00 para 0.00 na exibicao
    if (fabs(det) < 1e-9) {
        det = 0.0;
    }

    printf("Determinante da Matriz 10x10\n\n");
    printf("Determinante = %.2f\n", det);
    printf("\nNota matematica: Como a matriz resulta do produto externo de dois vetores,\n"
           "todas as suas linhas sao linearmente dependentes (posto <= 1), pelo que o determinante e 0.\n");

    PtoC();
}