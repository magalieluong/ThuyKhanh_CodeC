#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h> //để nhắc lệnh, có pragma once
#include <ctype.h>
#include <stdlib.h>
#include <string.h>
#include "lib.h"
float tinh_diem_tb(int diem_toan, int diem_ly, int diem_hoa)
{
	float diem_tb = 0; //khai báo
	diem_tb = (diem_toan * 2 + diem_ly + diem_hoa) / 4.0; //hành động hàm làm
	return diem_tb; //return
}
void in_duong_ke(int do_dai) //không trả về giá trị thì ghi void
{
	for (int i = 0;i < do_dai;i++) {
		printf("-");
	} printf("\n");
}
char xep_loai(float diem_tb) { //trả về kí tự
	//char loai = 'F';
	//if (diem_tb >= 8) {
	//	loai = 'A';
	//}
	//else if (diem_tb >= 7.0) {
	//	loai = 'B';
	//}
	//else if (diem_tb >= 5.0) {
	//	loai = 'C';
	//} return loai;
	if (diem_tb >= 8.0) return 'A';
	if (diem_tb >= 7.0) return 'B'; //vì khi return sẽ dừng chương trình nên ghi như này cũng được
	if (diem_tb >= 5.0) return 'C'; //nếu nhiều cái return thì mỗi cái return nên nằm ở 1 cái nhánh khác nhau
	return 'F';// nếu thiếu return thì không có giá trị return về
	// dùng char phải kiểm soát return tốt
}
//int tang_mot(int x) {
//	x = x + 1;
// return x;
//} // nếu dùng truyền tham số bth

// dùng để truyền địa chỉ (tham chiếu)
void tang_mot(int* x) {
	*x = *x + 1;
	printf("Bien x: %d\n", *x);
}

void hoan_doi(int *a, int *b) {
	int tam = *a;
	*a = *b;  // dùng địa chỉ không cần return giá trị 
	*b = tam;
} void chia_lay_du(int a, int b, int*thuong, int*du) {
	*thuong = a / b; //muốn hành động với nhiêu cái giá trị thì truyền bấy nhiêu điạ chỉ
	// nên tách nhỏ chương trình, 1 hàm không nên làm quá nhiều công việc
	*du = a % b;

}
int do_dai_chuoi(char str[]) {
	int len = 0;
	while (*str != '\0') { // nhớ '\0' dấu đơn
		len++;
		str++; //nhớ update để while chạy tiếp nha
	}
	return len;
}
void in_hoa(char* str) {
	while (*str != '\0') { // nhớ '\0' dấu đơn
		*str = toupper(*str);
		str++; //nhớ update nha
	}
} int tim_ki_tu(char* str, char c) {
	int i = 0;
	while (str[i] != '\0') {
		if (str[i] == c) {
			return i;
		} i++;
	}
	return -1;
} void ghep_ho_ten(char* ketqua, char* ho, char* ten) {
	strcpy(ketqua, ho); //copy họ vào kết quả
	strcat(ketqua, " ");
	strcat(ketqua, ten);
} void tim_max_min(int arr[], int len, int* max, int* min) {
	*max = arr[0];
	*min = arr[0];
	for (int i = 0; i < len;i++) {
		if (arr[i] > *max) {
			*max = arr[i];
		} if (arr[i] < *min) {
			*min = arr[i];
		}
	}
}

