// Bài 1
//#include <stdio.h> //import vào để sử dụng hàm print và scan
//void main()
//{
//	char x = 0; // biến cục bộ cứ khởi tạo giá trị, gán đại giá trị nào cũng được, trong limit cho phép
//	printf("Vui long nhap vao ky tu bat ki: ");
//	scanf_s("%c", &x); // scan ko xuống dòng, hoặc là scanf_s hoặc là define hàm no warning
//	// scanf_s trả về scan thành công hay không thành công
//	printf("he 10: %d \n", x); 
//	printf("he 16: %x \n", x);
//	printf("ascii: %c", x);
//	// ctrl / để note
//	// bỏ con trỏ chuột 1 dòng ctrl D để copy ra 1 dòng, còn nhiều dòng thì bôi đên ctrl D = để copy nhanh
//	// nhấn alt xong mũi tên lên xuống để di chuyển vị trí dòng code
//}

//// Bài 2
//#include <stdio.h>
//void main()
//{
//	int a = 0;
//	int b = 0;
//	printf("Nhap vao so nguyen a: "); scanf_s("%d", &a);
//	printf("Nhap vao so nguyen b: "); scanf_s("%d", &b);
//	//printf("Nhap 2 so nguyen a, b: "); scanf_s("%d, %d", &a, &b);
//	// hoặc là code như trên, phải đúng format mới chạy được
//	printf("Tong: %d \n", a+b);
//	printf("Hieu: % d \n", a - b);
//	printf("Tich: %d \n", a * b);
//	printf("Thuong: %.2f \n", (float) a / b); // ép kiểu float cho a
//	// hoặc là ép kiểu a qua số thực bằng cách a*1.0 => a số thực
//}


//#include <stdio.h>
//#include <math.h> // để lấy sqrt
//void main() {
//	int a = 0;
//	int b = 0;
//	int c = 0;
//	float x1 = 0;
//	float x2 = 0;
//	float x = 0;
//	printf("Viet chuong trinh giai phuong trinh bac 2: ax^2+bx+c=0 \n");
//	printf("Vui long nhap a, b, c: \n");
//	scanf_s("%d, %d, %d", &a, &b, &c); // nhớ scanf_s hoặc là dùng define no warning
//	if (a == 0) {
//		printf("Gia tri a nhap khong hop le ! \n");
//	}
//	else {
//		int delta = b * b - 4 * a * c;
//		if (delta > 0) {
//			x1 = (-b + sqrt(delta)) / (2 * a); // vậy khai kiểu dữ liệu 1 lần rồi xuống k cần khai nữa ?
//			x2 = (-b - sqrt(delta)) / (2 * a); // sqrt đã trả ra được sẵn double rồi, không cần ép kiểu 
//			printf("Phuong trinh co 2 nghiem phan biet x1 = %.2f, x2 = %.2f \n", x1, x2);
//		}
//		else if (delta == 0)
//		{
//			x = -b * 1.0 / (2 * a); //b*1.0 hoặc là 2.0*a hoặc (float)a để ép kiểu về double ngay trong phương trình
//			// do b và a đều là integer nên dù kqua ra 3.(3) thì chỉ print ra 3 nên phải ép kiểu ra double
//			printf("Phuong trinh co 1 nghiem kep x1 = x2 = %.2f \n", x);
//		}
//		else {
//			printf("Phuong trinh vo nghiem \n");
//		}
//	}
//}
//// chọn commit all -> git -> push để update code lên github hoặc commit all -> nút push mũi tên hướng lên kế bên cái master
//


// in bảng cửu chương từ 2 -> 9
//#include <stdio.h>
//void main() {
//	for (int i = 2; i < 10;i++){
//		printf("\nBang cuu chuong %d \n", i);
//		for (int j = 1; j <= 10;j++) {
//			printf("%d * %d = %d \n", i, j, i * j);
//		}
//	}
//}


//yêu cầu người dùng nhập từ bàn phím số tự nhiên n và in ra giai thừa của n
//#include <stdio.h>
//void main() {
//	int n = 0;
//	printf("Vui long nhap vao so tu nhien n \n");
//	scanf_s("%d", &n);
//	int gt = 1;
//	for (int i = 1; i <= n; i++) {
//		gt *= i;
//	}
//	printf("Giai thua cua n la: %d \n", gt);


//yêu cầu người dùng nhập từ bàn phím số tự nhiên n và in ra giai thừa của n áp dụng thêm vòng lặp while
//#include <stdio.h>
//void main() {
//	int n = 0;
//	int x = 1;
//	while (x==1) {
//		printf("Vui long nhap vao so tu nhien n \n");
//		scanf_s("%d", &n);
//		int gt = 1;
//		for (int i = 1; i <= n; i++) { 
//			gt *= i;
//		}
//		printf("Giai thua cua n la: %d \n", gt);
//		printf("Vui long nhap 1 neu muon chay tiep \n");
//		scanf_s("%d", &x);
//	}
//	printf("Cam on da su dung chuong trinh");
//
//}

//btvn 30th10
//bài 1: nhap vao mot so nguyen n. Kiem tra n la so duong, so am hay bang 0 + phát triển thêm để người nhập đến khi không muốn nhập nữa
//#include <stdio.h>
//void main() {
//	int n = 0;
//	int x = 1;
//	while (x == 1) {
//		printf("Vui long nhap vao so nguyen n: \n");
//		scanf_s("%d", &n);
//		if (n == 0){
//			printf("n co gia tri =0\n");}
//		else if (n > 0){
//			printf("n la so duong\n");}
//		else{
//			printf("n la so am \n");}
//		printf("Vui long nhap 1 de tiep tuc, nhap 2 de dung: \n");
//		scanf_s("%d", &x);
//	}
//}

//bài 2: nhập vào một số nguyên n. Kiểm tra n là số chẵn hay số lẻ + print cảm ơn 
//#include <stdio.h>
//void main() {
//	int n = 0;
//	int x = 1;
//	while (x == 1) {
//		printf("Vui long nhap vao mot so nguyen n: \n");
//		scanf_s("%d", &n);
//		if (n % 2 == 0) {
//			printf("Day la so chan \n");
//		}
//		else {
//			printf("Day la so le \n");
//		}
//		printf("Nhap 1 de tiep tuc, nhap 0 de ket thuc \n");
//		scanf_s("%d", &x);
//	}
//	printf("Cam on da su dung chuong trinh");
//}

//bài 3: nhập vào 2 số nguyên a,b. Tìm và in ra số lớn hơn. Nếu hai số bằng nhau thì thông báo 2 số bằng nhau
//ứng dụng thêm while char
//#include <stdio.h>
//#include <string.h>
//void main() {
//	int a = 0;
//	int b = 0;
//	char x = 'y';//nhớ dùng dấu nháy, khai báo chuỗi char x[]= " "
//	while (x == 'y') {
//		printf("Vui long nhap a,b: \n");
//		scanf_s("%d, %d", &a, &b);
//		if (a > b) {
//			printf("So lon hon la a: %d\n", a);
//		}
//		else if (a < b) {
//			printf("So lon hon la b: %d\n", b);
//		}
//		else {
//			printf("Hai so bang nhau");
//		}
//		printf("Vui long nhap y de tiep tuc, nhap n de dung \n");
//		scanf_s(" %c", &x); //nhớ cách 1 cái trc %c
//	}
//	printf("Cam on da su dung chuong trinh. \n");
//}

