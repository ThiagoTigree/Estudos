/*1. Construa uma declaração de struct em C que possa acomodar dados provenientes de
uma tabela conforme o exemplo a seguir:*/

/*criar struct rua (nome,numero,bairro), struct regiao(complemento,cep,cidade,UF) e vetor telefone[3]*/

#include<stdio.h>

typedef struct{
    char nome[50];
    char avenida[50];
    int numero;
    char bairro[20];
} Rua;

typedef struct{
    char complemento[50];
    char cep[15];
    char cidade[50];
    char UF[4];
    char telefone[3][50];
} Regiao;

typedef struct{
    Rua rua;
    Regiao regiao;
} Endereco;

void encher();

int main(void)
{

    Endereco endereco[3] = {{{"Ruy Cerqueira","Rua Bonifácio",44,"Guarany"},{"Apartamento 101","21332-370","Rio de Janeiro","RJ","21 4527 2327","21 5523 0013"}},
    {{"Gabriel Knight","Avenida Castelo Branco",12,"Monte"},{{0},"54332-237","Salgado","ES","37 3232 1010"}},
    {{"Pedro Malaquao","Rua 14 Bis",5,"Centro"},{"Edificio Bastos","12003-010","Manauara","AM","89 5477 8700","89 5477 8703","89 5477 8710"}}
};

for(int i=0;i<3;i++)
{
 encher();
 printf("\n\n");
 printf("Nome : %s | Avenida : %s | Numero : %d | Bairro : %s | Complemento : %s | CEP : %s | Cidade : %s | UF : %s | Telefone 1 : %s | Telefone 2 : %s | Telefone 3 : %s",endereco[i].rua.nome,endereco[i].rua.avenida,endereco[i].rua.numero,endereco[i].rua.bairro,endereco[i].regiao.complemento,endereco[i].regiao.cep,endereco[i].regiao.cidade,endereco[i].regiao.UF,endereco[i].regiao.telefone[0],endereco[i].regiao.telefone[1],endereco[i].regiao.telefone[2]);
 printf("\n\n");
 encher();
}
    return 0;
}

void encher()
{
    printf("===============================================================");
}