void tan_suat_ky_tu(char*str) {
		int xuat_hien = 0;
		int dem = 0;
		int nhieu_nhat = 0;
		char ky_tu = 'a';
		for (int i = 0; i < strlen(str); i++) {
			xuat_hien = 0; //reset số đang xét
			dem = 0; //reset số lần đếm
			//if (isspace(str[i])) { //tính dấu cách cũng là ký tự
			//	continue;
			//}
			for (int h = 0;h < i;h++) {
				if (str[i] == str[h]) { //check xem số đó có từng xuất hiện hay chưa
					xuat_hien = 1;//xuất hiện trước đó, đã tính r thì báo xuất hiện r ko tính nữa
					break;//thoát khỏi vòng lặp h
				}
			} if (xuat_hien == 1) { //nếu xuất hiện r thì bỏ qua lượt lặp này
				continue; //bỏ qua phần còn lại lượt lặp i
			} for (int h = i;h < strlen(str);h++) { //đếm số lần xuất hiện trong lượt đầu tiên tìm được giá trị mới
				if (str[i] == str[h]) {
					dem++; //tìm thấy trùng thì đếm
				}
			} printf("%c xuat hien: %d lan\n", str[i], dem);
			if (dem > nhieu_nhat) {
				nhieu_nhat = dem;
				ky_tu = str[i];
			}
		} 
		printf("Ky tu xuat hien nhieu nhat la: %c", ky_tu);
}
void chuan_hoa(char* ten) {
	char kq[100] = { 0 };
	int dem = 0;
	for (int i = 0; i < strlen(ten); i++) {
		if (isspace(ten[i])) {
			if (i == 0 || ten[i - 1] == ' ' || i == strlen(ten) - 1) {
				continue;
			}
			kq[dem] = ten[i];
		}
		else if (dem == 0 || kq[dem - 1] == ' ') {
			kq[dem] = toupper(ten[i]);
		}
		else {
			kq[dem] = tolower(ten[i]);
		}
		dem++;
	}
	if (dem > 0 && isspace(kq[dem - 1])) {
		kq[dem - 1] = '\0';
	}
	strcpy(ten, kq);
}
char* tim_ki_tu_dau_tien(char* str, char c) {
int i = 0;
while (str[i] != '\0') {
	if (str[i] == c) {
		return &str[i];
	}
	i++;
}
return NULL;
}
void noi_chuoi(char* chuoi1, char* chuoi2) {
	while (*chuoi1 != '\0') {
		chuoi1++;
	}
	while (*chuoi2 != '\0') {
		*chuoi1 = *chuoi2;
		chuoi1++;
		chuoi2++;
	}
	*chuoi1 = '\0';
}
int tim_chuoi_con(char* chuoi1, char* chuoi2) {
	int i = 0;
	int j = 0;
	while (*(chuoi1 + i) != '\0') {
		if (*(chuoi1 + i) == *(chuoi2 + j)) {
			i++;
			j++;
			if (*(chuoi2 + j) == '\0') {
				return 1;
			}
		}
		else {
			i = i - j + 1;
			j = 0;
		}
	}
	return 0;
}
void trich_xuat_ten_mien(char* email, char username[], char domain[]) {
	int tim_thay = 0;
	int a = 0;
	int b = 0;
	for (int i = 0; i < strlen(email); i++) {
		if (email[i] == '@') {
			tim_thay = 1;
			continue;
		}
		if (tim_thay == 0) {
			username[a] = email[i];
			a++;
		}
		else {
			domain[b] = email[i];
			b++;
		}
	}
	username[a] = '\0';
	domain[b] = '\0';
}

int* tao_mang(int n)
{
	return malloc(n * sizeof(int));
}

void nhap_mang(int* arr, int n)
{
	for (int i = 0; i < n; i++)
	{
		printf("Nhap arr[%d]: ", i);
		scanf("%d", &arr[i]);
	}
}
void xuat_mang(int* arr, int n)
{
	printf("[ ");
	for (int i = 0; i < n; i++)
	{
		if (i == n - 1)
		{
			printf("%d ", arr[i]);
		}
		else
		{
			printf("%d, ", arr[i]);
		}
	}
	printf("]\n");
}

int tinh_tong(int* arr, int n)
{
	int tong = 0;
	for (int i = 0; i < n; i++)
	{
		tong += arr[i];
	}
	return tong;
}

float tinh_trung_binh(int* arr, int n)
{
	float tb = tinh_tong(arr, n) / (n * 1.0);
	return tb;
}