//bài 4: nhập vào 3 số nguyên a,b,c. Tìm số lớn nhất trong 3 số 
// sử dùng && cho so sánh 1 biến lớn nhất
// hoặc dùng toán tử 3 ngôi a>b thì xét tiếp a>c in a ko thì in c, nếu a<b thì xét tiếp b>c thì in b sai thì in c
//#include <stdio.h>
//void main() {
//	int a = 0;
//	int b = 0;
//	int c = 0;
//	char x = 'y';
//	while (x == 'y') {
//		printf("Nhap 3 so nguyen a, b, c: \n");
//		scanf_s("%d, %d, %d", &a, &b, &c);
//		if (a > b && a > c) {
//			printf("a co gia tri lon nhat. \n");
//		}
//		else if (b > a && b > c) {
//			printf("b co gia tri lon nhat. \n");
//		}
//		else {
//			printf("c co gia tri lon nhat. \n");
//		}
//		printf("Nhap y de tiep tuc, nhap n de dung. \n");
//		scanf_s(" %c", &x);
//	}
//	printf("Cam on da su dung chuong trinh. \n");
//}

//bài 5:  nhập vào chỉ số điện tiêu thụ trong tháng. Tính tiền điện theo quy tắc: 
// 0-50kwh: 1800đ/kWh, 51-100kWh: 2000đ/kWh, 101-200kWh: 2500đ/kWh, 200kWh+: 3000đ/kWh
// áp dụng while nhập nào đúng thì thôi
//#include <stdio.h>
//void main() {
//	float x = 1;
//	printf("Vui long nhap vao chi so dien tieu thu trong thang. \n");
//	scanf_s("%f", &x);
//	float tien_dien = 1;
//	while (x < 0) {
//		printf("Chi so dien tieu thu trong thang khong hop le. Vui long nhap lai: \n");
//		scanf_s("%f", &x);
//	}
//	if (x>=0 && x <= 50) {
//		tien_dien = x * 1800*1.0;
//		printf("Tien dien thang nay cua ban la: %.2f vnd\n", tien_dien); //làm tròn số thập phân nhớ . cái
//	}
//	else if (x > 50 && x<= 100) {
//		tien_dien = 50 * 1800*1.0 + (x-50)*2000;
//		printf("Tien dien thang nay cua ban la: %.2f vnd\n", tien_dien); // dùng float nhớ *1.0
//	}
//	else if (x > 100 && x <= 200) {
//		tien_dien = 50 * 1800*1.0 + 50 * 2000 + (x-100)*2500;
//		printf("Tien dien thang nay cua ban la: %.2f vnd\n", tien_dien);
//	}
//	else{
//		tien_dien = 50 * 1800*1.0 + 50 * 2000 +  100* 2500+ (x-200)*3000;
//		printf("Tien dien thang nay cua ban la: %.2f vnd\n", tien_dien);
//	}
//}

//bài 6: Menu bằng switch 
// Tạo menu:
//==== MENU ====
//1. Cong
//2. Tru
//3. Nhan
//4. Chia
//yêu cầu người dùng nhập 2 số a,b sau đó yêu cầu người dùng nhập lựa chọn và in ra kết quả tương ứng
//#include <stdio.h>
//void main() {
//	int x = 0;
//	int a = 0;
//	int b = 0;
//	int n = 1;
//	while (n == 1) {
//		printf("==== MENU ====\n1. Cong\n2. Tru\n3. Nhan\n4. Chia \n");
//		printf("Vui long nhap a,b: \n");
//		scanf_s("%d, %d", &a, &b);
//		printf("Vui long nhap lua chon tu 1-4: \n");
//		scanf_s("%d", &x);
//		switch (x)
//		{
//		case(1):
//			printf("a+b = %d\n", a + b);
//			break;
//		case(2):
//			printf("a-b = %d\n", a - b);
//			break;
//		case(3):
//			printf("a*b = %d\n", a * b);
//			break;
//		default:
//			printf("a/b = %.2f\n", a*1.0 / b*1.0); //ép kiểu về float để tránh 2/3 = 0
//		}
//		printf("Vui long nhap 1 de tiep tuc, nhap 2 de dung. \n");
//		scanf_s("%d", &n);
//	}
//	printf("Cam on da su dung chuong trinh.");
//}

//bài 7: in số chẵn, yêu cầu người dùng nhập n và in ra tất cả số chẵn trong khoảng từ 1 đến n
// hoặc là áp đụng for từ i = 2 với bước nhảy 2 để ra số chẵn
//#include <stdio.h>
//void main() {
//	int n = 0;
//	printf("Vui long nhap n: \n");
//	scanf_s("%d", &n);
//	for (int i = 1; i <= n; i++) {
//		if (i % 2 == 0) {
//			printf("%d ", i);
//		}
//	}
//}

//bài 8: tổng từ 1 đến n, yêu cầu người dùng nhập n và in ra kết quả là tổng từ 1 đến n
//#include <stdio.h>
//void main() {
//	int n = 0;
//	printf("Vui long nhap n: ");
//	scanf_s("%d", &n);
//	int sum = 0;
//	for (int i = 0; i <= n; i++) {
//		sum += i;
//	}
//	printf("Tong tu 1 den n la: %d \n", sum);
//}

//Bai 16: cho chương trình random ra 1 số từ 1-99, cho ng dùng nhập nào đoán đúng thì th
//#include <stdio.h>
//#include <stdlib.h>
//#include <math.h>
//#include <time.h>
//void main() {
//	int n = 0;
//	srand(time(NULL)); // NULL nghĩa là không có gì
//	int dem = 0;
//	int x = rand() %100;// để lấy 2 số thôi, vì x ban đầu số rất lớn, chỉ lấy 2 số đuôi
//	printf("%d", x);
//	do {
//		printf("Nhap so ban doan: \n");
//		scanf_s("%d", &n);
//		if (n>x) printf("Nho hon \n");
//		if (n < x) printf("Lon hon \n"); // để tránh trường hợp =
//		dem += 1;
//	} while (n != x);
//	printf("Chuc mung ban da doan dung so bi mat sau %d lan !\n", dem);
//}

