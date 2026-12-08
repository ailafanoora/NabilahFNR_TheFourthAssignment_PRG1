// Nama: Nabilah Fatahillah Noor Ramadhani
// NIM: 26/576774/PA/24102
// Kelas: PRG-1
// Tugas 4: Membuat program untuk mencari jumlah data dengan binary search

// Penjelasan
// Pendekatan yang digunakan adalah menggunakan binary search untuk mencari target data yang akan dicari jumlahnya
// Setelah menemukan target data yang dicari, akan dihitung jumlah data sekali, program cek sebelah kiri dan sebelah kanan dari data tersebut
// Apabila di sebelah kiri atau kanan terdapat data yang sama dengan target (binary search selalu datanya harus terurut)
// Maka terdapat perulangan dengan while dimana akan selalu dicek apakah sebelah kiri atau kanan terdapat data yang sama dengan target
// Setiap data yang sama, maka jumlah data bertambah
// Apabila sebelab kiri atau kanan data sudah tidak sama dengan data yang dicari jumlahnya
// Maka perulangan berhenti


#include<iostream>
using namespace std;

int binarySearchCount (int arr[], int n, int target) { //Buat fungsi binary search
	int left = 0, right = n - 1, mid = 0;
	int jumlahTarget = 0;
	while (left <= right) {
		mid = (left + right) / 2;
		if (target == arr[mid]) { // Jika target ketemu di index mid
			jumlahTarget++; // Jumlah target bertambah
			int kiri = mid - 1; // Cek sebelah kiri target
			while (kiri >= 0 && arr[kiri] == target) { // Selama index ke kiri berisi target dan kiri lebih dari sama dengan 0
				jumlahTarget++; // Jumlah target bertambah
				kiri--; // Index kiri geser ke sebelah kiri lagi
			}
			int kanan = mid + 1; // Cek sebelah kanan target
			while (kanan < n && arr[kanan] == target) { // Selama index ke kanan berisi target dan kanan kurang dari sama dengan n-1
				jumlahTarget++; // Jumlah target bertambah
				kanan++; // Index kanan geser ke kanan lagi
			}
			break;
		} else if (target > arr[mid]) { // Jika target ada di kanan index mid
			left = mid + 1; // Batas kiri menjadi mid + 1 (karena index mid sudah dicek)
		} else { // Jika target ada di kiri index mid
			right = mid - 1; // Batas kanan menjadi mid - 1 (karena index mid sudah dicek)
		}
	}
	return jumlahTarget; // Mengembalikan nilai jumlah target
}

int main () {
	int n = 10;
	cout << "Diketahui sebuah array berukuran 10: " << endl; 
	int arr[n] = {1, 2, 3, 4, 4, 4, 5, 5, 5, 5};
	for (int i = 0; i < n; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
	int target;
	cout << "Masukkan angka pada array yang ingin diketahui jumlah datanya: ";
	cin >> target;
	cout << endl;
	int jumlahTarget = binarySearchCount(arr, n, target);
	cout << "Jumlah angka " << target << " sebanyak: " << jumlahTarget << endl;
}