int* sao_chep_mang(int* arr, int n) {
	int* arr2 = tao_mang(n);
	for (int i = 0;i < n; i++) {
		arr2[i] = arr[i];
	}
	return arr2;
}
void tach_mang(int* arr, int n) {
	int so_luong_so_chan = 0;
	int so_luong_so_le = 0;
	for (int i = 0; i < n; i++)
	{
		arr[i] % 2 == 0 ? so_luong_so_chan++ : so_luong_so_le++;
	}
	int* mang_chan = calloc(so_luong_so_chan, 4);
	int* mang_le = calloc(so_luong_so_le, 4);
	int i_chan = 0;
	int i_le = 0;

	for (int i = 0; i < n; i++)
	{
		if (arr[i] % 2 == 0)
		{
			mang_chan[i_chan] = arr[i];
			i_chan++;
		}
		else
		{
			mang_le[i_le] = arr[i];
			i_le++;
		}

	}
	printf("Mang chan: ");
	xuat_mang(mang_chan, so_luong_so_chan);
	printf("So luong so chan: %d \n", so_luong_so_chan);

	printf("Mang le: ");
	xuat_mang(mang_le, so_luong_so_le);
	printf("So luong so le: %d \n", so_luong_so_le);

	free(mang_chan);
	free(mang_le);
}

void dem_tan_suat(int* arr, int n)
{
	int max = arr[0];
	for (int i = 0; i < n; i++)
	{
		if (arr[i] > max)
		{
			max = arr[i];
		}
	}
	int* dem_tan_suat = calloc(max + 1, 4);
	for (int i = 0; i < n;i++)
	{
		dem_tan_suat[arr[i]]++;
	}

	printf("Mang ban dau: ");
	xuat_mang(arr, n);
	printf("\n");
	int so_xuat_hien_nhieu_nhat = 0;
	int so_lan_xuat_hien_nhieu_nhat = 0;
	for (int i = 0; i < max + 1; i++)
	{
		if (dem_tan_suat[i] > 0)
		{
			printf("So %d: %d lan\n", i, dem_tan_suat[i]);
			if (dem_tan_suat[i] > so_lan_xuat_hien_nhieu_nhat)
			{
				so_lan_xuat_hien_nhieu_nhat = dem_tan_suat[i];
				so_xuat_hien_nhieu_nhat = i;
			}
		}
	}
	printf("So %d xuat hien nhieu nhat: %d lan\n", so_xuat_hien_nhieu_nhat, so_lan_xuat_hien_nhieu_nhat);
	free(dem_tan_suat);
}

void in_hoc_sinh(hoc_sinh hs) {
	printf("Thong tin hoc sinh: \n");
	printf("Ten: %s\n", hs.ten);
	printf("Tuoi: %d\n", hs.tuoi);
	char* gioitinh[] = { "NAM","NU" }; //mảng convert giá trị
	printf("Gioi tinh: %s\n", gioitinh[hs.gt]); //do NAM = 0; NU=1 => chạy vô index 0 thì nam, index 1 thì trả nữ
	printf("Diem toan: %.2lf\n", hs.diem_toan);
	printf("Diem van: %.2lf\n", hs.diem_van);
}phan_so nhan_phan_so(phan_so a, phan_so b) {
	int tu = a.tu_so * b.tu_so;
	int mau = a.mau_so * b.mau_so;
	phan_so kq = { tu,mau };
	return(kq);
}

