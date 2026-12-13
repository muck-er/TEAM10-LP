#ifndef FUNCTIONS_TEAM_10_H
#define FUNCTIONS_TEAM_10_H


/**
 * @brief deteçao do OS em que o programa esta a correr
 */
#if defined(_WIN32) || defined(_WIN64)
    #define CleanTerminalCommand "cls"
#else
    #define CleanTerminalCommand "clear"
#endif

/**
 * @brief declaraçao das bibliotecas usadas no programa
 */
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#include <string.h>

/** @brief Numero de elementos de cada vetor. */
#define VECTOR_SIZE 10
/** @brief Menor valor aceite na leitura de um vetor (enunciado: -2). */
#define VALUE_MIN 9
/** @brief Maior valor aceite na leitura de um vetor (enunciado: 37). */
#define VALUE_MAX 21
/** @brief Numero maximo de fatores primos de um int de 32 bits (2^31 tem 31). */
#define MAX_PRIME_FACTORS 32

/**
 * @brief declaração dos prototipos do programa
 */
void CleanTerminal(void);
void PtoC(void);
int ReadInteger(int *value);
void DataReadToArray(int array[]);
void Interface(void);
void CalcSQRT(int array[]);
void RandomElement(int array[]);
void SortFirstHalf(int array[]);
void CreateMatrix(int array[]);
void DivideByTwo(int array[]);
void MultipleOfThreePositions(int array[]);
void ReadNewVector(int array[]);
long InnerProduct(const int a[], const int b[]);
void ShowInnerProduct(const int array[]);
int PrimeFactors(int number, int factors[]);
void ShowPrimeDecomposition(const int array[]);

/**
 * @brief Regista o nome do executavel para ser usado na ajuda.
 *
 * Guarda o nome recebido (normalmente argv[0]) caso seja valido.
 *
 * @param[in] programName Nome ou caminho do executavel.
 */
void PresentationSetProgramName(const char *programName);

/**
 * @brief Verifica as flags da linha de comandos antes de iniciar o programa.
 *
 * Se detetar "--help", apresenta a pagina de ajuda e devolve 1 para encerrar.
 *
 * @param[in] argc Numero de argumentos da linha de comandos.
 * @param[in] argv Vetor de argumentos da linha de comandos.
 * @return 1 se a flag "--help" foi tratada, ou 0 caso contrario.
 */
int PresentationHandleCliFlags(int argc, char *argv[]);

/**
 * @brief Apresenta o menu completo com as opcoes base e adicionais.
 *
 * Imprime as opcoes de 0 a 11 e pede a escolha ao utilizador.
 */
void PresentationShowExtendedMenuPrompt(void);

/**
 * @brief Apresenta a pagina de ajuda interativa (Opcao 7 do menu).
 *
 * Limpa o terminal, mostra o conteudo de ajuda usando o nome do executavel e aguarda Enter.
 */
void PresentationShowHelpMenu(void);

/**
 * @brief Ordena uma copia de um vetor por ordem crescente sem alterar o original.
 *
 * Copia os elementos de origem para o destino e ordena por Bubble Sort.
 *
 * @param[in]  source      Vetor de origem.
 * @param[out] destination Vetor de destino onde fica a copia ordenada.
 * @param[in]  size        Numero de elementos dos vetores.
 */
void DomainSortVectorAscending(const int source[], int destination[], int size);

/**
 * @brief Calcula a matriz 10x10 resultante do produto externo.
 *
 * Multiplica cada elemento do vetor inicial pelos elementos do vetor ordenado
 * por ordem crescente: M[i][j] = source[i] * sorted[j].
 *
 * @param[in]  source Vetor inicial com VECTOR_SIZE elementos.
 * @param[out] matrix Matriz VECTOR_SIZE x VECTOR_SIZE onde o resultado e guardado.
 */
void DomainComputeOuterProductMatrix(const int source[], long matrix[VECTOR_SIZE][VECTOR_SIZE]);

/**
 * @brief Calcula o determinante de uma matriz quadrada usando Eliminacao de Gauss.
 *
 * Aplica pivoteamento parcial sobre uma copia em ponto flutuante e acumula o produto
 * da diagonal principal (ajustando o sinal nas trocas de linha).
 *
 * @param[in] matrix Matriz quadrada VECTOR_SIZE x VECTOR_SIZE.
 * @return Valor do determinante calculado.
 */
double DomainCalculateDeterminant(const long matrix[VECTOR_SIZE][VECTOR_SIZE]);

/**
 * @brief Apresenta a matriz 10x10 resultante do produto do vetor inicial pelo ordenado.
 *
 * Calcula e exibe os vetores inicial e ordenado bem como a matriz 10x10 resultante.
 *
 * @param[in] array Vetor inicial (VECTOR_SIZE elementos), nao e modificado.
 */
void PresentationShowOuterProductMatrix(const int array[]);

/**
 * @brief Apresenta o determinante da matriz 10x10.
 *
 * Calcula a matriz 10x10, determina o respetivo determinante e exibe o resultado
 * com uma nota explicativa.
 *
 * @param[in] array Vetor inicial (VECTOR_SIZE elementos), nao e modificado.
 */
void PresentationShowMatrixDeterminant(const int array[]);


#endif