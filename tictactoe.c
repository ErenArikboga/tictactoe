#include<stdio.h>

void tahta_yazdir(char tahta[]) {
    printf(" \n   _%c_|_%c_|_%c_",tahta[0],tahta[1],tahta[2]);
    printf("\n   _%c_|_%c_|_%c_",tahta[3],tahta[4],tahta[5]);
    printf("\n   _%c_|_%c_|_%c_",tahta[6],tahta[7],tahta[8]);
}
int main() 
{
    char tahta[9] = {'1','2','3','4','5','6','7','8','9'};

    int x, y, sayac;
    char sira1 = 'X';
    char sira2 = 'O';

    for(sayac=0; sayac<4; sayac++) {
        

        tahta_yazdir(tahta);
        printf("\n%c'in sirasi sayi secin:",sira1);
        scanf("%d",&x);
        
        tahta[x-1] = 'X';  

        //yatay
        if (tahta[0] == tahta[1] && tahta[1] == tahta[2]) {
            printf("%c kazandi\noyun bitti",tahta[0]);
            return(0);
        }
         else if (tahta[3] == tahta[4] && tahta[4] == tahta[5]) {
            printf("%c kazandi\noyun bitti",tahta[3]);
            return(0);
        }
         else if (tahta[6] == tahta[7] && tahta[7] == tahta[8]) {
            printf("%c kazandi\noyun bitti",tahta[6]);
            return(0);
        }
        //dikey
        else if (tahta[0] == tahta[3] && tahta[3] == tahta[6]) {
            printf("%c kazandi\n", tahta[0]);
            return(0);
        }
        else if (tahta[1] == tahta[4] && tahta[4] == tahta[7]) {
            printf("%c kazandi\n", tahta[1]);
            return(0);
        }
        else if (tahta[2] == tahta[5] && tahta[5] == tahta[8]) {
            printf("%c kazandi\n", tahta[2]);
            return(0);
        }
        //capraz
        else if (tahta[0] == tahta[4] && tahta[4] == tahta[8]) {
            printf("%c kazandi\n", tahta[0]);
            return(0);
        }
        else if (tahta[2] == tahta[4] && tahta[4] == tahta[6]) {
            printf("%c kazandi\n", tahta[2]);
            return(0);
        }


        
        tahta_yazdir(tahta);
        printf("\n%c'nun sirasi sayi secin:",sira2);
        scanf("%d",&y);
        
        tahta[y-1] = 'O';

        //yatay
        if (tahta[0] == tahta[1] && tahta[1] == tahta[2]) {
            printf("%c kazandi\noyun bitti",tahta[0]);
            return(0);
        }
         else if (tahta[3] == tahta[4] && tahta[4] == tahta[5]) {
            printf("%c kazandi\noyun bitti",tahta[3]);
            return(0);
        }
         else if (tahta[6] == tahta[7] && tahta[7] == tahta[8]) {
            printf("%c kazandi\noyun bitti",tahta[6]);
            return(0);
        }
        //dikey
        else if (tahta[0] == tahta[3] && tahta[3] == tahta[6]) {
            printf("%c kazandi\n", tahta[0]);
            return(0);
        }
        else if (tahta[1] == tahta[4] && tahta[4] == tahta[7]) {
            printf("%c kazandi\n", tahta[1]);
            return(0);
        }
        else if (tahta[2] == tahta[5] && tahta[5] == tahta[8]) {
            printf("%c kazandi\n", tahta[2]);
            return(0);
        }
        //capraz
        else if (tahta[0] == tahta[4] && tahta[4] == tahta[8]) {
            printf("%c kazandi\n", tahta[0]);
            return(0);
        }
        else if (tahta[2] == tahta[4] && tahta[4] == tahta[6]) {
            printf("%c kazandi\n", tahta[2]);
            return(0);
        }

        
        
             
    }   
    
 printf("berabere.");
        
return(0);

}