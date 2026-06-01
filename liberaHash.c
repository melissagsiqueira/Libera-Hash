#include <stdio.h>
#include <stdlib.h>

typedef struct no{
    char *chave;
    int *dado;
    struct no *proximo;
} no; 

typedef struct{
    no **tabela;
    int tamanho;
} hash;

void liberaHash(hash *hash){
    if(hash == NULL) return;
    
     for(int i=0; i <hash -> tamanho; i++){
         no *atual = hash -> tabela[i];
          
          while (atual != NULL){
              no *temp = atual;
              atual = atual -> proximo;
              
              free(temp -> chave);
              free(temp);
          }
     }
     free(hash -> tabela);
     free(hash);
}
  
    hash *criarHash (int tamanho){
        hash *hash = malloc(sizeof(hash));
         hash -> tamanho =  tamanho;
         hash -> tabela = calloc(tamanho, sizeof(no*));
         return hash;
    }
    
      int main(){
          hash *hash = criarHash(100);
          
          liberaHash(hash);
          
          return 0;
      }