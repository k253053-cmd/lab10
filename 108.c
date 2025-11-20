#include<stdio.h>
#include<string.h>
int main(){
char categories[3][20]={"appetizers","main course","desserts"};
char items[3][3][30]={
{"spring rolls","nachos","soup"},
{"burger","pasta","steak"},
{"ice cream","cake","pudding"}
};
float prices[3][3]={
{5.99,8.50,6.00},
{12.99,15.50,22.00},
{4.50,7.00,5.50}
};
int i,j;
printf("\nrestaurant menu:\n");
printf("================\n");
for(i=0;i<3;i++){
printf("\n%s:\n",categories[i]);
printf("----------------\n");
for(j=0;j<3;j++){
printf("%s - $%.2f\n",items[i][j],prices[i][j]);
}
}
printf("\n\nbudget friendly options (under $10):\n");
printf("====================================\n");
for(i=0;i<3;i++){
for(j=0;j<3;j++){
if(prices[i][j]<10.0){
printf("%s (%s) - $%.2f\n",items[i][j],categories[i],prices[i][j]);
}
}
}
return 0;
}