//số tiền khách hàng muốn rút 
// switch + if dành cho process có bước 
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//void main() {
//	int so_du_atm = 20000000; //số dư tài khoản
//	int mat_khau_system = 123456; //mật khẩu hệ thống lưu
//	int mat_khau_user = 0; //mật khẩu người dùng nhập
//	int so_tien_rut = 0; //số tiền muốn rút
//	int step = 1;
//	char lua_chon = 'a';
//	int sai = 0;
//	while (step !=5) {
//		switch (step) {
//		case 1:
//			printf("Nhap mk: "); scanf("%d", &mat_khau_user);
//			if (mat_khau_user == mat_khau_system) {
//				printf("Mat khau da dung !\n");
//				step = 2;
//			}
//			else {
//				sai += 1;
//				if (sai ==4) { //sai quá 3 lần 
//					printf("Da nhap sai mat khau qua 3 lan !\n");
//					step = 5;
//				}
//				else {
//					printf("Da nhap sai mat khau %d lan!\n", sai);
//					step = 6;
//				}
//			}
//			break;
//		case 2:
//			printf("Nhap so tien muon rut: \n"); scanf("%d", &so_tien_rut);
//			step = 3;
//			break;
//		case 3:
//			if (so_tien_rut <= so_du_atm && so_tien_rut > 0) {
//				printf("Dang tien hanh rut tien...\n");
//				step = 4;
//				break;
//			}
//			else {
//				printf("So tien muon rut khong hop le ! Vui long nhap lai ! \n");
//				step = 2;
//				break;
//			}
//		case 4:
//			printf("Ban da rut duoc so tien la: %d\n", so_tien_rut);
//			printf("So tien con lai trong tai khoan la: %d\n", so_du_atm - so_tien_rut);
//			step = 5;
//			break;
//		case 6:
//				printf("Co muon tiep tuc khong y/n?: \n");
//				scanf(" %c", &lua_chon); // nhớ tab 1 cái rồi %c -> " %c"
//				if (lua_chon == 'y') {
//					step = 1;
//					break;
//				}
//				else if (lua_chon=='n'){ 
//					step = 5;
//					break;
//				}
//				else {
//					printf("Vui long nhap lua chon theo y hoac n !\n"); //người dùng dễ unhappy do bắt nhập quài:)))))))
//					step =6;
//					break;
//				}
//		default:
//			break;
//		}
//	} printf("ket thuc! \n"); // hoặc bưng case 5 vào trong bth xong gán đk while !=0 xong khi vào case 5 thì gán step = 0
//}

//tính tiền gửi ngân hàng sau n năm
// nhập vào số tiền gửi ban đầu, tiền lãi mỗi năm và số năm gửi tiền
// tính số tiền nhận được sau n năm (biết lãi tính theo hình thức lãi kép cộng dồn)
//lãi kép viettinbank là 8.2%/năm
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//void main() {
//	float tien_gui = 0;
//	int so_nam = 0;
//	float lai_suat = 0;
//	float tien_nhan = 0;
//	printf("Nhap vao so tien gui: \n");
//	scanf("%f", &tien_gui);
//	printf("Nhap vao lai_suat (%/nam): \n");
//	scanf("%f", &lai_suat);
//	printf("Nhap vao so nam: \n");
//	scanf("%d", &so_nam);
//	tien_nhan = tien_gui;
//	for (int i = 1; i <= so_nam;i++) {
//		tien_nhan += tien_nhan * lai_suat / 100;
//	}
//	printf("So tien nhan duoc sau %d nam la: %.0f\n", so_nam, tien_nhan);
//}

// kiem tra so nguyen to
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//void main() {
//	int so = 0;
//	int kiem_tra_so_nguyen_to = 1;
//	printf("Vui long nhap vao so can kiem tra: \n");
//	scanf("%d", &so);
//	while (so <= 0) {
//		printf("Vui long chi nhap so nguyen duong: \n");
//		scanf("%d", &so);
//	}
//	if (so == 1 || so == 2) {
//		printf("Day la so nguyen to");
//	}
//	for (int i = 2; i < so/2; i++) {
//		if (so% i == 0){
//			kiem_tra_so_nguyen_to = 0;
//			break;
//		} // nếu else ở đây nó kiểm tra 1 case /2 xong nó print ra, giả sử 9 hay 21 cũng tính là snt luôn
//		}
//	if (kiem_tra_so_nguyen_to) {
//		printf("Day la so nguyen to.");
//	}
//	else {
//		printf("Day khong phai la so nguyen to.");
//	}
//	}
//}
//
//nhập vào n, in các số nguyên tố < n
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//void main() {
//	int n = 0;
//	printf("Vui long nhap vao n: \n");
//	scanf("%d", &n);
//	if (n < 2) {
//		printf("Khong co so nguyen to nao nho hon n.\n");
//	}
//	else {
//		printf("Cac so nguyen to nho hon n la: \n");
//	}
//	for (int h = 1; h < n; h++) {
//		int kiem_tra_so_nguyen_to = 1;
//		for (int i = 2; i <= h / 2; i++) {
//			if (h % i == 0) {
//				kiem_tra_so_nguyen_to = 0;
//				break;
//			} // nếu else ở đây nó kiểm tra 1 case /2 xong nó print ra, giả sử 9 hay 21 cũng tính là snt luôn
//		}
//		if (kiem_tra_so_nguyen_to) {
//			printf("%d \n",h);
//		}
//	}
//	
//}

//bài 6: viết chương trình tìm ước số chung lớn nhất của 2 số nguyên. 
// Nhập 2 số nguyên A,B và in ra màn hình ước chung lớn nhất của A và B
// ucln luôn là số dương
// gán min = a hoặc b (dùng toán tử 3 ngôi)
//#define _CRT_SECURE_NO_WARNINGS //luôn define cái này trước hàm include
//#include <stdio.h>
//void main() {
//	int a = 0;
//	int b = 0;
//	int ucln = 0;
//	int truong_hop = 0;
//	printf("Vui long nhap vao so nguyen a: \n");
//	scanf("%d", &a);
//	printf("Vui long nhap vao so nguyen b: \n");
//	scanf("%d", &b);
//	if (a < 0) {
//		a = -a;
//	}
//	if (b < 0) {
//		b = -b;
//	}
//	if (a == 0 || b == 0) {
//		printf("Vui long nhap so khac 0");
//	}
//	else if (a == 1 || b == 1) {
//		printf("Uoc chung lon nhat cua a va b la: 1\n");
//	}
//	else {
//		if (a < b) {
//			for (int i = 1;i <= a / 2;i++) { //hoặc chạy vòng lặp từ b về 1 để tìm số lớn nhất, nma ko dùng được số âm
//				if (a % i == 0 && b % i == 0) {
//					ucln = i;
//				}
//			}
//		}
//		else {
//			for (int i = 1;i <= b / 2;i++) { //hoặc chạy vòng lặp từ b về 1 để tìm số lớn nhất, nma ko dùng được số âm 
//				if (a % i == 0 && b % i == 0) {
//					ucln = i;
//				}
//			}
//		}
//		printf("Uoc chung lon nhat cua a va b la: %d\n", ucln);
//	}
//}

//bài 7: viết chương trình tính tích phân của f(x) = x^2 từ a đến b theo phương pháp hình thang với tần số lấy mẫu 1000 lần
// nhập vào 2 số nguyên a,b và in ra màn hình kết quả của tích phân hàm f(x) trong khoảng từ a đến b
// độ cao hình thang = (b-a)/số hình thang với a là x1
//#define _CRT_SECURE_NO_WARNINGS //luôn define cái này trước hàm include
//#include <stdio.h>
//void main() {
//	int a = 0; // cận bắt đầu
//	int b = 0; // cận kết thúc
//	double x1 = 0; // đỉnh cạnh trên hình thang
//	double x2 = 0; // đỉnh cạnh dưới hình thang
//	double h = 0; // delta x, độ cao hình thang
//	double dien_tich = 0;
//	double tong = 0; // tổng diện tích
//	printf("Vui long nhap vao so nguyen a: \n");
//	scanf("%d", &a);
//	printf("Vui long nhap vao so nguyen b: \n");
//	scanf("%d", &b);
//	h = (b - a)*1.0 / 1000; //chia thành 1000 hình thang
//	for (int i = 0; i < 1000;i++) { //khi i=0 thì x1=a
//		x1 = a + i * h; // đi từ a qua i bước dài h 
//		x2 = x1 + h; // vị trí kết thúc theo x1
//		tong += (x1 * x1 + x2 * x2) * h / 2; // công thức S = (f(x1)+f(x2))*(h/2) - diện tích hình thang biểu diễn trên đồ thị
//		// rồi cộng mấy diện tích này lại
//	}
//	printf("Tich phan cua f(x) = x^2 tu %d den %d la: %.4lf\n", a,b,tong);
//}

