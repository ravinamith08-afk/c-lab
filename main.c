#include <stdio.h>
#include <stdlib.h>

struct book{
   char title[100];
   char author[60];
   int year;
   };
   void inputbooks(struct book library[],int n){
    for (int i=0;i<n;i++){
            printf("\n---enter the details of the book %d---\n",i+1);
            printf("Title               :");
            scanf(" %99[^\n]",library[i].title);
            printf("Author              :");
            scanf(" %59[^\n]",library[i].author);
            printf("year of publication:");
            scanf("%d",&library[i].year);
    }
}
void displaybooks(const struct book library[],int n){
   printf("\n=================================================\n");
   printf("No.\t title\t\t\t\t author\t\t\t year\n");
   printf("===================================================\n");
   for (int i=0;i<n;i++){
    printf("%d\t%-30s\t%-22s\t%\n",
           i+1,
           library[1].title,
           library[1].author,
           library[1].year);
    }
    printf("===================================================\n");
}
int main(void){
  int n;
  printf("Enter the number of books to store:");
  if (scanf("%d",&n)!=1||n<=0){
    printf("Invalid number of books.\n");
    return 1;
  }
        struct book library[n];
        inputbooks(library,n);
        displaybooks(library,n);
        return 0;
    }
