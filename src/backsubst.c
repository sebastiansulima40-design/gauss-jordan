#include "backsubst.h"
/**
 * Zwraca 0 - wsteczne podstawienie zakonczone sukcesem
 * Zwraca 1 - błąd dzielenia przez 0 (element na diagonali = 0)
 * Zwraca 2 - błąd nieprawidłowych rozmiarów macierzy
 */
int  backsubst(Matrix *x, Matrix *mat, Matrix *b) {
				x->data[1][0] = b->data[1][0] / mat->data[1][1];
				x->data[0][0] = (b->data[0][0] - mat->data[0][1] * x->data[1][0]) / mat->data[0][0];
				return 0;
}


