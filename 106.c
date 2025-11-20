#include<stdio.h>
#include<string.h>
int main(){
char names[5][50]={"alice","bob","charlie","diana","eve"};
int marks[5]={85,92,78,88,95};
int i,highest=0,index=0;
float avg=0;
printf("\nstudent marks table:\n");
printf("----------------------------\n");
printf("name\t\tmarks\n");
printf("----------------------------\n");
for(i=0;i<5;i++){
printf("%s\t\t%d\n",names[i],marks[i]);
avg+=marks[i];
}
printf("----------------------------\n");
highest=marks[0];
for(i=1;i<5;i++){
if(marks[i]>highest){
highest=marks[i];
index=i;
}
}
avg=avg/5;
printf("\ntop student: %s with %d marks\n",names[index],highest);
printf("class average: %.2f\n",avg);
return 0;
}