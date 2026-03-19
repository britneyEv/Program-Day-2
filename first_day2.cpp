#include <iostream>
using namespace std;

int main (){

    cout << " ===== Program Mencari Himpunan dan Prinsip Inklusi Eksklusi ===== "<<endl;
    
	int S;
    int A[2];
    int B[2];
    int intersection;
    int n_intersection;

    cout << "Masukkan banyak elemen semesta (S) = ";
    cin >> S;
    cout << "Masukkan 2 elemen himpunan A = ";
    cin >> A[0] >> A[1];
    cout << "Masukkan 2 elemen himpunan B = ";
    cin >> B[0] >> B[1];
    cout << "Masukkan elemen apa yang menjadi irisan A dan B = ";
    cin >> intersection;
    cout << "Masukkan jumlah elemen dari irisan A dan B (berapa banyak) = ";
    cin >> n_intersection;

    int nA = 2, nB = 2;
    int beda_setangkup = nA + nB - 2 * n_intersection;
    cout << "|A beda setangkup B| = " << beda_setangkup << endl;

    int gabungan = nA + nB - n_intersection;
    cout << "|A gabungan B| = " << gabungan << endl;
    int complemen = S - beda_setangkup;
    cout << "|(A beda setangkup B) complemen| = " << complemen << endl;

return 0;
}
