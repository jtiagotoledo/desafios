#include <stdio.h>
#include <string.h>

bool cpfValido = false;

int validarCpf(char cpf[]){
    printf("O tamanho do cpf e %zu\n", strlen(cpf));
    if(cpf[3]!='.' && cpf[7]!='.' && cpf[11]!='-') {
        printf("Digite o cpf no seguinte formato 123.456.789-00\n");
        return 1;
    }
    for(int i=0; i<=strlen(cpf);i++){
        printf("%c",cpf[i]);
    }
    printf("\n");
    cpfValido = true;
    return 0;
}

int main(){
    char cpf[16] = {0};
    while(cpfValido==false){
        printf("Digite um cpf valido: ");
        scanf("%15s",&cpf);
        validarCpf(cpf);
    }
    
    printf("O cpf digitado e valido");
    return 0;
}