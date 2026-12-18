//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include "lib.h"
//#include <stdlib.h>
//#include <string.h>
//#include <ctype.h>
//
//int main(void) {
//	int a1 = 10;
//	int a2 = 20;
//	int a3 = 30;
//	int a4 = 40;
//	int a5 = 50;
//	// dùng struct để biến khởi đầu lưu luôn địa chỉ biến tiếp theo
//	linked_list ll;
//	linked_list_init(&ll); //khởi tạo danh sách trống
//	linked_list_add_node (&ll, 10); //thêm từng phần tử 
//	linked_list_add_node(&ll, 20);
//	linked_list_add_node(&ll, 30);
//	linked_list_add_node(&ll, 40);
//	linked_list_add_node(&ll, 50);
//	linked_list_show_all_node(&ll);//xem 
//	linked_list_add_node(&ll, 60);// add thêm
//	//linked_list_show_all_node(&ll);//xem sau add
//	int value = linked_list_get_value(&ll, 3);
//	printf("Linked list value tai vi tri so 3: %d\n", value);
//	linked_list_get_removed(&ll, 4);
//	linked_list_insert(&ll, 13, 3);
//	printf("Linked list sau khi dieu chinh la: ");
//	linked_list_show_all_node(&ll);
////viết hàm xóa 1 node trong linked list (tại vị trí bất kì)
//// viết hàm thêm 1 node trong linked list (tại vị trí bất kì)
//}