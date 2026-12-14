#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <windows.h>
int main(int argc,char *argv[]){

    SetConsoleOutputCP(CP_UTF8);

    int c[3] = {0,0,0};
    int row = 10;
    
    int thick = 1;
    int opt;
    while ((opt = getopt(argc, argv, "ht:r:")) != -1) {
        switch (opt) {
            case 'h':
            printf("use: [-h] [-t thick] [-r rows]\n");
            printf("  -h          Pokaż pomoc\n");
            printf("  -t thick    Grubość bloku (domyślnie: 1)\n");
            printf("  -r rows     Liczba rzędów (domyślnie: 10)\n");
            goto end;
            case 't':
                thick = atoi(optarg);
                if(thick < 1) {
                    fprintf(stderr, "Error: thick musi być >= 1\n");
                    return 1;
                }
                break;
            case 'r':
                row = atoi(optarg);
                if(row < 2) {
                    fprintf(stderr, "Error: row musi być >= 2\n");
                    return 1;
                }
                break;
        }
    }
    int space = row - 1;
    for(int r=1;r<row+1;r++){
        for(int s=0;s<space*thick;s++){
            printf(" ");
        }space--;
        for(int p=0;p<(2*r-1)*thick;p++){
        float y = (float)(r-1) / (row-1);
        float x = (float)p / ((2*r-1)*thick);
        c[0] = (int)(255.0 * (1.0 - y));
        c[1] = (int)(255.0 * y * (1.0 - x));
        c[2] = (int)(255.0 * y * x);
            printf("\033[38;2;%d;%d;%dm█\033[0m",c[0],c[1],c[2]);
        }printf("\n");
    }
end:
    return 0;
}