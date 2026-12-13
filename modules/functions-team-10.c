#include "functions-team-10.h"

// lp10ea86flp

static const char *g_programName = "programa";

/**
 * @brief funçao para fazer a limpeza do terminal
 *
 * Executa o comando de limpeza correspondente ao sistema operativo atual.
 */
void CleanTerminal(){
    system(CleanTerminalCommand);
}

/**
 * @brief funçao para esperar que o utilizador pressione ENTER
 *
 * Apresenta uma mensagem e descarta caracteres ate encontrar nova linha ou EOF.
 */
void PtoC(){
    int character;

    printf("\nPressiona Enter para continuar...");
    while ((character = getchar()) != '\n' && character != EOF);
}

/**
 * @brief funçao para ler um numero inteiro e validar caracteres invalidos
 *
 * Le um inteiro a partir da entrada padrao e limpa os caracteres restantes da linha.
 *
 * @param[out] value Ponteiro onde e guardado o numero inteiro lido.
 */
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

/**
 * @brief funçao para fazer a leitura dos 10 elementos do vetor inicial
 *
 * Solicita 10 valores inteiros no intervalo de 9 a 21 e valida cada entrada.
 *
 * @param[out] array Vetor de 10 posicoes onde sao guardados os elementos lidos.
 */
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

/**
 * @brief funçao principal para apresentar o menu ao utilizador
 *
 * Imprime no terminal todas as opcoes disponiveis para manipular o vetor inicial.
 */
void Interface(){
    printf("============================================================ MENU ==============================================================\n"
                  "| 1 -> Calculo da raiz quadrada de todos os elementos no vetor                                                                 |\n"
                  "| 2 -> Retorno de um elemento aleatorio do vetor                                                                               |\n"
                  "| 3 -> Devolucao do vetor com a primeira metade dos valores ordenada por ordem crescente                                       |\n"
                  "| 4 -> Construcao de uma matriz 2 por 10, valores do vetor inicial (primeira linha) e por numeros aleatorios (segunda linha)   |\n"
                  "| 5 -> Calculo da divisao de todos os elementos no vetor por 2                                                                 |\n"
                  "| 6 -> Devolucao dos valores em posicoes multiplas de tres do vetor                                                            |\n"
                  "| 8 -> Leitura de um novo vetor, calculo e devolucao do produto interno com o vetor inicial                                    |\n"
                  "| 9 -> Apresentacao da decomposicao em numeros primos dos numeros do vetor inicial                                             |\n"
                  "| 0 -> Sair                                                                                                                    |\n"
                  "================================================================================================================================\n"
                  "Inserir uma opcao: ");
}

/**
 * @brief funçao para calcular a raiz quadrada de todos os elementos do vetor dado
 *
 * Limpa o ecra, apresenta a raiz quadrada de cada elemento e aguarda Enter.
 *
 * @param[in] array Vetor de elementos sobre os quais e calculada a raiz quadrada.
 */
void CalcSQRT(int array[]){
    CleanTerminal();
    printf("Raiz quadrada de todos os elementos do vetor\n\n");

    for (int i = 0; i < 10; i++){
        // "\u221a" codigo ANSI para apresentar o simbolo da sqrt
        printf("\u221a%d = %.2f\n", array[i], sqrt((double)array[i]));
    }

    PtoC();
}

/**
 * @brief funçao para apresentar um elemento aleatorio do vetor
 *
 * Seleciona uma posicao aleatoria do vetor e mostra o respetivo valor.
 *
 * @param[in] array Vetor de onde e selecionado um elemento aleatorio.
 */
void RandomElement(int array[]){
    int position;

    CleanTerminal();
    position = rand() % 10;

    printf("Elemento aleatorio do vetor\n\n");
    printf("Posicao %d: %d\n", position + 1, array[position]);

    PtoC();
}

/**
 * @brief funçao para ordenar apenas a primeira metade do vetor
 *
 * Copia o vetor, ordena por ordem crescente os primeiros elementos e apresenta o resultado.
 *
 * @param[in] array Vetor cuja primeira metade e ordenada.
 */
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


/**
 * @brief funçao para construir uma matriz 2x10
 *
 * Preenche a primeira linha com o vetor inicial e a segunda com numeros aleatorios.
 *
 * @param[in] array Vetor inicial usado na primeira linha da matriz.
 */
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

/**
 * @brief funçao para dividir todos os elementos do vetor por 2
 *
 * Apresenta o resultado da divisao por 2 de cada elemento do vetor.
 *
 * @param[in] array Vetor cujos elementos sao divididos por 2.
 */
void DivideByTwo(int array[]){
    CleanTerminal();
    printf("Divisao de todos os elementos do vetor por 2\n\n");

    for (int i = 0; i < 10; i++){
        printf("%d / 2 = %.2f\n", array[i], array[i] / 2.0);
    }

    PtoC();
}