//bài 8: Viết chương trình tìm bội chung nhỏ nhất của 2 số nguyên.
//nhập vào 2 số nguyên a,b và in ra màn hình bội chung nhỏ nhất của A và B:
// bội chung nhỏ nhất luôn là số nguyên dương => set số âm về dương cho đỡ trường hợp
//#define _CRT_SECURE_NO_WARNINGS //luôn define cái này trước hàm include
//#include <stdio.h>
//void main() {
//	int a = 0;
//	int b = 0;
//	int bcnn = 0;
//	printf("Vui long nhap vao so nguyen a: \n");
//	scanf("%d", &a);
//	printf("Vui long nhap vao so nguyen b: \n");
//	scanf("%d", &b);
//	if (a == 0 || b == 0) {
//		printf("Vui long nhap so khac 0.\n");
//	}
//	else {
//		if (a < 0) {
//			a = -a;
//		}
//		if (b < 0) {
//			b = -b;
//		}
//		if (a < b) {
//			for (int i = 1;; i++) { //hoặc cứ cho nó chạy từ số lớn hơn đến a*b
//				if ((b*i) % a == 0) {
//					bcnn = b*i;
//					break;
//				}
//			}
//		}
//		else {
//			for (int i = 1;; i++) { //hoặc cứ cho nó chạy từ số lớn hơn đến a*b
//				if ((a * i) % b == 0) {
//					bcnn = a * i;
//					break;
//				}
//			}
//		}
//		printf("Boi chung nho nhat cua a va b la: %d\n", bcnn);
//	}
//}

//bài 9: Viết chương trình mô phỏng việc trả tiền của máy ATM.
// số tiền nhập vào phải là bội số của 50000
// số tiền phải trả về đầy đủ các mệnh giá từ 50000 đến 500000
// in ra số lượng tờ tiền được rút
// nếu muốn trả đủ mỗi mệnh giá ít nhất 1 tờ thì cần rút trên 850.000, còn trả đủ 4 mệnh giá nhưng 0 tờ được thì không sao
//#define _CRT_SECURE_NO_WARNINGS //luôn define cái này trước hàm include
//#include <stdio.h>
//void main() {
//	int tien = 0;
//	int nam_muoi = 1;
//	int mot_tram = 1; 
//	int hai_tram = 1;
//	int nam_tram = 1;
//	printf("Vui long nhap vao so tien can rut (voi so tien la boi so cua 50000 va lon hon 850000 dong): \n");
//	scanf("%d", &tien);
//	if (tien % 50000 != 0 || tien < 850000) { // hoặc ghép 2 điều kiện chạy 1 if
//		printf("Vui long chi nhap so tien la boi so cua 50000 và toi thieu la 850000!\n");
//	}
//	else {
//		tien -= 850000;
//		while (tien > 0) { //chạy từ lớn đến nhỏ 
//			if (tien >= 500000) {   // có thể áp dụng mảng để chạy chia lần lượt các giá trị cho nhanh
//				tien -= 500000;
//				nam_tram += 1;
//			}
//			if (tien >= 200000) {
//				tien -= 200000;
//				hai_tram += 1;
//			}
//			if (tien >= 100000) {
//				tien -= 100000;
//				mot_tram += 1;
//			}
//			if (tien >= 50000) {
//				tien -= 50000;
//				nam_muoi += 1;
//			}
//		}
//		printf("So to 50,000: %d \n", nam_muoi);
//		printf("So to 100,000: %d \n", mot_tram);
//		printf("So to 200,000: %d \n", hai_tram);
//		printf("So to 500,000: %d \n", nam_tram);
//	}
//}

//làm quen với mảng 
//#define _CRT_SECURE_NO_WARNINGS //luôn define cái này trước hàm include
//#include <stdio.h>
//void main() {
//	char str[] = "hello"; //như dưới 
//	char str1[] = {'h','e','l','l','o' }; //như trên 
//	int x = str[1];
//	int y = str[1];
//	printf("%c\n%c\n", x, y); //check thử giống ko:))
//	int a[2] = { 10,20 };
//	int len = sizeof(a) / sizeof(a[0]);
//	for (int i = 0;i < len;i++) {
//		printf("a[%d]: %d\n", i,a[i]);
//	}
//}

// cho mảng ban đầu, cộng tổng các giá trị có trong mảng
//#define _CRT_SECURE_NO_WARNINGS //luôn define cái này trước hàm include
//#include <stdio.h>
//void main() {
//	int arr[] = { 2,4,6,8,10 };
//	int sum = 0;
//	int tbc = 0;
//	int len = sizeof(arr) / sizeof(arr[0]);
//	for (int i = 0; i < len;i++) {
//		sum += arr[i];
//	}
//	printf("Tong la: %d\n", sum);
//	printf("Trung binh cong la: %.1f\n", sum*1.0/len);
//}  

//cho mảng, tìm gtnn, gtln
//#define _CRT_SECURE_NO_WARNINGS //luôn define cái này trước hàm include
//#include <stdio.h>
//void main() {
//	int arr[] = { 4, 9, 2, -1, 7 };
//	int max = arr[0]; //làm chuẩn
//	int min = arr[0];
//	int len = sizeof(arr) / sizeof(arr[0]);
//	for (int i = 1; i < len;i++) {
//		if (arr[i] > max) {
//			max = arr[i];
//		}
//		if(arr[i] < min){
//			min = arr[i];
//		}
//	}
//	printf("Gia tri lon nhat la: %d\n", max);
//	printf("Gia tri nho nhat la: %d\n", min);
//}

//Bài 5: đếm số nguyên tố trong mảng. Nhập n(1<=n<=100) và số nguyên vào mảng. In các số nguyên tố trong mảng và đếm số lượng. 
// Nếu không có, in "Khong co so nguyen to"
// Cách khác: có thể dùng bien kiem_tra để check snt thay vì gán index = 0 lỡ sau này cần thao tác trên mảng
//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//#include<math.h>
//void main() {
//	int n = 0;
//	int mang[100] = { 0 }; //không truyền biến vào giá trị khởi tạo ban đầu của mảng
//	int dem = 0;
//	printf("Vui long nhap so luong phan tu co trong mang (1<=n<=100): \n");
//	scanf("%d", &n);
//	while (n < 1 || n>100) {
//		printf("So luong phan tu nhap khong hop le ! Vui long chi nhap trong khoang tu 1-100: \n");
//		scanf("%d", &n);
//	}
//	printf("Vui long nhap cac phan tu trong mang: \n");
//	for (int i = 0;i < n;i++) {
//		scanf("%d", &mang[i]);
//	}
//	for (int i = 0;i < n;i++) {
//		if (mang[i] <= 1) {
//			mang[i] = 0;
//			dem++;
//			continue;
//		}
//		for (int k = 2;k <= sqrt(mang[i]); k++) {
//			if (mang[i] % k == 0) {
//				mang[i] = 0;
//				dem++;
//				break;
//			}
//		}
//	}
//	if (dem == n) {
//		printf("Khong co so nguyen to.");
//	}
//	else {
//		printf("Cac so nguyen to: "); // hoặc print thẳng ở trên vòng lặp lúc check cho nhanh
//		for (int i = 0;i < n;i++) {
//			if (mang[i] != 0) {
//				printf("%d ", mang[i]); 
//			}
//		}
//		printf("\nSo luong: %d", n - dem);
//	}
//}


