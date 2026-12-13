#ifndef ADVANCED_DOMAIN_TEAM_10_H
#define ADVANCED_DOMAIN_TEAM_10_H

#include "functions-team-10.h"

/**
 * Ordena uma copia de um vetor por ordem crescente sem alterar o original.
 */
void DomainSortVectorAscending(const int source[], int destination[], int size);

/**
 * Calcula a matriz 10x10 resultante do produto externo entre o vetor inicial
 * e o vetor ordenado por ordem crescente: M[i][j] = source[i] * sorted[j].
 */
void DomainComputeOuterProductMatrix(const int source[], long matrix[VECTOR_SIZE][VECTOR_SIZE]);

/**
 * Calcula o determinante de uma matriz quadrada NxN usando Eliminacao de Gauss
 * com pivoteamento parcial.
 */
double DomainCalculateDeterminant(const long matrix[VECTOR_SIZE][VECTOR_SIZE]);

#endif