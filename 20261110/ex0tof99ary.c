 #include <stdio.h>

int main(void){
    int kuku [10][10];

    for (int i=0;i<10;i++){
        for (int j=0;j<10;j++){
            kuku [i][j]=(i*10)+j;
    }
    }

    for(int i=0;i<10;i++){
       for(int j=0;j<10;j++){
        printf("%3d",kuku[i][j]);
    }
        printf("\n");
    }

    return 0;


}