//bài 6: Đảo ngược mảng. Nhập n(1<=n<=100) và n số nguyên vào mảng. Đảo ngược thứ tự các phần tử ngay trong mảng ban đầu (không dùng mảng phụ) 
//// sau đó in mảng
//#define _CRT_SECURE_NO_WARNINGS //dùng biến gán tạm
//#include <stdio.h>
//void main() {
//	int n = 0;
//	int mang[100] = { 0 };
//	int tam = 0; //biến lưu tạm
//	printf("Vui long nhap so luong phan tu co trong mang (1<=n<=100): \n");
//	scanf("%d", &n);
//	while (n < 1 || n>100) {
//		printf("So luong phan tu nhap khong hop le ! Vui long chi nhap trong khoang tu 1-100: \n");
//		scanf("%d", &n);
//	}
//	printf("Vui long nhap cac phan tu trong mang: \n");
//	for (int i = 0;i < n;i++) {
//		scanf("%d", &mang[i]);
//	}
//	for (int i = 0;i < n / 2;i++) {
//		tam = mang[i];
//		mang[i] = mang[n - i - 1];
//		mang[n - i - 1] = tam;
//	} printf("Mang sau khi dao nguoc: \n");
//	for (int i = 0;i < n;i++) {
//		printf("%d ", mang[i]);
//	}
//}

//#define _CRT_SECURE_NO_WARNINGS // tham khảo thêm cách dùng mảng phụ
//#include <stdio.h>
//void main() {
//	int n = 0;
//	int mang[100] = { 0 };
//	int dem = 0;
//	int mang_moi[100] = { 0 };
//	printf("Vui long nhap so luong phan tu co trong mang: \n");
//	scanf("%d", &n);
//	printf("Vui long nhap cac phan tu trong mang: \n");
//	for (int i = 0;i < n;i++) {
//		scanf("%d", &mang[i]); //lưu các phần tử input vào mảng
//		dem++;
//	}
//	for (int i = 0;i < n;i++) {
//		mang_moi[i] = mang[i];
//	}
//	for (int i = 0;i < dem;i++) {    // đảo ngược các phần tử 
//		mang_moi[i] = mang[dem-i-1];  
//	}
//	for (int i = 0; i < dem;i++) {
//		printf("%d ", mang_moi[i]);
//	}
//}

//bài 7:Tìm kiếm phần tử trong mảng. Nhập n (1<=n<=100), n số nguyên và số nguyên x. In tất cả vị trí x xuất hiện trong mảng (vị trí tính từ 1)
// Nếu không có, in "khong tim thay"
//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//void main() {
//	int n = 0;
//	int mang[100] = { 0 };
//	int x = 0;
//	int lap = 0;
//	printf("Vui long nhap so luong phan tu co trong mang (1<=n<=100): \n");
//	scanf("%d", &n);
//	while (n < 1 || n>100) {
//		printf("So luong phan tu nhap khong hop le ! Vui long chi nhap trong khoang tu 1-100: \n");
//		scanf("%d", &n);
//	}
//	printf("Vui long nhap cac phan tu trong mang: \n");
//	for (int i = 0;i < n;i++) {
//		scanf("%d", &mang[i]); //lưu các phần tử input vào mảng
//	}
//	printf("Vui long nhap vao so can kiem tra: \n");
//	scanf("%d", &x);
//	for (int i = 0; i < n;i++) {
//		if (mang[i] == x) {
//			if (lap == 0) {
//				printf("Vi tri: ");
//			}
//			printf("%d ", i + 1);
//			lap++;
//		}
//	}
//	if (lap == 0) {
//		printf("Khong tim thay");
//	}
//}

//Bài tập thêm: kiểm tra mảng tăng dần
//kiểm tra mảng có tăng nghiêm ngặt hay không - mọi phần tử đứng sau đều lớn hơn phần tử đứng trước
//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//void main() {
//	int n = 0;
//	int mang[100] = { 0 };
//	int kiem_tra = 1;
//	printf("Vui long nhap so luong phan tu co trong mang (1<=n<=100): \n");
//	scanf("%d", &n);
//	printf("Vui long nhap cac phan tu trong mang: \n");
//	for (int i = 0;i < n;i++) {
//		scanf("%d", &mang[i]);
//	}
//	for (int i = 1; i < n;i++) {
//		if (mang[i] < mang[i - 1]) {
//			kiem_tra = 0;
//		}
//	}
//	if (kiem_tra) {
//		printf("Day la mang tang dan. ");
//	}
//	else {
//		printf("Day khong phai la mang tang dan. ");
//	}
//}

//bài 9: sắp xếp mảng tăng dần, sắp xếp theo thứ tự từ nhỏ đến lớn
//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//void main() {
//	int n = 0;
//	int mang[100] = { 0 };
//	int tam = 0;
//	printf("Vui long nhap so luong phan tu co trong mang (1<=n<=100): \n");
//	scanf("%d", &n);
//	printf("Vui long nhap cac phan tu trong mang: \n");
//	for (int i = 0;i < n;i++) {
//		scanf("%d", &mang[i]);
//	}
//	for (int i = 0; i < n;i++) {
//		for (int h = 0; h <n;h++) {
//			if (mang[i] < mang[h]) {
//				tam = mang[i];
//				mang[i] = mang[h];
//				mang[h] = tam;
//			}
//		}
//	} for (int i = 0; i < n;i++) {
//		printf("%d ", mang[i]);
//	}
//}

//bài 10: xóa phần tử tại vị trí k
// nhập mảng n phần tử và vị trí k (tính từ 1)
//// xóa phần tử ở vị trí k, dịch phần tử phía sau sang trái r in mảng mới
//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//void main() {
//	int n = 0;
//	int mang[100] = { 0 };
//	int k = 0;
//	printf("Vui long nhap so luong phan tu co trong mang (1<=n<=100): \n");
//	scanf("%d", &n);
//	printf("Vui long nhap cac phan tu trong mang: \n");
//	for (int i = 0;i < n;i++) {
//		scanf("%d", &mang[i]);
//	} printf("Vui long nhap vi tri k (tinh tu 1): \n");
//	scanf("%d", &k);
//	for (int i = k-1; i < n;i++) {
//		mang[i] = mang[i + 1];
//		mang[i + 1] = mang[i +2];
//	}
//	for (int i = 0; i < n-1;i++) {
//		printf("%d ", mang[i]);
//	}
//}