void in_phan_so(phan_so a) {
	printf("Phan so c la: %d/%d\n", a.tu_so, a.mau_so);
}
phan_so tim_phan_so_lon_nhat(phan_so* arr, int a) {
	phan_so ps_max = arr[0];
	float gt_max = ps_max.tu_so * 1.0 / ps_max.mau_so;
	for (int i = 0;i < a;i++) {
		float gt = arr[i].tu_so * (1.0) / arr[i].mau_so;
		if (gt > gt_max) {
			ps_max = arr[i];
			gt_max = gt;
		}
	} return ps_max;
}
double tinh_diem_trung_binh(double diem_toan, double diem_van) {
	double diem_tb = (diem_toan + diem_van) / 2.0;
	return diem_tb;
}
void hoc_sinh_gioi_toan(hoc_sinh*hoc_sinh_t,int n) {
	float max_toan = hoc_sinh_t[0].diem_toan;
	hoc_sinh hs_gioi_toan = hoc_sinh_t[0];
	for (int i = 1; i < n;i++) {
		if (hoc_sinh_t[i].diem_toan > max_toan) {
			max_toan = hoc_sinh_t[i].diem_toan;
			hs_gioi_toan = hoc_sinh_t[i];
		}
	} printf("Hoc sinh gioi toan nhat la: \n");
	in_hoc_sinh(hs_gioi_toan);
}
void hoc_sinh_tb_cao(hoc_sinh* hoc_sinh_t,double*diem_tb,int n) {
	float max_tb = diem_tb[0];
	hoc_sinh hs_tb_cao = hoc_sinh_t[0];
	for (int i = 1; i < 5;i++) {
		if (diem_tb[i] > max_tb) {
			max_tb = diem_tb[i];
			hs_tb_cao = hoc_sinh_t[i];
		}
	}printf("Hoc sinh co diem trung binh cao nhat la: \n");
	in_hoc_sinh(hs_tb_cao);
	printf("Voi diem trung binh la: %.2f", max_tb);
}
void linked_list_init(linked_list* ll) { //hàm này dùng để gọi
	ll->root_node = NULL; // giống ll.root_node = NULL
	ll->size = 0; // buộc phải khởi tạo 2 này trước 
}
void linked_list_add_node(linked_list* ll, int value) { //add vô thêm node
	node* n = malloc(sizeof(node)); //dùng malloc để chủ động free khi ko còn dùng 
	n->value = value;
	n->next_node = NULL;
	if (ll->root_node == NULL) { //root_node mới khởi tạo nên =0
		ll->root_node = n;
		ll->size++;
	}
	else {
		node* temp = ll->root_node; 
		while (temp->next_node != NULL) { // nếu các next node của thẳng đầu không NULL tức nó đang lưu địa chỉ của số 2 
			//-> temp ban đầu là số 1 thành số 2 rồi không null thì gắn số 3, đến khi null là chạy đến đứa cuối cùng
			//-> temp đến NULL sẽ đang lưu giá trị của đứa cuối cùng
			temp = (node*)temp->next_node;
		} temp->next_node = n;
		ll-> size++; //tăng size lên 1 đơn vị
	}
} 
void linked_list_show_all_node(linked_list* ll) {
	node* temp = ll->root_node; //đang lấy node đầu tiên
	int i = 0;
	while (temp->next_node != NULL) { // chạy đến thằng node cuối cùng 
		printf("Gia tri cua node tai vi tri %d: %d\n", i, temp->value);
		temp = (node*)temp->next_node; //cập nhật lại thành next node 
		i++;
	} printf("Gia tri cua node tai vi tri %d: %d\n", i, temp->value); // thằng cuối cùng next node bị NULL nên in riêng 
	// hoặc dùng do while để không ra thêm dòng cuối cùng 
}
int* linked_list_get_value(linked_list* ll, int index) { 
	if (index >= ll->size || index <0) {
		return -1; // out of range
	}
	node* temp = ll->root_node;//linked list tại vị trí root node
	for (int i = 0; i < index;i++) {
		temp = (node*)temp->next_node;
	} //chạy xong 3 lần thì tới vị trí thứ 4 cần tìm sau đó lấy giá trị của nó 
	return temp->value; // miễn return là thoát hàm 
} 
void linked_list_get_removed(linked_list* ll, int index) { //giả sử xóa 30 -> link 10 với 40, bỏ qua 30
	if (index < 0 || index >= ll->size)
	{
		return;
	}

	node* temp = ll->root_node;

	if (index == 0)
	{
		ll->root_node = temp->next_node;
		free(temp);
	}
	else
	{
		for (int i = 0; i < index - 1; i++)
		{
			temp = temp->next_node;
		}

		node* node_xoa = temp->next_node;
		temp->next_node = node_xoa->next_node;
		free(node_xoa);
	}

	ll->size--;
}
void linked_list_insert(linked_list* ll, int value, int index) {
	if (index < 0 || index > ll->size)
	{
		return;
	}

	node* node_moi = malloc(sizeof(node));

	if (node_moi == NULL)
	{
		return;
	}

	node_moi->value = value;
	node_moi->next_node = NULL;

	if (index == 0)
	{
		node_moi->next_node = ll->root_node;
		ll->root_node = node_moi;
	}
	else
	{
		node* temp = ll->root_node;

		for (int i = 0; i < index - 1; i++)
		{
			temp = temp->next_node;
		}

		node_moi->next_node = temp->next_node;
		temp->next_node = node_moi;
	}

	ll->size++;
}
