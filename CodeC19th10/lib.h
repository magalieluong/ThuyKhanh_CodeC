#pragma once //pragma once để tránh trường hợp include 1 thư viện 2 lần 
//(thư viện A trong thư viện B => include thư viện A và B => include thư viện A 2 lần
// file thư viện khai báo hàm 
//float tinh_diem_tb(int diem_toan, int diem_ly, int diem_hoa);
//void in_duong_ke(int do_dai); //không trả về giá trị thì ghi void
//char xep_loai(float diem_tb);
//int tich(int a, int b);
//void tang_mot(int x);
//void hoan_doi(int a, int b);
//int chia_lay_du(int a, int b);
//int do_dai_chuoi(char str[]); //hoặc nhận char*str, đều là địa chỉ
//void in_hoa(char* str);
//int tim_ki_tu(char* str, char c);
//void ghep_ho_ten(char*ketqua, char*ho, char*ten);
//void tim_max_min(int arr[], int len, int* max, int* min);
//void tan_suat_ky_tu(char* str);
//void chuan_hoa(char*ten);
//int tim_ki_tu_dau_tien(char* str, char c);
//void noi_chuoi(char* chuoi1, char* chuoi2);
//int tim_chuoi_con(char* chuoi1, char* chuoi2);
//void trich_xuat_ten_mien(char* email, char username[], char domain[]);
int* tao_mang(int n);
void nhap_mang(int* arr, int n);
void xuat_mang(int* arr, int n);
int tinh_tong(int* arr, int n);
float tinh_trung_binh(int* arr, int n);
int* sao_chep_mang(int*arr, int n);
void tach_mang(int*arr, int n);
void dem_tan_suat(int* arr, int n);
//typedef struct phan_so;
//phan_so nhan_phan_so(phan_so a, phan_so b);
typedef enum {
	NAM, //máy mặc định =0
	NU //máy mặc định =1
}gioi_tinh;
typedef struct {
	char* ten;
	int tuoi;
	gioi_tinh gt; //chỉ có thể nam hoặc nữ, không thể mang giá trị khác
	double diem_toan;
	double diem_van;
}hoc_sinh;
void in_hoc_sinh(hoc_sinh hs);
typedef struct {
	int tu_so;
	int mau_so;
} phan_so;
phan_so nhan_phan_so(phan_so a, phan_so b);
void in_phan_so(phan_so a);
phan_so tim_phan_so_lon_nhat(phan_so* arr, int a);
double tinh_diem_trung_binh(double diem_toan, double diem_van);
void hoc_sinh_gioi_toan(hoc_sinh*hoc_sinh_t,int n);
void hoc_sinh_tb_cao(hoc_sinh* hoc_sinh_t, double* diem_tb,int n);
typedef struct {
	int a;
	int b;
} struct_t;
typedef union {
	int a;
	short b;
} union_t;
typedef union {
	unsigned char value;
	struct {
		char _0 : 1;
		char _1 : 1;
		char _2 : 1;
		char _3 : 1;
		char _4 : 1;
		char _5 : 1;
		char _6 : 1;
		char _7 : 1;
	}BIT; // 8 bit 1 byte 
}byte_t;

typedef struct { // giống muốn hỏi sđt C thì hỏi qua A, A hỏi B mà B có C => mình có C
	int value; //giá trị của node đầu tiên
	int* next_node;//địa chỉ của node kế tiếp
}node; //kiểu dữ liệu dùng để lưu 1 đối tượng trong linked_list

typedef struct {
	node* root_node; //địa chỉ của node đầu tiên
	int size;
}linked_list; //tạo danh sách
void linked_list_init(linked_list*ll);
void linked_list_add_node(linked_list* ll, int value);
void linked_list_show_all_node(linked_list* ll);
int* linked_list_get_value(linked_list* ll, int index);
void linked_list_get_removed(linked_list* ll, int index);
void linked_list_insert(linked_list* ll, int value,int index);