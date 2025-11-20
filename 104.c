#include<stdio.h>
#include<string.h>
int main(){
char message[100];
int i;
printf("enter message: ");
fgets(message,sizeof(message),stdin);
message[strcspn(message,"\n")]='\0';
printf("encrypted message: ");
for(i=0;i<strlen(message);i++){
if(message[i]>='a' && message[i]<='z'){
printf("%c",(message[i]-'a'+3)%26+'a');
}
else if(message[i]>='A' && message[i]<='Z'){
printf("%c",(message[i]-'A'+3)%26+'A');
}
else{
printf("%c",message[i]);
}
}
printf("\n");
return 0;
}