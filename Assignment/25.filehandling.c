#include<stdio.h>
int main()
{
	// write character 
	FILE *fp;
	fp=fopen("demo.txt","w");
	fputc('L',fp);
	fclose(fp);
	
	char ch;
	fp=fopen("demo.txt","r");
	ch = fgetc(fp);
	printf("%c ",ch);
	fclose(fp);
	
	//write string

	fp=fopen("demo.txt","w");
	fputs("Lipi",fp);
	fclose(fp);
	
	char ch1[10];
	fp=fopen("demo.txt","r");
	fgets(ch1,10,fp);
	printf("%s ",ch1);
	fclose(fp);
	
	//write formatted data into file
	fp=fopen("demo.txt","w");
	fprintf(fp,"name = %s","lipi");
	fclose(fp);
	
	char name[10];
	fp=fopen("demo.txt","r");
	fscanf(fp,"%[^\n]",name);
	printf("%s",name);
	fclose(fp);
	
	fp=fopen("demo.txt","w");
	fprintf(fp,"name=%s","lipi");
	fclose(fp);
	
	char name1[10];
	fp=fopen("demo.txt","r");
	fscanf(fp,"%s",name1);
	printf("%s",name1);
	fclose(fp);
	return 0;
}