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


#endif