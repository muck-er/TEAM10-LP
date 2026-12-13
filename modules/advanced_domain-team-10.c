#include "advanced_domain-team-10.h"

// Copia o vetor original e aplica Bubble Sort para obter a ordem crescente
void DomainSortVectorAscending(const int source[], int destination[], int size) {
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

// Gera a matriz 10x10 multiplicando cada elemento do vetor original (linhas)
// por cada elemento do vetor ordenado (colunas)
void DomainComputeOuterProductMatrix(const int source[], long matrix[VECTOR_SIZE][VECTOR_SIZE]) {
    int sorted[VECTOR_SIZE];
    DomainSortVectorAscending(source, sorted, VECTOR_SIZE);

    for (int i = 0; i < VECTOR_SIZE; i++) {
        for (int j = 0; j < VECTOR_SIZE; j++) {
            matrix[i][j] = (long)source[i] * sorted[j];
        }
    }
}

// Calcula o determinante atraves de Eliminacao de Gauss com pivoteamento parcial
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