 #include <stdio.h>

int main(void){
    int kuku [9][9];

    for (int i=0;i<9;i++){
        for (int j=0;j<9;j++){
            kuku [i][j]=(i+1)*(j+1);
    }
    }

    for(int i=0;i<9;i++){
       for(int j=0;j<9;j++){
        printf("%3d",kuku[i][j]);
    }
        printf("\n");
    }

    return 0;


}