#include "gauss.h"

/**
 * Zwraca 0 - elimnacja zakonczona sukcesem
 * Zwraca 1 - macierz osobliwa - dzielenie przez 0
 */
int eliminate(Matrix *mat, Matrix *b){
	int n = mat->r;

    for (int k = 0; k < n - 1; k++) {
        int max_row = k;
        for (int i = k + 1; i < n; i++) {
            if (fabs(mat->data[i][k]) > fabs(mat->data[max_row][k])) {
                max_row = i;
            }
        }

        if (fabs(mat->data[max_row][k]) < 1e-12) {
            return 1;
        }
	if (max_row != k) {
            double *tmp_row = mat->data[k];
            mat->data[k] = mat->data[max_row];
            mat->data[max_row] = tmp_row;

            double tmp_b = b->data[k][0];
            b->data[k][0] = b->data[max_row][0];
            b->data[max_row][0] = tmp_b;
        }

        for (int i = k + 1; i < n; i++) {
            double factor = mat->data[i][k] / mat->data[k][k];
            mat->data[i][k] = 0.0;

            for (int j = k + 1; j < mat->c; j++) {
                mat->data[i][j] -= factor * mat->data[k][j];
            }
            b->data[i][0] -= factor * b->data[k][0];
        }
    }
      
	return 0;
}

