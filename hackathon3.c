#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
   int a[100];
    int i, n, j, x ;
    int choice;
    int currentIndex = 0; 
    int temp; 
    int max;
    int pos;
    int found = 0;
	int reverse = 0;
	int number; 
    int sum;
    int avg;
    int dem = 0;
    
    do{
        printf("\n=================MENU===========\n");
        printf("1.Nhap so luong phan tu va gia tri tung phan tu.\n");
        printf("2.In ra gia tri cac phan tu trong mang.\n");
        printf("3.In ra cac so la so chinh phuong trong mang.\n");
        printf("4.Tinh va in cac gia tri trung binh trong mang.\n");
        printf("5.Them mot phan tu vao cuoi mang.\n");
        printf("6.Xoa phan tu tai mot vi tri cu the.\n");
        printf("7.Sap xep mang theo thu tu giam dan (Bubble Sort).\n");
        printf("8.Tim kiem va hien thi vi tri cua 1 phan tu (Linear Search).\n");
        printf("9.In ra cac phan tu chi xuat hien 1 lan trong mang.\n");
        printf("10.Sap xep mang theo thu tu nguoc lai.\n");
        printf("11.Thoat.\n");
        printf("Lua chon cua ban: ");
        scanf("%d",&choice);

        switch(choice){
               case 1:
                printf("Nhap so phan tu can nhap gia tri: ");
                scanf("%d", &n);
                for(int i = 0; i < n; i++) {
                	printf("a[%d] = ", currentIndex); 
                	scanf("%d", &a[currentIndex]);
					currentIndex++;
				}
                break;
            case 2:
                printf("Gia tri cac phan tu trong mang la: ");
                    for(i = 0; i < n ;i++){
                    printf("%d\t", a[i]);
                }
                break;
            case 3:
            int laSoChinhPhuong(int n) {
                if (n < 0)
            return 0; 
            int can = sqrt(n);
             return (can * can == n);
            }
            printf("Nhap so phan tu cua mang: ");
            scanf("%d", &n);
            for (i = 0; i < n; i++) {
            printf("a[%d] = ", i);
            scanf("%d", &a[i]);
        }

            printf("\nCac so chinh phuong trong mang la: ");
            for (i = 0; i < n; i++) {
            if (laSoChinhPhuong(a[i])) {
            printf("%d ", a[i]);
            dem++;
        }
    }

            if (dem == 0)
            printf("Khong co so chinh phuong nao trong mang.\n");
            else
            printf("\nTong cong co %d so chinh phuong trong mang.\n", dem);
                break;
            case 4:
            for(i = 0;i < n; i++){
                sum += a[i];
            }
            avg = sum / n ;
            printf("Gia tri trung binh trong mang la: %.2f\n.", avg);
                break;
            case 5:
            for (i = 0; i < n; i++) {
            printf("a[%d] = ", i);
            scanf("%d", &a[i]);
        }

            printf("\nNhap gia tri can them vao cuoi mang: ");
            scanf("%d", &x);

            a[n] = x;
            n++; 

            printf("\nMang sau khi them la: ");
            for (i = 0; i < n; i++) {
            printf("%d ", a[i]);
            }
                break;
            case 6:
            printf("Nhap vi tri muon xoa (0 -> %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for (int i = pos; i < n - 1; i++) {
                        a[i] = a[i + 1];
                    }
                    n--;
                    printf("Da xoa thanh cong!\n");
                }
                break;
            case 7:
                for (i = 0; i < n - 1; i++) {
                    for (j = 0; j < n - i - 1; j++) {
                         if (a[j] < a[j + 1]) {  
                         temp = a[j];
                         a[j] = a[j + 1];
                         a[j + 1] = temp;
                     }
                   }
                }
                 printf("Mang sau khi sap xep theo thu tu giam dan la: ");
                for (i = 0; i < n; i++) {
                printf("%d ", a[i]);
                }
            break;
            case 8:
            printf("Nhap gia tri can tim: ");
            scanf("%d", &x);
                for (int i = 0; i < n; i++) {
                    if (a[i] == x) {
                        printf("Tim thay %d tai vi tri %d\n", x, i);
                        found = 1;
                    }
                }
                if (!found) {
                    printf("Khong tim thay gia tri %d trong mang.\n", x);
                }
                break;
            }
                break;
            case 9:
                break;
            case 10:
                while (n != 0) {
                number  = n % 10;           
                reverse = reverse * 10 + number; 
                n /= 10;                   
            }
            printf("So dao nguoc cua mang la: %d\n", reverse);
			    break; 
            case 11:
                exit(0);
            default:
                printf("Lua chon khong hop le!\n");
            break;
        }
    } while(choice != 11);
    return 0;
}