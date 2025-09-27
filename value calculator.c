#include<stdio.h>

int main(){
    int maliyet,satis_bedeli,kar_zarar;
    printf("Maliyet bedelini giriniz: ");
    scanf("%d",&maliyet);
    printf("Satiş bedeli giriniz: ");
    scanf("%d",&satis_bedeli);

    if (satis_bedeli>maliyet){
       kar_zarar=satis_bedeli - maliyet;
       printf("Kar=%d",kar_zarar);
    }
    else if(satis_bedeli<maliyet){
        kar_zarar= maliyet-satis_bedeli;
        printf("zarar= %d",kar_zarar);

    }
    else{
        printf("Kar veya zarar durumu bulunmamaktadir.");
    }
    
    return 0;

}