#include <stdio.h>
#include "lib.h"
//typedef struct {
//    int tu_so;
//    int mau_so;
//} phan_so;
//phan_so nhan_phan_so(phan_so a, phan_so b) {
//    int tu = a.tu_so * b.tu_so;
//    int mau = a.mau_so * b.mau_so;
//    phan_so kq = { tu,mau };
//    return(kq);
//}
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
//void in_phan_so(phan_so a) {
//    printf("%d\%d",a.tu_so,a.mau_so);
//}
//phan_so tim_phan_so_lon_nhat(phan_so*arr,int a) {
//    phan_so ps_max = arr[0]; 
//    float gt_max = ps_max.tu_so / ps_max.mau_so;
//    for (int i = 0;i < sizeof(arr);i++) {
//        float gt = arr[i].tu_so * (1.0) / arr[i].mau_so;
//        if (gt > gt_max) {
//            ps_max = arr[i];
//            gt_max = gt;
//        }
//    } return ps_max;
//}
void in_hoc_sinh(hoc_sinh hs) {
    printf("Thong tin hoc sinh: \n");
    printf("Ten: %s\n", hs.ten);
    printf("Tuoi: %d\n", hs.tuoi);
    char* gioitinh = ["NAM","NU"]; //mảng convert giá trị
    printf("Gioi tinh: %s", gioitinh[hs.gt]); //do NAM = 0; NU=1 => chạy vô index 0 thì nam, index 1 thì trả nữ
    printf("Diem toan: %lf\n", hs.diem_toan);
    printf("Diem van: %lf\n", hs.diem_van);
}

void main() {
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
    //in_phan_so(a);
    //phan_so arr[] = { { 1,2 },{ 3,2 },{ 5,3 },{ 4,7 },{ 7,11 } };
    //phan_so lon_nhat = tim_phan_so_lon_nhat(arr,sizeof(arr)/sizeof(arr[0]));
    //printf("Phan so lon nhat: %d\%d", lon_nhat.tu_so,lon_nhat.mau_so);
    hoc_sinh hs1 = { "An",16,NAM,8.5,7.5 };
    in_hoc_sinh(hs1);
}