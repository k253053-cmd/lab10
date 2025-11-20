#include<stdio.h>
#include<string.h>
int main(){
char password[100];
int length,upper=0,digit=0,special=0;
int i;
printf("enter password: ");
scanf("%s",password);
length=strlen(password);
if(length<8){
printf("password too short\n");
return 0;
}
for(i=0;i<length;i++){
if(password[i]>='A' && password[i]<='Z'){
upper=1;
}
if(password[i]>='0' && password[i]<='9'){
digit=1;
}
if(password[i]=='!' || password[i]=='@' || password[i]=='#' || password[i]=='$' || password[i]=='%'){
special=1;
}
}
if(upper==1 && digit==1 && special==1){
printf("password is strong\n");
}
else{
printf("password is weak\n");
if(upper==0) printf("missing uppercase letter\n");
if(digit==0) printf("missing digit\n");
if(special==0) printf("missing special character\n");
}
return 0;
}