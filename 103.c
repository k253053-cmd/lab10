#include<stdio.h>
#include<string.h>
int main(){
char text[100];
int vowels=0,consonants=0,digits=0,spaces=0;
int i;
printf("enter text: ");
fgets(text,sizeof(text),stdin);
for(i=0;i<strlen(text);i++){
if(text[i]=='a' || text[i]=='e' || text[i]=='i' || text[i]=='o' || text[i]=='u' || text[i]=='A' || text[i]=='E' || text[i]=='I' || text[i]=='O' || text[i]=='U'){
vowels++;
}
else if((text[i]>='a' && text[i]<='z') || (text[i]>='A' && text[i]<='Z')){
consonants++;
}
else if(text[i]>='0' && text[i]<='9'){
digits++;
}
else if(text[i]==' '){
spaces++;
}
}
printf("vowels: %d\n",vowels);
printf("consonants: %d\n",consonants);
printf("digits: %d\n",digits);
printf("spaces: %d\n",spaces);
return 0;
}