//bai 11: chèn phần tử vào mảng, nhập mảng n phần tử (1<=n<100), số nguyên x và vị trí k từ 1 đến n+1, chèn x vào vị trí k
//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//int main (void) { //chuẩn C, dễ biên dịch 
//	int n = 0;
//	int mang[100] = { 0 };
//	int x = 0;
//	int k = 0;
//	int lua_chon = 1;
//	while (lua_chon) {
//		printf("Vui long nhap so luong phan tu co trong mang (1<=n<100): \n");
//		scanf("%d", &n);
//		while (n < 1 || n >= 100) {
//			printf("So luong phan tu nhap khong hop le ! Vui long chi nhap trong khoang tu 1-99: \n");scanf("%d", &n);
//		}
//		printf("Vui long nhap cac phan tu trong mang: \n");
//		for (int i = 0;i < n;i++) {
//			scanf("%d", &mang[i]);
//		}printf("Vui long nhap so nguyen x: \n"); scanf("%d", &x);
//		printf("Vui long nhap vi tri so nguyen k (1->n+1): \n"); scanf("%d", &k);
//		while (k<1 || k>n + 1) {
//			printf("Vui long chi nhap vi tri trong khoang tu 1 den n+1 !: \n"); scanf("%d", &k);
//		}
//		for (int i = n; i >= k;i--) { //chạy ngược tối ưu hơn, chạy xuôi gán nhiều biến
//			mang[i] = mang[i - 1];
//		} mang[k - 1] = x;
//		for (int i = 0; i <= n;i++) {
//			printf("%d ", mang[i]);
//		} printf("\nBan co muon tiep tuc (1: dong y, 0: tu choi): \n");scanf("%d", &lua_chon);
//	} printf("Ket thuc chuong trinh.\n");
//	return 0;
//}

//
//bài 12: đếm số lần xuất hiện
//in mỗi giá trị phân biệt trong mảng cùng số lần xuất hiện của nó
//theo thứ tự xuất hiện đầu tiên
//giả sử mảng chỉ chứa số nguyên dương <=10
//không dùng mảng phụ
//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//int main(void) { //chuẩn C, dễ biên dịch
//	int n = 0;
//	int mang[100] = { 0 };
//    int xuat_hien = 0;
//    int dem = 0;
//	printf("Vui long nhap so luong phan tu co trong mang (1<=n<=100): \n");
//	scanf("%d", &n);
//    while (n < 1 || n>100) {
//        printf("So luong phan tu nhap khong hop le! Vui long chi nhap trong khoang tu 1-100: \n");scanf("%d", &n);
//    }
//	for (int i = 0;i < n;i++) {
//        printf("Vui long nhap phan tu thu %d trong mang (1-10): ",i+1); //điền từng cái vì cần check đk từng giá trị
//		scanf("%d", &mang[i]); // 2 3 2 5 3 2 7 5
//        while (mang[i] < 1 || mang[i]>10) {
//            printf("Vui long chi nhap gia tri phan tu tu 1-10 ! Nhap lai gia tri thu %d: \n",i+1); scanf("%d", &mang[i]);
//        }
//	}
//    for (int i = 0; i < n; i++) {
//        xuat_hien = 0; //reset số đang xét
//        dem = 0; //reset số lần đếm
//        for (int h = 0;h < i;h++) {
//            if (mang[i] == mang[h]) { //check xem số đó có từng xuất hiện hay chưa
//                xuat_hien = 1;//xuất hiện trước đó, đã tính r thì bái xuất hiện r ko tính nữa
//                break;//thoát khỏi vòng lặp h
//            }
//        } if (xuat_hien == 1) { //nếu xuất hiện r thì bỏ qua lượt lặp này
//            continue; //bỏ qua phần còn lại lượt lặp i
//        } for (int h = i;h < n;h++) { //đếm số lần xuất hiện trong lượt đầu tiên tìm được giá trị mới
//            if (mang[i] == mang[h]) {
//                dem++; //tìm thấy trùng thì đếm
//            }
//        } printf("So %d xuat hien: %d lan\n", mang[i], dem);
//    } printf("Ket thuc chuong trinh.");return 0; //báo chạy thành công, kết thúc chương trình
//}


//bài 13: menu quản lý danh sách số nguyên, tạo menu cho phép
// 1 nhập mảng, 2 xuất mảng, 3 tìm max/min, 4 đếm số chẵn/lẻ,5 sắp xếp tăng dần, 6 tìm kiếm x, 0 thoát
// menu lặp lại cho đến khi chọn 0, không dduwojx xử lí mảng trước khi nhập
//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//int main(void) { //chuẩn C, dễ biên dịch 
//	int lua_chon = 1;
//	int mang[100] = { 0 };
//	int n = 0;
//	int dem = 0;
//	int tam = 0;
//	int x = 0;
//	int lap = 0;
//	int max = 0;
//	int min = 0;
//	int da_nhap_mang = 0;
//	while (lua_chon != 0) {
//		printf("\nMENU\n1. Nhap mang \n2. Xuat mang \n3. Tim max/min \n4. Dem so chan/le \n5. Sap xep tang dan \n6. Tim kiem x \n0. Thoat\n");
//		printf("Vui long chon 1 tinh nang de thuc hien: "); scanf("%d", &lua_chon); printf("\n");
//		if (lua_chon >= 2 && lua_chon <= 6 && da_nhap_mang == 0) {
//			printf("Vui long chon nhap mang truoc khi thuc hien cac tinh nang !: \n");//scanf("%d", &lua_chon);
//			continue;
//		}
//		switch (lua_chon) {
//		case 1:
//			printf("Tien hanh nhap mang...\n");
//			printf("Vui long nhap so luong phan tu co trong mang (1<=so luong<=100): \n");scanf("%d", &n);
//			while (n < 1 || n>100) {
//				printf("So luong phan tu trong mang khong hop le! Vui long nhap trong khoang tu 1-100 !: \n");scanf("%d", &n);
//			}
//			printf("Vui long nhap cac phan tu trong mang: \n");
//			for (int i = 0;i < n;i++) {
//				scanf("%d", &mang[i]);
//			}da_nhap_mang = 1;
//			break;
//		case 2:
//			printf("Tien hanh xuat mang...\n");
//			for (int i = 0; i < n;i++) {
//				printf("%d ", mang[i]);
//			} printf("\n");break;
//		case 3:
//			max = mang[0];
//			min = mang[0];
//			printf("Tien hanh tim max/min cua mang...\n");
//			for (int i = 1; i < n;i++) {
//				if (mang[i] > max) {
//					max = mang[i];
//				}
//				if(mang[i] < min){
//					min = mang[i];
//				}
//			}
//			printf("Gia tri lon nhat la: %d\n", max);
//			printf("Gia tri nho nhat la: %d\n", min);break;
//		case 4: 
//			dem = 0;
//			printf("Tien hanh tim  so chan/le cua mang...\n");
//			for (int i = 0;i < n;i++) {
//				if (mang[i]%2==0){
//					dem++;
//				}
//			}
//			printf("Co %d so chan la: ",dem);
//			for (int i = 0;i < n;i++) {
//				if (mang[i] % 2 == 0) {
//					printf("%d ", mang[i]);
//				}
//			} printf("\nCo %d so le la: ", n - dem);
//			for (int i = 0;i < n;i++) {
//				if (mang[i] % 2 != 0) {
//					printf("%d ", mang[i]);
//				}
//			}printf("\n");break;
//			
//		case 5:
//			printf("Tien hanh sap xep tang dan...\n");
//			for (int i = 0; i < n;i++) {
//				for (int h = 0; h <n;h++) {
//					if (mang[i] < mang[h]) {
//						tam = mang[i];
//						mang[i] = mang[h];
//						mang[h] = tam;
//					}
//				}
//			} for (int i = 0; i < n;i++) {
//				printf("%d ", mang[i]);
//			} printf("\n");break;
//		case 6:// cái này có cần reset lại mảng sau khi tăng dần không -  để tìm vị trí ở mảng gốc ?
//			printf("Tien hanh tim kiem x...\n");
//			printf("Vui long nhap vao so can kiem tra: \n");
//			scanf("%d", &x);
//			for (int i = 0; i < n;i++) {
//				if (mang[i] == x) {
//					if (lap == 0) {
//						printf("Vi tri: ");
//					}
//					printf("%d ", i + 1);
//					lap++;
//				}
//			}
//			if (lap == 0) {
//				printf("Khong tim thay! \n");
//			} lap = 0;printf("\n");break;
//		default:
//			printf("Vui long chon cac tinh nang 0-6 !\n");
//		}
//	} printf("Ket thuc chuong trinh.\n"); 
//	return 0;//báo chương trình chạy thanhf công, kết thúc 
//}




