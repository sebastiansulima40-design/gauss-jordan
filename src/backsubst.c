#include "backsubst.h"
/**
 * Zwraca 0 - wsteczne podstawienie zakonczone sukcesem
 * Zwraca 1 - błąd dzielenia przez 0 (element na diagonali = 0)
 * Zwraca 2 - błąd nieprawidłowych rozmiarów macierzy
 */
int  backsubst(Matrix *x, Matrix *mat, Matrix *b) {
	for(int i = mat->r - 1; i >= 0; i--){
	double pomocnicza = b->data[i][0];
		for(int j = i+1; j < mat->c; j++){
			pomocnicza = pomocnicza - x->data[j][0] * mat->data[i][j];
		}
    x->data[i][0] = pomocnicza / mat->data[i][i];
	}
	return 0;
}


