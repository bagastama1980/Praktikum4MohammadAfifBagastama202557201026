#include <iostream>
using namespace std;
int main(){
	struct mahasiswa{
		string nim;
		string nama;
		float nilai;
	};
	mahasiswa mhs;
	cout<<"Masukan NIM:";
	cin>>mhs.nim;
	cout<<"Masukan NAMA:";
	cin>>mhs.nama;
	cout<<"Masukan Nilai Akhir:";
	cin>>mhs.nilai;
	cout<<"=======================";
	cout<<"\n\nSemua Data\n\n";
	cout<<"NIM : "<<mhs.nim<<endl;
	cout<<"NAMA : "<<mhs.nama<<endl;
	cout<<"NILAI : "<<mhs.nilai<<endl;
}
