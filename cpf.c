#include <stdio.h>
#include <string.h>

bool validarCpf(char cpf[]){
    int soma1DV = 0;
    int pesoDecres10 = 10;
    
    if(strlen(cpf)!=14){
        printf("Digite o cpf no seguinte formato 123.456.789-00\n");
        return false;
    } 

    if(cpf[3]!='.' || cpf[7]!='.' || cpf[11]!='-') {
        printf("Digite o cpf no seguinte formato 123.456.789-00\n");
        return false;
    }

    for(int i=0; i<11;i++){
        if(cpf[i]=='.') continue;
        soma1DV += ((cpf[i]-'0')*pesoDecres10);
        pesoDecres10--;
        printf("%c",cpf[i]);
    }
    printf("\n");
    int resto1DV = soma1DV % 11;
    int dv1 = (resto1DV<2)? 0: (11-resto1DV);

    printf("A soma do 1DV e: %d\n", soma1DV);
    printf("O primeiro digito e: %d\n", dv1);
    printf("\n");
    return true;
}

int main(){
    char cpf[16] = {0};
    bool cpfValido = false;

    while(cpfValido==false){
        printf("Digite um cpf valido: ");
        scanf("%15s",&cpf);
        cpfValido = validarCpf(cpf);
    }
    
    printf("O cpf digitado e valido");
    return 0;
}