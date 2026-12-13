#ifndef CLI_PRESENTATION_TEAM_10_H
#define CLI_PRESENTATION_TEAM_10_H

#include <string.h>
#include "advanced_domain-team-10.h"

/**
 * Verifica os argumentos da linha de comandos. Se detectar "--help",
 * apresenta a pagina de ajuda e devolve 1 para encerrar o programa.
 */
int PresentationHandleCliFlags(int argc, char *argv[]);

/**
 * Mostra as opcoes adicionais implementadas (7, 10 e 11) logo abaixo do menu base.
 */
void PresentationShowExtendedMenuPrompt(void);

/**
 * Apresenta a pagina de ajuda interativa (Opcao 7 do menu).
 */
void PresentationShowHelpMenu(void);

/**
 * Apresenta a matriz 10x10 resultante do produto do vetor inicial pelo vetor ordenado.
 */
void PresentationShowOuterProductMatrix(const int array[]);

/**
 * Apresenta o determinante da matriz 10x10 gerada no ponto anterior.
 */
void PresentationShowMatrixDeterminant(const int array[]);

#endif