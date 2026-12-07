#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h> //để nhắc lệnh, có pragma once
#include <ctype.h>
#include <stdlib.h>
#include <string.h>
//float tinh_diem_tb(int diem_toan, int diem_ly, int diem_hoa)
//{
//	float diem_tb = 0; //khai báo
//	diem_tb = (diem_toan * 2 + diem_ly + diem_hoa) / 4.0; //hành động hàm làm
//	return diem_tb; //return
//}
//void in_duong_ke(int do_dai) //không trả về giá trị thì ghi void
//{
//	for (int i = 0;i < do_dai;i++) {
//		printf("-");
//	} printf("\n");
//}
//char xep_loai(float diem_tb) { //trả về kí tự
//	//char loai = 'F';
//	//if (diem_tb >= 8) {
//	//	loai = 'A';
//	//}
//	//else if (diem_tb >= 7.0) {
//	//	loai = 'B';
//	//}
//	//else if (diem_tb >= 5.0) {
//	//	loai = 'C';
//	//} return loai;
//	if (diem_tb >= 8.0) return 'A';
//	if (diem_tb >= 7.0) return 'B'; //vì khi return sẽ dừng chương trình nên ghi như này cũng được
//	if (diem_tb >= 5.0) return 'C'; //nếu nhiều cái return thì mỗi cái return nên nằm ở 1 cái nhánh khác nhau
//	return 'F';// nếu thiếu return thì không có giá trị return về
//	// dùng char phải kiểm soát return tốt
//}
////int tang_mot(int x) {
////	x = x + 1;
//// return x;
////} // nếu dùng truyền tham số bth
//
//// dùng để truyền địa chỉ (tham chiếu)
//void tang_mot(int* x) {
//	*x = *x + 1;
//	printf("Bien x: %d\n", *x);
//}
//
//void hoan_doi(int *a, int *b) {
//	int tam = *a;
//	*a = *b;  // dùng địa chỉ không cần return giá trị 
//	*b = tam;
//} void chia_lay_du(int a, int b, int*thuong, int*du) {
//	*thuong = a / b; //muốn hành động với nhiêu cái giá trị thì truyền bấy nhiêu điạ chỉ
//	// nên tách nhỏ chương trình, 1 hàm không nên làm quá nhiều công việc
//	*du = a % b;
//
//}
//int do_dai_chuoi(char str[]) {
//	int len = 0;
//	while (*str != '\0') { // nhớ '\0' dấu đơn
//		len++;
//		str++; //nhớ update để while chạy tiếp nha
//	}
//	return len;
//}
//void in_hoa(char* str) {
//	while (*str != '\0') { // nhớ '\0' dấu đơn
//		*str = toupper(*str);
//		str++; //nhớ update nha
//	}
//} int tim_ki_tu(char* str, char c) {
//	int i = 0;
//	while (str[i] != '\0') {
//		if (str[i] == c) {
//			return i;
//		} i++;
//	}
//	return -1;
//} void ghep_ho_ten(char* ketqua, char* ho, char* ten) {
//	strcpy(ketqua, ho); //copy họ vào kết quả
//	strcat(ketqua, " ");
//	strcat(ketqua, ten);
//} void tim_max_min(int arr[], int len, int* max, int* min) {
//	*max = arr[0];
//	*min = arr[0];
//	for (int i = 0; i < len;i++) {
//		if (arr[i] > *max) {
//			*max = arr[i];
//		} if (arr[i] < *min) {
//			*min = arr[i];
//		}
//	}
//}
//
//void tan_suat_ky_tu(char*str) {
//		int xuat_hien = 0;
//		int dem = 0;
//		int nhieu_nhat = 0;
//		char ky_tu = 'a';
//		for (int i = 0; i < strlen(str); i++) {
//			xuat_hien = 0; //reset số đang xét
//			dem = 0; //reset số lần đếm
//			//if (isspace(str[i])) { //tính dấu cách cũng là ký tự
//			//	continue;
//			//}
//			for (int h = 0;h < i;h++) {
//				if (str[i] == str[h]) { //check xem số đó có từng xuất hiện hay chưa
//					xuat_hien = 1;//xuất hiện trước đó, đã tính r thì báo xuất hiện r ko tính nữa
//					break;//thoát khỏi vòng lặp h
//				}
//			} if (xuat_hien == 1) { //nếu xuất hiện r thì bỏ qua lượt lặp này
//				continue; //bỏ qua phần còn lại lượt lặp i
//			} for (int h = i;h < strlen(str);h++) { //đếm số lần xuất hiện trong lượt đầu tiên tìm được giá trị mới
//				if (str[i] == str[h]) {
//					dem++; //tìm thấy trùng thì đếm
//				}
//			} printf("%c xuat hien: %d lan\n", str[i], dem);
//			if (dem > nhieu_nhat) {
//				nhieu_nhat = dem;
//				ky_tu = str[i];
//			}
//		} 
//		printf("Ky tu xuat hien nhieu nhat la: %c", ky_tu);
//}  void chuan_hoa(char* ten) { //ten là vị trí địa chỉ không phải giá trị tại địa chỉ đó
//	char kq[100] = { 0 };
//	int dem = 0;
//	for (int i = 0;i < strlen(ten);i++) { //dùng for hay dùng while(*str!=0) cũng được
//		if (isspace(ten[i])) { //*ten là giá trị tại địa chỉ đó
//			if ( i ==0 || ten[i - 1] == ' ' || i == strlen(ten) - 1){
//				continue;
//			} kq[dem] = ten[i];
//		}
//		else if (dem == 0 || kq[dem - 1] == ' ') {
//			kq[dem] = toupper(ten[i]);
//		}
//		else {
//			kq[dem] = tolower(ten[i]);
//		} dem++;
//	} if (dem > 0 && isspace(kq[dem - 1])) {
//		kq[dem - 1] = '\0';
//	} 
//	printf("Ten sau khi chuan hoa la: %s\n",kq);
//}
//int tim_ki_tu_dau_tien(char* str, char c) {
//	int i = 0;
//	while (str[i] != '\0') {
//		if (str[i] == c) {
//			return i;
//			break;
//		} i++;
//	}
//	return NULL;
//	int kq = 0;
//	//kq = strchr(*str, c);
//	//kq != NULL ? printf("Vi tri xuat hien dau tien cua ky tu trong chuoi la: %d", kq) : printf("Ky tu %c khong ton tai trong chuoi", c);
//}
//void noi_chuoi(char* chuoi1, char* chuoi2) {
//	//strcpy(ketqua, chuoi1); //copy họ vào kết quả
//	//strcat(ketqua, ", ");
//	//strcat(ketqua, chuoi2);
//	while (*chuoi1 != '/0') {
//		chuoi1++;
//	}while (*chuoi2 != '/0') {
//		*chuoi1 = *chuoi2;
//		chuoi1++;
//		chuoi2++;
//	}
//} int tim_chuoi_con(char* chuoi1, char* chuoi2) {
//	int i = 0;
//	int j = 0;
//	while (chuoi1[i] != '\0') {
//		if (chuoi1[i] == chuoi2[j]) {
//			j++;
//			if (chuoi2[j] == '\0') {
//				printf("Tim thay chuoi 2 trong chuoi 1 tai vi tri: %d", i - j);
//				j = 0;
//			}
//		}
//		else {
//			i++;
//		}
//}
//
//void trich_xuat_ten_mien(char* email, char username[], char domain[]) {
//	int tim_thay = 0;
//	int a = 0; int b = 0;
//	for (int i = 0;i < strlen(email);i++) {
//		if (email[i] == '@') {
//			tim_thay = 1;
//			continue;
//		} if (tim_thay == 0) {
//			int a = strlen(username);
//			username[a] = email[i];
//		}
//		else {
//			int b = strlen(domain);
//			domain[b] = email[i];
//		}
//	}
//}

