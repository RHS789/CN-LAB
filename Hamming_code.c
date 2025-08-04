#include<stdio.h>
#include<string.h>

char xor(char a, char b, char c, char d);

void main() {
	char data[10],r[3], syn[10] , code[10];
	printf("This works for mesage of bits in size \n");
	gets(data);
	printf("Retundant bits are :\n");
	r[2] = data[1] ^data[2] ^ data[3];
	r[1] = data[0] ^ data[1] ^data[2];
	r[0] = data[0] ^ data[2] ^ data[3];
	r[3] = '\0';
	puts(r);
	strcat(data,r);
	printf("%s",data);
	printf("\n Enter receiver's side code word\n");
	gets(code);
	printf("Syndrome bits are \n");
	gets(code);
	printf("Syndrome bits are are \n");
	fflush(stdin);
	syn[2] = xor(code[1],code[2],code[3],code[6]);
	syn[1] = xor(code[0],code[1],code[2],code[5]);
	syn[0] = xor(code[0],code[0],code[3],code[4]);
	syn[3] = '\0';
	printf("%s",syn);
	if(syn[0] == '0' && syn[1] == '0' && syn[2]== '1')
		printf("No error");
	else if(syn[0]=='0'&& syn[1]=='0' && syn[2]=='1')
		printf("Error is in code[6] or 0");
	else if(syn[0]=='0'&& syn[1]=='1' && syn[2]=='\0')
		printf("Error is in code[5] or Q1");
	else if(syn[0]=='0'&& syn[1]=='1' && syn[2]=='1')
		printf("Error is in code[1] or B2");
	else if(syn[0]=='1'&& syn[1]=='0' && syn[2]=='0')
		printf("Error is in code[4] or Q2");
	else if(syn[0]=='1'&& syn[1]=='0' && syn[2]=='1')
		printf("Error is in code[3] or BO");
	else if(syn[0]=='1'&& syn[1]=='1' && syn[2]=='1')
		printf("Error is in code[0] or B3");
	else
		printf("Error is in code[2] or B1");
}
char xor(char a ,char b, char c, char d)
{
	char x;
	x = a^b^c;
	if(x == d)
		return '\0';
	else 
		 return '1';
		 
}
	

