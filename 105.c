#include<stdio.h>
#include<string.h>
int main(){
char names[5][50];
int marks[5];
int i,highest=0,index=0;
for(i=0;i<5;i++){
printf("enter student %d name: ",i+1);
scanf("%s",names[i]);
printf("enter marks: ");
scanf("%d",&marks[i]);
}
highest=marks[0];
for(i=1;i<5;i++){
if(marks[i]>highest){
highest=marks[i];
index=i;
}
}
printf("\nhighest scorer: %s with %d marks\n",names[index],highest);
return 0;
}