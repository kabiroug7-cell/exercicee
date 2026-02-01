#include <stdio.h>
int main(){
int M,N,s=0,moy,cpt=0,i,CPT=0;
do{
    printf("entrez le nombre d'entier:\n");
    scanf("%d",&N);
    if(N<0){
        puts("erreur:l entier doit etre positif");
    }
}while(N<0);
for(i=0;i<N;i++){
    do{
   puts("veuillez saisir un entier positif\n");
   scanf("%d",&M);
}while(M<0);
if(M%2==0){
    cpt++;
    s+=M;
}
}
moy=s/cpt;
printf("la moyenne est:%d",moy);


return 0;
}