// -----------------------BÀI MỚI-----------------------------------
//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//int main(void) {
//	int x = 0x1234;
//	char* px = &x;//biến lưu địa chỉ của x
//	// nếu đổi từ int sang char chỉ lưu được 34 và 78
//	printf("Gia tri cua x : %x \n", *px);//xuất ra 34 đọc giá trị tới địa chỉ có vùng nhớ px
//	printf("Gia tri cua x : %x \n", *(px+1)); // truy cập lên 2 byte -> xuất ra 12 
//	*px = 0x5678; //ghi giá trị mới vào px
//	printf("Gia tri cua x : %x \n", *px);
//	// không được ghi giá trị vào vùng nhớ chưa được cấp -> phải khai báo biến để xin
//}
//
//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//int main(void) {
//	int arr[] = { 1,2,3,4 };
//	// muốn lấy địa chỉ 
//	// mối liên quan của địa chỉ này áp dụng được với tất cả các kiểu dữ liệu (int,char,...)
//	//arr + 0 = &arr[0];
//	//arr + 1 = &arr [1];
//	//arr + 2 = &arr [2];
//	//arr + 3 = &arr [3];
//	// muốn lấy giá trị thì thêm *
//	//VD: *(arr+0) = arr[0]; giá trị thì arr[0] không gán & lấy địa chỉ nha 
//	//Cú pháp tương đương : *(px + 1) với px[1] kể cả khi printf vẫn dùng được
//}

//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//#include "lib.h" //thư viện do mình tự tạo thì gọi trong dấu nháy kép
//
//int main(void) { //hàm duy nhất không cần gọi cũng chạy
//	in_duong_ke(10); //có printf sẵn nên khi gọi hàm không cần printf lần nữa
//	printf("TINH DIEM TRUNG BINH \n");
//	in_duong_ke(20);
//	int toan = 8;
//	int hoa = 7;
//	int ly = 7;
//	float diem_tb = tinh_diem_tb(toan, hoa, ly); //gán hàm với biến
//	printf("Diem trung binh cua hoc sinh A la: %.2f\n", diem_tb); // in biến ra 
//
//	int toan1 = 8;
//	int hoa1 = 9;
//	int ly1 = 9;
//	float diem_tb_1 = tinh_diem_tb(toan1, hoa1, ly1);  // nên khai báo biến để lưu nếu có nhu cầu tái sử dụng 
//	printf("Diem trung binh cua hoc sinh B la: %.2f\n", diem_tb_1); 
//
//	// hoặc có thể ghi ngắn gọn như này nếu hiểu được và muốn gãy gọn code 
//	printf("Diem trung binh cua hoc sinh C la: %.2f\n", tinh_diem_tb(10, 9, 9));
//	in_duong_ke(20);
//	printf("XEP LOAI\n");
//	in_duong_ke(10);
//	printf("Xep loai cua hoc sinh A la: %c\n", xep_loai(diem_tb));
//	printf("Xep loai cua hoc sinh B la: %c\n", xep_loai(diem_tb_1)); 
//	printf("Xep loai cua hoc sinh C la: %c\n", xep_loai(tinh_diem_tb(10, 9, 9))); //cũng có thể lồng ghép các hàm vô chung như này
//	int a = 5;
//	//tang_mot(a); // a là tham trị, không thể làm thay đổi giá trị của chính nó 
//	// muốn = 6 thì a = tang_mot(a);
//	tang_mot(&a); // truyền địa chỉ để thay đổi trực tiếp giá trị luôn
//	// truyền địa chỉ hay còn được gọi là truyền tham chiếu
//	printf("Bien a: %d\n", a); //vẫn là a=5 do int x trong hàm là 1 biến khởi tạo có địa chỉ mới và giá trị =6 sẽ lưu vào địa chỉ đó 
//	int m = 7;
//	int n = 8;
//	hoan_doi(&m, &n);
//	printf("Gia tri cua m bay gio la: %d\n", m); 
//	printf("Gia tri cua n bay gio la: %d\n", n);
//	int x = 10;
//	int y = 3;
//	int thuong = 0;
//	int du = 0;
//	chia_lay_du(x, y, &thuong, &du);
//	printf("%d chia %d bang %d du %d \n", x, y, thuong, du); //muốn hành động với nhiêu cái giá trị thì truyền bấy nhiêu điạ chỉ
//	// nên tách nhỏ chương trình, 1 hàm không nên làm quá nhiều công việc
//
//}


// ---------------------CHUỖI-------------------------------
//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//int main (void) {
//	char s1[] = { 'h','e','l','l','o','\0' }; s1[3] = 'k';
//	printf("%s \n", s1);
//	char s2[30] = "hello"; //	char* s2 = "hello"; khai báo như vậy thì trở thành hằng số không sửa được 
//	//Khai báo chuỗi kích cỡ lớn 1 chút chứ thiếu chỗ chứa kí tự kết thúc là nó chạy thêm kí tự rác
//	printf("%s \n", s2);
//	//int c = 0;
//	//while ((c = getchar()) != '\n' && c != EOF); // về hỏi lại, hình như để nếu scan 2 lần vào 1 giá trị thì cái này dùng reset giá trị để scan lại hả ?
//	printf("Vui long nhap lai s2: \n");
//	fgets(s2, 30, stdin); // nó scan cái \n nên đôi khi cần đổi lại \0 để kết thúc chuỗi
//	printf("%s \n", s2);
//}


//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//int main(void) {
//	char ho[30] = "Nguyen";
//	char ten[] = "An";
//	char hoten[50] = { 0 };
//	strcpy(hoten, ho);
//	strcat(hoten, " ");
//	strcat(hoten, ten);
//	int len = strlen(hoten);
//	printf("%s co do dai %d \n", hoten, len); 
//	if (strcmp(ten, "An") == 0) {
//		printf("Ban ten la An \n");
//	}
//	if (strcmp(ten, "Binh") < 0) {
//		printf("An dung truoc Binh");
//	} 
//}


//VD1: viết hàm tính độ dài chuỗi 
//#define _CRT_SECURE_NO_WARNINGS 
//#include "lib.h"
//#include <stdio.h>
//int main(void) {
//	char str[] = "hello";
//	int len = do_dai_chuoi(str);
//	printf("Do dai cua chuoi la: %d\n", len);
//}

////VD2: viết hàm đổi cả chuỗi sang chữ in hoa ----- về xem code lại
//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//#include <ctype.h>
//#include <string.h>
//#include "lib.h"
//int main(void) {
//	char str[] = "hello ba nha";
//	in_hoa(str);
//	printf("Chuoi sau khi in hoa la: %s \n", str);