/**
 * @brief funçao para apresentar os valores nas posiçoes multiplas de 3
 *
 * Percorre o vetor e exibe os valores cujas posicoes (1-indexadas) sao multiplos de 3.
 *
 * @param[in] array Vetor de onde sao lidos os valores nas posicoes multiplas de 3.
 */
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

/**
 * @brief Le do teclado um novo vetor de VECTOR_SIZE inteiros, com validacao.
 *
 * Cada valor e pedido repetidamente ate ser um inteiro no intervalo
 * [VALUE_MIN, VALUE_MAX]. Se a entrada terminar o programa e encerrado
 *
 * @param[out] array Vetor de, pelo menos, VECTOR_SIZE posicoes onde os valores sao guardados.
 */
void ReadNewVector(int array[]){
    int num, result;

    printf("Insira %d numeros inteiros para o novo vetor no intervalo de %d a %d\n",
           VECTOR_SIZE, VALUE_MIN, VALUE_MAX);

    for (int i = 0; i < VECTOR_SIZE; i++){
        do {
            printf("Insira %d valor do novo vetor: ", i + 1);
            result = ReadInteger(&num);

            if (result == -1) {
                printf("\nEntrada terminada.\n");
                exit(EXIT_FAILURE);
            }

            if (result == 0) {
                printf("Erro: insira um numero inteiro valido!\n");
            } else if (num < VALUE_MIN || num > VALUE_MAX) {
                printf("Erro: o numero deve estar entre %d e %d!\n", VALUE_MIN, VALUE_MAX);
            }
        } while (result != 1 || num < VALUE_MIN || num > VALUE_MAX);

        array[i] = num;
    }
}

/**
 * @brief Calcula o produto interno (escalar) de dois vetores.
 *
 * Define-se como a soma dos produtos dos elementos na mesma posicao:
 * @f$ a \cdot b = \sum_{i=0}^{n-1} a_i b_i @f$, com n = VECTOR_SIZE.
 *
 * @param[in] a Primeiro vetor (VECTOR_SIZE elementos).
 * @param[in] b Segundo vetor (VECTOR_SIZE elementos).
 * @return Valor do produto interno de @p a e @p b.
 */
long InnerProduct(const int a[], const int b[]){
    long sum = 0;

    for (int i = 0; i < VECTOR_SIZE; i++){
        sum += (long)a[i] * b[i];
    }

    return sum;
}

/**
 * @brief Pede um novo vetor ao utilizador e apresenta o produto interno com o vetor inicial.
 *
 * Mostra os dois vetores, a expansao termo a termo da soma e o resultado final.
 *
 * @param[in] array Vetor inicial (VECTOR_SIZE elementos), nao e modificado.
 * @see ReadNewVector, InnerProduct
 */
void ShowInnerProduct(const int array[]){
    int second[VECTOR_SIZE];

    CleanTerminal();
    ReadNewVector(second);
    CleanTerminal();

    printf("Produto interno\n\n");

    printf("Vetor inicial: ");
    for (int i = 0; i < VECTOR_SIZE; i++){
        printf("%d ", array[i]);
    }

    printf("\nNovo vetor:    ");
    for (int i = 0; i < VECTOR_SIZE; i++){
        printf("%d ", second[i]);
    }

    printf("\n\n");
    for (int i = 0; i < VECTOR_SIZE; i++){
        printf("%d*%d%s", array[i], second[i], (i < VECTOR_SIZE - 1) ? " + " : "");
    }
    printf(" = %ld\n", InnerProduct(array, second));

    PtoC();
}

/**
 * @brief Decompoe um inteiro em fatores primos (divisao por tentativa).
 *
 * Os fatores sao escritos em ordem crescente e com repeticao
 * (por exemplo, 12 -> {2, 2, 3}). O sinal e ignorado (usa-se |number|).
 * Para 0, 1 e -1 nao existe decomposicao e devolve-se 0.
 *
 * @param[in]  number  Numero a decompor.
 * @param[out] factors Vetor com capacidade minima MAX_PRIME_FACTORS onde sao guardados os fatores.
 * @return Quantidade de fatores primos escritos em @p factors.
 */
int PrimeFactors(int number, int factors[]){
    long long n = (number < 0) ? -(long long)number : number;
    int count = 0;
    if (n < 2){
        return 0;
    }
    for (long long p = 2; p * p <= n; p++){
        while (n % p == 0){
            factors[count++] = (int)p;
            n /= p;
        }
    }
    // o que sobra, se > 1, e um primo
    if (n > 1){
        factors[count++] = (int)n;
    }

    return count;
}

