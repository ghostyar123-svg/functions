#include <stdio.h>

int main (){
    int n,m;
    int a[100][100];
    scanf("%d %d",&n,&m);
    for(int i = 0; i < n; i++){
          for (int k = 0; k < m; k++){
              scanf("%d", &a[i][k]);
        }
    }
    int min = a[0][0];
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            if (min > a[i][j]){
                min = a[i][j];
            }
        }
    }
    printf("%d\n",min);
    int min_col;
    for (int j = 0; j < m; j++){        
        min_col = a[0][j];
        for (int i = 1; i < n; i++){
            if (min_col > a[i][j]){
                min_col = a[i][j];
            }
        }
        printf("%d ",min_col);
    }
    printf("\n");   
    return 0;
}