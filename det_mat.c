#include <stdio.h>
#include <math.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;

    double a[n][n];
    
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < n; j++) 
        {
            if (scanf("%lf", &a[i][j]) != 1) return 0;
        }
    }

    double det = 1.0;
    const double EPS = 1e-12; 

    for (int i = 0; i < n; i++) 
    {
        int pivot = i;

        for (int j = i + 1; j < n; j++) 
        {
            if (fabs(a[j][i]) > fabs(a[pivot][i]))
            {
                pivot = j;
            }
        }

        if (pivot != i) 
        {
            for (int j = i; j < n; j++)
            {
                double temp = a[i][j];
                a[i][j] = a[pivot][j];
                a[pivot][j] = temp;
            }
            det *= -1.0; // перестановка
        }

        if (fabs(a[i][i]) > EPS) 
        {
            det *= a[i][i]; // диагональ
            
            for (int j = i + 1; j < n; j++) 
            {
                double factor = a[j][i] / a[i][i];
                for (int k = i + 1; k < n; k++) 
                {
                    a[j][k] -= factor * a[i][k];
                }
            }
        } 
        else 
        {
            det = 0.0;
        }
    }

    if (fabs(det) < EPS) 
    {
        det = 0.0;
    }

    printf("%.2lf\n", det);

    return 0;
}
