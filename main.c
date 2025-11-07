#include<stdio.h>
int main() {
     int array[100];
    int choice;
    int max;
    int n = 0;
    do{
        printf("\n================= MENU ================\n");
        printf("1.Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
        printf("2.in ra gia tri cho tung phan tu\n");
        printf("3.tong cac phan tu chan va tong cac phan tu le\n");
        printf("4.in ra gia tri lon nhat\n ");
        printf("5.them mot phan tu vao cuoi mang\n");
        printf("6.xoa phan tu tai mot vi tri\n");
        printf("7.xap xep mang theo thu tu tang dan\n");
        printf("8.kiem tra su ton tai cua phan tu trong mang\n");
        printf("9.in ra cac phan tu xuat hien 2 lan trong mang\n");
        printf("10.in so lan xuat hien cua 1 phan tu\n");
        printf("11.thoat\n");
        printf("nhap lua chon cua ban:");
        scanf("%d",&choice);
        switch(choice) {
            case 1:{
                printf("nhap so luong phan tu:");
                scanf("%d",&n);
                if(n > 100) {
                    printf("So luong toi da la 100. Chi luu 100 phan tu.\n");
                    n = 100;
                } else if(n < 0) {
                    n = 0;
                }
                for(int i=0;i<n;i++){
                    printf("Nhap phan tu thu %d: ", i+1);
                    scanf("%d",&array[i]);
                }
                break;
            }
            case 2:{
                if(n == 0){
                    printf("Mang chua co phan tu. Vui long chon 1 de nhap.\n");
                } else {
                    printf("cac gia tri trong mang la:\n");
                    for(int i=0;i<n;i++){
                        printf("%d ",array[i]);
                    }
                    printf("\n");
                }
                break;
            }
            case 3:{
                if(n == 0){
                    printf("Mang chua co phan tu. Vui long chon 1 de nhap.\n");
                } else {
                    int sum_even=0;
                    int sum_odd=0;
                    for(int i=0;i<n;i++){
                        if(array[i]%2==0){
                            sum_even+=array[i];
                        }else{
                            sum_odd+=array[i];
                        }
                    }
                    printf("tong cac phan tu chan la: %d\n",sum_even);
                    printf("tong cac phan tu le la: %d\n",sum_odd);
                }
                break;
            }
            case 4:{
                if(n == 0){
                    printf("Mang chua co phan tu. Vui long chon 1 de nhap.\n");
                } else {
                    max=array[0];
                    for(int i=1;i<n;i++){
                        if(array[i]>max){
                            max=array[i];
                        }
                    }
                    printf("gia tri lon nhat trong mang la: %d\n",max);
                }
                break;
            }
            case 5:{
                if(n >= 100){
                    printf("Mang da day, khong the them.\n");
                } else {
                    int value;
                    printf("Nhap gia tri muon them vao cuoi mang: ");
                    scanf("%d",&value);
                    array[n++] = value;
                }
                break;
            }
            case 6:{
                if(n == 0){
                    printf("Mang chua co phan tu. Vui long chon 1 de nhap.\n");
                } else {
                    int pos;
                    printf("Nhap vi tri can xoa (0 den %d): ", n-1);
                    scanf("%d",&pos);
                    if(pos < 0 || pos >= n){
                        printf("Vi tri khong hop le.\n");
                    } else {
                        for(int i=pos;i<n-1;i++){
                            array[i]=array[i+1];
                        }
                        n--;
                    }
                }
                break;
            }
            case 7:{
                if(n == 0){
                    printf("Mang chua co phan tu. Vui long chon 1 de nhap.\n");
                } else {
                    for(int i=0;i<n-1;i++){
                        for(int j=i+1;j<n;j++){
                            if(array[i]>array[j]){
                                int temp=array[i];
                                array[i]=array[j];
                                array[j]=temp;
                            }
                        }
                    }
                    printf("Mang da duoc sap xep tang dan.\n");
                }
                break;
            }
            case 11:{
                printf("Bye!\n");
                break;
            }
            default:{
                printf("lua chon khong hop le. Vui long chon lai!\n");
                break;
            }
        }       

    }while(choice!=11);
    return 0;
}
