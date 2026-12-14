//#include <stdio.h>
//#include "lib.h"
//#include <stdlib.h>
//int main (void) {
    //phan_so f = { .mau_so = 2, .tu_so = 3 }; // = 3/2, có thể gọi mẫu tử trước sau tùy ý
    //phan_so d = { 3,4 }; // mặc định tử 3 mẫu 4 theo thứ tự khai báo biến trong struct
    //phan_so arr1[] = { { 1,2 },{ 2,3 },{ 3,4 } };
    //int n = 5;
    //phan_so* arr2 = calloc(n, sizeof(phan_so)); //size of để có thay đổi phân số không phải chỉnh 
    //arr1[2] = (phan_so){ 3,4 }; //phải ép kiểu dữ liệu phân số nó mới hiểu 
    ////(*arr2).tu_so = 3; // tựa như arr2[0].tu_so =3;
    //arr2->tu_so = 3; // tựa 2 cái ở comment trên 
    //arr2->mau_so = 4; //truy cập thẳng vào tử và mẫu số 
    //phan_so a = { 2,3 };
    //phan_so b = { 4,5 };
    //phan_so c = nhan_phan_so(a, b);
    //in_phan_so(c);
    //phan_so arr[] = { { 1,2 },{ 3,2 },{ 5,3 },{ 4,7 },{ 7,11 } };
    //phan_so lon_nhat = tim_phan_so_lon_nhat(arr,sizeof(arr)/sizeof(arr[0]));
    //printf("Phan so lon nhat: %d/%d", lon_nhat.tu_so,lon_nhat.mau_so);
    

    //hoc_sinh hs1 = { "An",16,NAM,8.5,7.5 };
    //in_hoc_sinh(hs1);

    //bt1: viết hàm tính và trả ra điểm trung bình của 1 học sinh (điểm toán + điểm văn)/2
    // khai báo mảng bao gồm 5 phần tử hoc_sinh_t, khởi tạo giá trị ban đầu cho nó
    //float diem_trung_binh = 0;
    //hoc_sinh hs1 = { "Duong",15,NU,9.8,9.1 };
    //hoc_sinh hs2 = { "Uyen",16,NU,8.8,8.5 };
    //hoc_sinh hs3 = { "Thu",17,NU,7.1,6.8 };
    //hoc_sinh hs4 = { "Thuy",17,NU,8.8,9.1 };
    //hoc_sinh hs5 = { "Minh",17,NAM,9.9,8.1 };
    //hoc_sinh hoc_sinh_t[] = { hs1,hs2,hs3,hs4,hs5 };
    //int n = 0;
    //int len = sizeof(hoc_sinh_t) / sizeof(hoc_sinh_t[0]);
    //float* diem_tb = calloc(n,len);
    //for (int i = 0; i < sizeof(hoc_sinh_t) / sizeof(hoc_sinh_t[0]);i++) {
    //    diem_trung_binh = tinh_diem_trung_binh(hoc_sinh_t[i].diem_toan,hoc_sinh_t[i].diem_van);
    //    diem_tb[i] = diem_trung_binh;
    //    printf("Diem trung binh cua hoc sinh %s la: %.2lf\n", hoc_sinh_t[i].ten, diem_trung_binh);
    //} 

    ////bt2: viết hàm tìm học sinh giỏi toán nhất và in thông tin học sinh đó ra
    //hoc_sinh_gioi_toan(hoc_sinh_t,len); //cần mảng thì dùng địa chỉ

    ////bt3: viết hàm tìm học sinh có điểm trung bình cao nhất và in thông tin của học sinh đó ra
    //hoc_sinh_tb_cao(hoc_sinh_t, diem_tb, len);


//    struct_t x;
//    printf("struct_t: %d byte\n", sizeof(x));
//    union_t y;
//    printf("union_y: %d byte\n", sizeof(y));
//    y.a = 0x12345678;
//    y.b = 0x1011;
//    printf("%x\n", y.a); // union nên a b chung địa chỉ
//    // nhưng a là int 4 byte còn b là short 2 byte nên chỉ chạy ra 4 số
//    // 2 biến nhưng chỉ cần dùng 4 byte là đủ
//    // vì dung chung vùng nhớ nên b đổi => a đổi theo 
//    // còn a đổi chưa chắc b đổi (miễn ko đụng vùng nhớ share với b)
//    byte_t z; // hàm set bit 
//    z.value = 0;
//    z.BIT._0 = 1; //0b00000001
//    z.BIT._2 = 1; //0b00000101 = 5
//    //set bit 0 = 1
//    printf("z: %d \n", z.value);
//    return 0;
//}