/**
 * @brief Apresenta a decomposicao em numeros primos de cada elemento do vetor inicial.
 *
 * Fatores repetidos sao agrupados em potencias (12 = 2^2 x 3). Numeros
 * negativos sao apresentados com o fator -1 (-12 = -1 x 2^2 x 3), e 0 e 1
 * sao indicados como sem decomposicao.
 *
 * @param[in] array Vetor inicial (VECTOR_SIZE elementos), nao e modificado.
 * @see PrimeFactors
 */
void ShowPrimeDecomposition(const int array[]){
    int factors[MAX_PRIME_FACTORS];

    CleanTerminal();
    printf("Decomposicao em numeros primos\n\n");

    for (int i = 0; i < VECTOR_SIZE; i++){
        int count = PrimeFactors(array[i], factors);

        printf("%d = ", array[i]);

        if (count == 0){
            printf("(sem decomposicao em primos)\n");
            continue;
        }

        if (array[i] < 0){
            printf("-1 x ");
        }
        for (int j = 0; j < count; ){
            int exponent = 1;

            while (j + exponent < count && factors[j + exponent] == factors[j]){
                exponent++;
            }

            printf("%d", factors[j]);
            if (exponent > 1){
                printf("^%d", exponent);
            }

            j += exponent;
            if (j < count){
                printf(" x ");
            }
        }
        printf("\n");
    }

    PtoC();
}

/**
 * @brief Exibe o texto de ajuda completo.
 *
 * Imprime a utilizacao com o nome do programa, a descricao e a lista de opcoes.
 *
 * @param[in] programName Nome ou caminho do executavel apresentado na ajuda.
 */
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

/**
 * @brief Regista o nome do executavel para ser usado na ajuda.
 *
 * Atualiza o nome guardado se o parametro for nao nulo e nao vazio.
 *
 * @param[in] programName Nome ou caminho do executavel.
 */
void PresentationSetProgramName(const char *programName) {
    if (programName != NULL && programName[0] != '\0') {
        g_programName = programName;
    }
}

/**
 * @brief Intercepta a execucao via terminal antes de pedir dados ao utilizador.
 *
 * Verifica se foi passada a flag "--help" e, em caso afirmativo, apresenta a ajuda.
 *
 * @param[in] argc Numero de argumentos da linha de comandos.
 * @param[in] argv Vetor de argumentos da linha de comandos.
 * @return 1 se a flag "--help" foi tratada, ou 0 caso contrario.
 */
int PresentationHandleCliFlags(int argc, char *argv[]) {
    if (argc > 0 && argv != NULL && argv[0] != NULL && argv[0][0] != '\0') {
        g_programName = argv[0];
    }

    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--help") == 0) {
            PrintHelpContent(g_programName);
            return 1;
        }
    }
    return 0;
}

/**
 * @brief Apresenta o menu completo com as opcoes base e adicionais.
 *
 * Exibe todas as opcoes (0 a 11) num unico bloco e solicita a escolha ao utilizador.
 */
void PresentationShowExtendedMenuPrompt(void) {
    printf("============================================================ MENU ==============================================================\n"
           "| 1  -> Calculo da raiz quadrada de todos os elementos no vetor                                                                |\n"
           "| 2  -> Retorno de um elemento aleatorio do vetor                                                                              |\n"
           "| 3  -> Devolucao do vetor com a primeira metade dos valores ordenada por ordem crescente                                      |\n"
           "| 4  -> Construcao de uma matriz 2 por 10, valores do vetor inicial (primeira linha) e por numeros aleatorios (segunda linha)  |\n"
           "| 5  -> Calculo da divisao de todos os elementos no vetor por 2                                                                |\n"
           "| 6  -> Devolucao dos valores em posicoes multiplas de tres do vetor                                                           |\n"
           "| 7  -> Pagina de Ajuda                                                                                                        |\n"
           "| 8  -> Leitura de um novo vetor, calculo e devolucao do produto interno com o vetor inicial                                   |\n"
           "| 9  -> Apresentacao da decomposicao em numeros primos dos numeros do vetor inicial                                            |\n"
           "| 10 -> Matriz 10x10 (Vetor Inicial x Vetor Ordenado)                                                                          |\n"
           "| 11 -> Determinante da Matriz 10x10                                                                                           |\n"
           "| 0  -> Sair                                                                                                                   |\n"
           "================================================================================================================================\n"
           "Insira a opcao pretendida (0 a 11): ");
}

/**
 * @brief Apresenta a pagina de ajuda interativa (Opcao 7 do menu).
 *
 * Limpa o ecra, imprime a ajuda com o nome do executavel e aguarda que o utilizador pressione Enter.
 */
void PresentationShowHelpMenu(void) {
    CleanTerminal();
    PrintHelpContent(g_programName);
    PtoC();
}

