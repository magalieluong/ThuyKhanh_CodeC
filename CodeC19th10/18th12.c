#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void main() {
	FILE* fp;
	fp = fopen("C:\\Users\\HP\\Downloads\\data.txt", "a"); //ấn file -> ba chấm->copy path
	// nhớ đổi chế độ khi cần thao tác với file 
	// nhớ mở file ghi 2 dấu "\\" thay vì gốc là "\"
	if (fp == NULL) {
		printf("Mo file that bai !\n");
	}
	else {
		printf("Mo file thanh cong!\n");
		//logic thao tác file
		//char c = fgetc(fp); //đọc và dịch con trỏ sang phải 1 kí tự
		//printf("%c: %d\n", c, c);
		//c = fgetc(fp); 
		//printf("%c: %d\n", c, c);
		//c = fgetc(fp);
		//printf("%c: %d\n", c, c);
		//c = fgetc(fp);
		//printf("%c: %d\n", c, c);
		//c = fgetc(fp);
		//printf("%c: %d\n", c, c);
		//fputc("b", fp);
		//char str[13];
		//fgets(str, 13, fp); //13 trong đây bao gồm cả ký tự kết thúc 
		//printf("%s\n", str);
		int diem;
		char ten[50];
		fscanf(fp, "%s %d\n", ten, diem);
		while (fscanf(fp, "%s %d", ten, &diem) == 2) {
		// 2 là số biến nó scan được
			printf("%s %d\n", ten, diem);
		}
		fprintf(fp, "%s %d\n","Van",7);
		fprintf(fp, "%s %d\n", "Viet", 8);
		fprintf(fp, "%s %d\n", "Ly", 9);
		fclose(fp);
	}
}