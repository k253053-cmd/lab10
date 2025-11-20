#include<stdio.h>
#include<string.h>
int main(){
char email[100];
int i,at=0;
printf("enter email: ");
scanf("%s",email);
for(i=0;i<strlen(email);i++){
if(email[i]=='@'){
at=i;
break;
}
}
if(at==0){
printf("invalid email\n");
return 0;
}
printf("domain: ");
for(i=at+1;i<strlen(email);i++){
printf("%c",email[i]);
}
printf("\n");
return 0;
}