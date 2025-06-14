#include <stdio.h>
#include <stdlib.h>
#include <stdio.h>
typedef struct kuyruk
{
    int data;
    struct kuyruk *ileri;

}kuy;
kuy *baslangic=NULL;

 void listele()
{
    if(baslangic==NULL)
    {
        printf("kuyruk bos\n");
    }
    else{
        kuy*iter=baslangic;
        while(iter->ileri!=baslangic)
        {
            printf("%d->",iter->data);
            iter = iter->ileri;
        }
        printf("%d",iter->data);
    }
    main();

}
void elemanekle()
{
    char karakter;
    int eleman;
    for(int i=0;1==1;i++)
    {
        printf("eleman eklemek istiyormuusnuz(e/h):\n");
        scanf("%s",&karakter);
        if(karakter=='e')
        {
            printf("elemani girin:\n");
            if(baslangic==NULL)
            {

                scanf("%d",&eleman);
                kuy *temp=(kuy*)malloc(sizeof(kuy));
                baslangic=temp;
                temp->ileri=temp;
                temp->data=eleman;
            }else{
                scanf("%d",&eleman);
                kuy*iter=baslangic;
                while(iter->ileri!=baslangic)
                {
                    iter=iter->ileri;
                }
                kuy*temp=(kuy*)malloc(sizeof(kuy));
                temp->data=eleman;
                iter->ileri=temp;
                temp->ileri=baslangic;
                baslangic=temp;

            }
        }else{
            main();
            break;
        }
    }

}
void elemansil()
{
    if(baslangic==NULL)
    {
        printf("kuyruk zaten bos!\n");
    }else if(baslangic->ileri==baslangic)
    {

        kuy*iter=baslangic;
        free(iter);
        baslangic=NULL;
    }
    else{
        kuy*iter=baslangic;
        while(iter->ileri->ileri!=baslangic)
        {
            iter=iter->ileri;
        }
        free(iter->ileri);
        iter->ileri=baslangic;
    }
    main();
}
int main()
{
    int secim;
    printf("\n1-listele\n2-eleman ekleme\n3-eleman silme\n4-cikis\nbir secim yapiniz:");
    scanf("%d",&secim);
    switch(secim)
    {
    case 1:
        listele();
        break;
    case 2:
        elemanekle();
        break;
    case 3:
        elemansil();
        break;
    case 4:
        break;
    default:
        printf("yanlis secim yaptiniz tekrar deneyin:");
        main();
        break;
    }

    return 0;
}
