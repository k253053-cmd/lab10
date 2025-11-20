#include<stdio.h>
#include<string.h>
int main(){
char students[4][20]={"alice","bob","charlie","diana"};
char courses[4][4][20]={
{"math","physics","chemistry",""},
{"english","history","",""},
{"math","physics","english","biology"},
{"chemistry","physics","",""}
};
int i,j,count;
char search[20];
printf("\nstudent course registrations:\n");
printf("--------------------------------\n");
for(i=0;i<4;i++){
printf("%s: ",students[i]);
for(j=0;j<4;j++){
if(strlen(courses[i][j])>0){
printf("%s ",courses[i][j]);
}
}
printf("\n");
}
printf("\nenter course to search: ");
scanf("%s",search);
printf("\nstudents taking %s:\n",search);
for(i=0;i<4;i++){
for(j=0;j<4;j++){
if(strcmp(courses[i][j],search)==0){
printf("- %s\n",students[i]);
break;
}
}
}
printf("\noverloaded students (more than 3 courses):\n");
for(i=0;i<4;i++){
count=0;
for(j=0;j<4;j++){
if(strlen(courses[i][j])>0){
count++;
}
}
if(count>3){
printf("- %s (%d courses)\n",students[i],count);
}
}
return 0;
}