#include "functions-team-10.h"

// funçao para fazer a limpeza do terminal
void CleanTerminal(){
    system(CleanTerminalCommand);
}

// funçao para esperar que o utilizador pressione ENTER
void PtoC(){
    int character;

    printf("\nPressiona Enter para continuar...");
    while ((character = getchar()) != '\n' && character != EOF);
}

// funçao para ler um numero inteiro e validar caracteres invalidos
int ReadInteger(int *value){
    int result, character;

    result = scanf("%d", value);

    // limpeza dos caracteres restantes na linha introduzida
    while ((character = getchar()) != '\n' && character != EOF);

    if (result == EOF) {
        return -1;
    }

    if (result != 1) {
        return 0;
    }

    return 1;
}

// funçao para fazer a leitura dos 10 elementos do vetor inicial
void DataReadToArray(int array[]){
    int num, result;

    printf("Insira 10 numeros inteiros para guardar no vetor no intervalo de 9 a 21\n");

    for (int i = 0; i < 10; i++){
        do {
            printf("Insira %dº valor do vetor: ", i + 1);
            result = ReadInteger(&num);

            if (result == -1) {
                printf("\nEntrada terminada.\n");
                exit(EXIT_FAILURE);
            }

            if (result == 0) {
                printf("Erro: insira um numero inteiro valido!\n");
            } else if (num < 9 || num > 21) {
                printf("Erro: o numero deve estar entre 9 e 21!\n");
            }
        } while (result != 1 || num < 9 || num > 21);

        array[i] = num;
    }
}

// funçao principal para apresentar o menu ao utilizador
void Interface(){
    printf("============================================================ MENU ==============================================================\n"
                  "| 1 -> Calculo da raiz quadrada de todos os elementos no vetor                                                                 |\n"
                  "| 2 -> Retorno de um elemento aleatorio do vetor                                                                               |\n"
                  "| 3 -> Devolucao do vetor com a primeira metade dos valores ordenada por ordem crescente                                       |\n"
                  "| 4 -> Construcao de uma matriz 2 por 10, valores do vetor inicial (primeira linha) e por numeros aleatorios (segunda linha)   |\n"
                  "| 5 -> Calculo da divisao de todos os elementos no vetor por 2                                                                 |\n"
                  "| 6 -> Devolucao dos valores em posicoes multiplas de tres do vetor                                                            |\n"
                  "| 0 -> Sair                                                                                                                    |\n"
                  "================================================================================================================================\n"
                  "Inserir uma opcao: ");
}

// funçao para calcular a raiz quadrada de todos os elementos do vetor dado
void CalcSQRT(int array[]){
    CleanTerminal();
    printf("Raiz quadrada de todos os elementos do vetor\n\n");

    for (int i = 0; i < 10; i++){
        // "\u221a" codigo ANSI para apresentar o simbolo da sqrt
        printf("\u221a%d = %.2f\n", array[i], sqrt((double)array[i]));
    }

    PtoC();
}

// funçao para apresentar um elemento aleatorio do vetor
void RandomElement(int array[]){
    int position;

    CleanTerminal();
    position = rand() % 10;

    printf("Elemento aleatorio do vetor\n\n");
    printf("Posicao %d: %d\n", position + 1, array[position]);

    PtoC();
}

// funçao para ordenar apenas a primeira metade do vetor
void SortFirstHalf(int array[]){
    int sortedArray[10], temp;

    CleanTerminal();

    for (int i = 0; i < 10; i++){
        sortedArray[i] = array[i];
    }

    // ordena a primeira metade do array
    for (int i = 0; i < 4; i++){
        if (sortedArray[i] > sortedArray[i + 1]){
            temp = sortedArray[i];
            sortedArray[i] = sortedArray[i + 1];
            sortedArray[i + 1] = temp;

            i = -1; 
        }
    }

    printf("Vetor com a primeira metade ordenada por ordem crescente\n\n");
    for (int i = 0; i < 10; i++){
        printf("%d ", sortedArray[i]);
    }
    printf("\n");

    PtoC();
}


// funçao para construir uma matriz 2x10
void CreateMatrix(int array[]){
    int matrix[2][10];

    CleanTerminal();

    for (int i = 0; i < 10; i++){
        matrix[0][i] = array[i];
        matrix[1][i] = rand() % 13 + 9;
    }

    printf("Matriz 2 por 10\n\n");
    for (int i = 0; i < 2; i++){
        for (int j = 0; j < 10; j++){
            printf("%3d ", matrix[i][j]);
        }
        printf("\n");
    }

    PtoC();
}

// funçao para dividir todos os elementos do vetor por 2
void DivideByTwo(int array[]){
    CleanTerminal();
    printf("Divisao de todos os elementos do vetor por 2\n\n");

    for (int i = 0; i < 10; i++){
        printf("%d / 2 = %.2f\n", array[i], array[i] / 2.0);
    }

    PtoC();
}

// funçao para apresentar os valores nas posiçoes multiplas de 3
void MultipleOfThreePositions(int array[]){
    CleanTerminal();
    printf("Valores em posicoes multiplas de tres\n\n");

    for (int i = 0; i < 10; i++){
        if ((i + 1) % 3 == 0){
            printf("Posicao %d: %d\n", i + 1, array[i]);
        }
    }

    PtoC();
}