int* tao_mang(int n) {
	return malloc(n * sizeof(int));
}
void nhap_mang(int* arr, int n) {
	for (int i = 0;i < n;i++) {
		printf("Nhap arr[%d]: ", i);
		scanf("%d", &arr[i]);
	}
}
	
void xuat_mang(int* arr, int n) {
	printf("[ ");
	for (int i = 0;i < n;i++) {
		printf("%d ", arr[i]);
	} printf("]\n");
}

int tinh_tong(int* arr, int n) {
	int tong = 0;
	for (int i = 0;i < n;i++) {
		tong += arr[i];
	}
	return tong;
}
float tinh_trung_binh(int* arr, int n) {
	float tb = tinh_tong(arr, n) / (n * 1.0);
	return tb;
}
int sao_chep_mang(int* arr, int n) {
	int*arr2 = malloc(n*sizeof(arr));
	for (int i = 0;i < n;i++) {
		arr2[i] = arr[i];
	}
}
void tach_mang(int* arr, int n) {
	int dem_le = 0;
	int dem_chan = 0;
	for (int i = 0; i < n;i++) {
		if (arr[i] % 2 == 0) {
			dem_le++;
		}
		else {
			dem_chan++;
		}
	}int* chan = calloc(dem_chan,4);
	int* le = calloc (dem_le,4);
	for (int i = 0;i < n;i++) {
		if (arr[i] % 2 == 0) {
			le[dem_le] = arr[i];
			dem_le++;
		}
		else {
			chan[dem_chan] = arr[i];
			dem_chan++;
		} 
	} printf("Mang chan: \n");
	xuat_mang(chan, dem_chan);
	printf("Mang le: \n");
	xuat_mang(le, dem_le);
}
void dem_tan_suat(int* arr, int n) { //tìm max => khởi tạo mảng có max phần tử
	// giá trị của phần tử tại vị trí 5 chính là tần suất số 5 xuất hiện
	// VD: số 5 xuất hiện 2 lần thì arr[5] =2;
	int max = arr[0];
	for (int i = 0;i < n;i++) {
		if (arr[i] > max) {
			max = arr[i];
		}
	} int* dem_tan_suat = calloc(max+1, 4);
	for (int i = 0;i < n;i++) {
		dem_tan_suat[arr[i]]++;
	} printf("Mang ban dau: ");
	xuat_mang(arr, n);
	printf("\n");
	int so_lan_xuat_hien_nhieu_nhat = 0;
	int so_xuat_hien_nhieu_nhat = 0;
	for (int i = 0;i < max + 1;i++) {
		if (dem_tan_suat[i] > 0) {
			printf("So %d: %d lan\n", i, dem_tan_suat[i]);
			if (dem_tan_suat[i] > so_lan_xuat_hien_nhieu_nhat) {
				so_lan_xuat_hien_nhieu_nhat = dem_tan_suat[i];
				so_xuat_hien_nhieu_nhat = i;
			}
		} 
	} printf("So xuat hien nhieu nhat la %d voi so lan xuat hien la %d \n", so_xuat_hien_nhieu_nhat, so_lan_xuat_hien_nhieu_nhat);

}