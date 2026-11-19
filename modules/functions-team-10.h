#ifndef FUNCTIONS_TEAM_10_H
#define FUNCTIONS_TEAM_10_H


// deteçao do OS em que o programa esta a correr
#if defined(_WIN32) || defined(_WIN64)
    #define CleanTerminalCommand "cls"
#else
    #define CleanTerminalCommand "clear"
#endif

// declaraçao das bibliotecas usadas no programa
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

// declaração dos prototipos do programa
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


#endif
