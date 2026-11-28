#include <stdio.h>
#include <string.h>

int main(){
    char cpf[16] = {0};
    printf("Digite um cpf valido: ");
    scanf("%15s",&cpf);
    printf("O tamanho do cpf e %zu\n", strlen(cpf));
    for(int i=0; i<=strlen(cpf);i++){
        printf("%c",cpf[i]);
    }
    return 0;
}