#include<stdio.h>
#include<conio.h>
struct Bill
{
  int productid;
  char name[100];
  int quantity,price,total;
};
void main()
{
  struct Bill s1[5],s2[5];
  FILE *fp;
  int i,bill=0;
  clrscr();
  fp=fopen("BILL.txt","w+");
  for(i=0;i<5;i++)
  {
   printf("\nenter Product %d ID",i+1);
   scanf("%d",&s1[i].productid);
   printf("\nenter Name");
   scanf("%s",s1[i].name);
   printf("\nenter Quantity");
   scanf("%d",&s1[i].quantity);
   printf("\nenter Price");
   scanf("%d",&s1[i].price);
   s1[i].total=s1[i].quantity*s1[i].price;
   }
   fwrite(&s1,sizeof(struct Bill),5,fp);
   rwind(fp);
   fread(&b2,sizeof(struct Bill),5,fp);
   printf("----------BILL----------");
      printf("\nID\tNAME\tQUANTITU\tPRICE\tTOTAL");
   printf("-----------------------------------");
   for(i=0;i<5;i++)
   {
   printf("\n%d\t",s1[i].productid);
   printf("%s\t",s1[i].name);
   printf("%d\t\t",s1[i].quantity);
   printf("%d\t",s1[i].price);
   printf("%d\t\t",s1[i].total);
   bill=bill+s1[i].total;
   }
   printf("-----------------------------------");
   printf("\nBILL TOTAL:%d",bill);
   fclose(fp);
   getch();
   }
    