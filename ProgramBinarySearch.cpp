#include <stdio.h>

int main() {
    int data[5] = {1,3,5,7,9};
    int cari, kiri=0, kanan=4, tengah;

    printf("Cari: ");
    scanf("%d",&cari);

    while(kiri <= kanan) {
        tengah = (kiri+kanan)/2;

        if(data[tengah] == cari) {
            printf("Ketemu di index %d\n", tengah);
            return 0;
        } else if(data[tengah] < cari)
            kiri = tengah+1;
        else
            kanan = tengah-1;
    }

    printf("Tidak ditemukan\n");
    return 0;
}