/**
 * @brief Ordena uma copia de um vetor por ordem crescente sem alterar o original.
 *
 * Copia os elementos de origem para o destino e aplica Bubble Sort.
 *
 * @param[in]  source      Vetor de origem.
 * @param[out] destination Vetor de destino onde fica a copia ordenada.
 * @param[in]  size        Numero de elementos dos vetores.
 */
void DomainSortVectorAscending(const int source[], int destination[], int size) {
    // Copia o vetor original e aplica Bubble Sort para obter a ordem crescente
    for (int i = 0; i < size; i++) {
        destination[i] = source[i];
    }

    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (destination[j] > destination[j + 1]) {
                int temp = destination[j];
                destination[j] = destination[j + 1];
                destination[j + 1] = temp;
            }
        }
    }
}

/**
 * @brief Calcula a matriz 10x10 resultante do produto externo.
 *
 * Multiplica cada elemento do vetor inicial (linhas) por cada elemento do vetor
 * ordenado por ordem crescente (colunas).
 *
 * @param[in]  source Vetor inicial com VECTOR_SIZE elementos.
 * @param[out] matrix Matriz VECTOR_SIZE x VECTOR_SIZE onde e guardado o resultado.
 */
void DomainComputeOuterProductMatrix(const int source[], long matrix[VECTOR_SIZE][VECTOR_SIZE]) {
    int sorted[VECTOR_SIZE];
    DomainSortVectorAscending(source, sorted, VECTOR_SIZE);

    // Gera a matriz 10x10 multiplicando cada elemento do vetor original (linhas)
    // por cada elemento do vetor ordenado (colunas)
    for (int i = 0; i < VECTOR_SIZE; i++) {
        for (int j = 0; j < VECTOR_SIZE; j++) {
            matrix[i][j] = (long)source[i] * sorted[j];
        }
    }
}

/**
 * @brief Calcula o determinante atraves de Eliminacao de Gauss com pivoteamento parcial.
 *
 * Converte a matriz para dupla precisao, escalona por eliminacao com troca de linhas
 * pelo maior pivo e devolve o determinante.
 *
 * @param[in] matrix Matriz quadrada VECTOR_SIZE x VECTOR_SIZE.
 * @return Determinante da matriz.
 */
double DomainCalculateDeterminant(const long matrix[VECTOR_SIZE][VECTOR_SIZE]) {
    double temp[VECTOR_SIZE][VECTOR_SIZE];
    double det = 1.0;

    // Copia os valores inteiros para uma matriz de double para evitar perda de precisao nas divisoes
    for (int i = 0; i < VECTOR_SIZE; i++) {
        for (int j = 0; j < VECTOR_SIZE; j++) {
            temp[i][j] = (double)matrix[i][j];
        }
    }

    for (int i = 0; i < VECTOR_SIZE; i++) {
        // Procura o maior pivo na coluna atual para estabilidade numerica
        int pivotRow = i;
        double maxVal = fabs(temp[i][i]);

        for (int row = i + 1; row < VECTOR_SIZE; row++) {
            if (fabs(temp[row][i]) > maxVal) {
                maxVal = fabs(temp[row][i]);
                pivotRow = row;
            }
        }

        // Se o pivo for praticamente zero, a matriz e singular (determinante = 0)
        if (maxVal < 1e-9) {
            return 0.0;
        }

        // Troca as linhas se o melhor pivo nao estiver na diagonal principal
        // Cada troca de linhas inverte o sinal do determinante
        if (pivotRow != i) {
            for (int col = i; col < VECTOR_SIZE; col++) {
                double swap = temp[i][col];
                temp[i][col] = temp[pivotRow][col];
                temp[pivotRow][col] = swap;
            }
            det = -det;
        }

        // Acumula o elemento da diagonal principal no determinante
        det *= temp[i][i];

        // Zera os elementos abaixo do pivo na coluna atual
        for (int row = i + 1; row < VECTOR_SIZE; row++) {
            double factor = temp[row][i] / temp[i][i];
            for (int col = i; col < VECTOR_SIZE; col++) {
                temp[row][col] -= factor * temp[i][col];
            }
        }
    }

    return det;
}

/**
 * @brief Apresenta a matriz 10x10 (Vetor Inicial x Vetor Ordenado).
 *
 * Ordena uma copia do vetor inicial, calcula a matriz 10x10 do produto externo,
 * imprime os vetores e a matriz e aguarda Enter.
 *
 * @param[in] array Vetor inicial (VECTOR_SIZE elementos), nao e modificado.
 */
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

/**
 * @brief Apresenta o determinante da matriz 10x10.
 *
 * Gera a matriz 10x10, calcula o determinante, normaliza valores proximos de zero
 * e mostra o resultado com uma nota explicativa.
 *
 * @param[in] array Vetor inicial (VECTOR_SIZE elementos), nao e modificado.
 */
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