//VD3: tìm kí tự 
//	int vi_tri = tim_ki_tu(str, 'B');
//	printf("Ki tu B trong chuoi nam o vi tri: %d\n", vi_tri);
//}  


// VD4: viết hàm ghép họ tên ghi kết quả vào con trỏ truyền vào tham số
//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//#include <ctype.h>
//#include <string.h>
//#include "lib.h"
//int main(void) {
//	char ho[] = "Nguyen";
//	char ten[] = "An";
//	char ketqua[50] = { 0 };
//	ghep_ho_ten(ketqua, ho, ten);
//	printf("Ho ten cua ban la: %s\n", ketqua);
//}


//// Luyện tập: viết hàm tìm gtln và gtnn trong mảng, trả kqua thông qua tham số con trỏ
//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//#include <ctype.h>
//#include <string.h>
//#include "lib.h"
//int main(void) {
	//	int arr[] = { 32,13,64,86,12,45,66 };
	//	int max = 0;
	//	int min = 0;
	//	int len = sizeof(arr)/ sizeof(arr[0]);
	//	tim_max_min(arr, len, &max, &min);
	//	printf("Gia tri lon nhat cua mang la: %d\n", max);
	//	printf("Gia tri nho nhat cua mang la: %d\n", min);
	//}

	//Bài 5: Đếm tần suất xuất hiện của ký tự: Nhập một chuỗi, viết hàm thống kê số lần xuất hiện của từng ký tự và tìm ký tự xuất hiện nhiều nhất
	//char str[] = "Chao xin ban";
	//tan_suat_ky_tu(str); 
	//}
	// có thể tham khảo thêm bài mảng 128 phần tử sử dụng bảng mã ascii
	// giả sử số 72 khi %c sẽ thành kí tự 'H'
	// giả sử kí tự khi %d cũng sẽ thành số theo bảng mã ascii

	//Bài 6: chuẩn hóa chuỗi họ tên: Viết hàm xóa khoảng trắng thừa ở đầu, cuối và giữa các từ; viết hóa chữ cái đầu mỗi từ và viết thường các chữ cái còn lại.
	// Chỉ yêu cầu xử lý chuỗi tiếng Anh không dấu.
	// Mục tiêu chuẩn hóa thẳng trên tên ra ngoài hàm
	//	char ten[] = " luOng thuY khanH     ";
	//	chuan_hoa(ten);
	//	//printf("Ten sau khi chuan hoa la: %s\n", ten);
	//}
	// hoặc có thể sử dụng 2 biến i j gán ngược: giả sử '  luOnG' trong khi i chạy đến 'l' thì gán cho j chạy vô index và uppercase
	// ban đầu là ' '->'L'
	// rồi i chạy đến 'u' thì gán j index 2 = u tức ' '->'u' 


	//Bài 7: viết hàm tìm vị trí xuất hiện đầu tiên của một ký tự trong chuỗi (trả về con trỏ trỏ đến vị trí đó)
	// phải return địa chỉ - về check lại thêm nha
	//	int vi_tri = 0;
	//	char chu = 'a';
	//	char chuoi[] = "Slay nha ba";
	//	printf("Vui long nhap vao chu cai can tim: \n"); scanf("%c", &chu);
	//	vi_tri = tim_ki_tu_dau_tien(chuoi, chu);
	//	vi_tri != NULL ? printf("Vi tri xuat hien dau tien cua ky tu trong chuoi la: %d va co dia chi %d", vi_tri+1, &vi_tri):printf("Ky tu %c khong ton tai trong chuoi", chu);
	//}

	//Bài 8: Viết hàm nối 2 chuỗi sử dụng con trỏ
	// chỉ sử dụng con trỏ không dùng thư viện có sẵn :^)
	// xem lại thêm 
//	char chuoi_1[100] = "Hello moi nguoi";
//	char chuoi_2[] = "lai la Jenny day";
//	char ket_qua[50] = { 0 };
//	noi_chuoi(chuoi_1, chuoi_2);
//	printf("Ket qua noi chuoi la: %s\n", chuoi_1);
//}

// Bài 9: Kiểm tra chuỗi B có xuất hiện trong chuỗi A hay không bằng con trỏ 
//// 	Không sử dụng hàm có sẵn trong thư viện
//// Hàm kiểm tra thì trả về True False
//	char chuoi_1[] = "Hom nay troi dep, toi muon di dao";
//	char chuoi_2[] = "toi muon di dao";
//	tim_chuoi_con(chuoi_1, chuoi_2);
//	//int vi_tri = 0;
//	//char*kq = strstr(chuoi_1, chuoi_2); //strstr tìm chuỗi con trong chuỗi bố, tìm = con trỏ để chút tìm vị trí
//	//if (kq == NULL) {
//	//	printf("Chuoi B khong xuat hien trong chuoi A");
//	//}
//	//else {
//	//	vi_tri = kq - chuoi_1; //string cũng là địa chỉ, lấy 2 địa chỉ trừ nhau
//	//	printf("Chuoi B xuat hien tai vi tri %d trong chuoi A", vi_tri);
//	//}
//}

// 10: Bài toán thực tế - Trích xuất tên miền (Domain) từ Email

	//**Yêu cầu : **Cho một chuỗi chứa địa chỉ email, hãy tách lấy phần username(trước ký tự @) và phần domain(sau ký tự @) lưu vào 2 mảng khác nhau.
	//	Ví dụ sử dung :
	//	char* email = "abcdef@gmail.com";
	//	char username[50] = { 0 };
	//	char domain[50] = { 0 };
	//	trich_xuat_ten_mien(email, username, domain);
	//	printf("Email goc: %s\n", email);
	//	printf("Username: %s\n", username); 
	//	printf("Domain: %s\n", domain);
	//}




// CẤP PHÁT BỘ NHỚ ĐỘNG
//#define _CRT_SECURE_NO_WARNINGS 
//#include <stdio.h>
//#include <ctype.h>
//#include <string.h>
//#include <stdlib.h>
//int main(void) {
//	int arr[3];
//	int n = 12;
//	int* arr2 = malloc(n);
//	free(arr2);
//	int* arr3 = calloc(3, 4);
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <ctype.h>
//#include <string.h>
//#include <stdlib.h>
//#include "lib.h"
//void main() {
//	int n = 0;
//	printf("Nhap n: ");
//	scanf("%d", &n);
//	int* arr = tao_mang(n);
//	nhap_mang(arr, n);
//	xuat_mang(arr, n);
//	int tong = tinh_tong(arr, n);
//	printf("Tong mang: %d\n", tong);
//	float tb = tinh_trung_binh(arr, n);
//	printf("Gia tri trung binh cua mang: %lf\n",tb);
//	int*arr2 = sao_chep_mang(arr, n);
//	arr2[0] = 100;
//	xuat_mang(arr, n);
//	xuat_mang(arr2, n);
//	tach_mang(arr, n);
//	free(arr);
//	free(arr2);
//}

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
#include "lib.h"
void main() {
	int n = 0;
	printf("Nhap n: ");
	scanf("%d", &n);
	int* arr = tao_mang(n);
	nhap_mang(arr, n);
	dem_tan_suat(arr, n);
	free(arr);
}