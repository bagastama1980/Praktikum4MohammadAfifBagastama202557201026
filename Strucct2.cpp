#include <iostream>
using namespace std;
int main(){
	struct mahasiswa{
		string nim;
		string nama;
		float nilai;
	};
	mahasiswa mhs[2];
	cout<<"Masukan NIM:";
	cin>>mhs[0].nim;
	cout<<"Masukan NAMA:";
	cin>>mhs[0].nama;
	cout<<"Masukan Nilai Akhir:";
	cin>>mhs[0].nilai;
	
	cout<<"\nMasukan NIM:";
	cin>>mhs[1].nim;
	cout<<"Masukan NAMA:";
	cin>>mhs[1].nama;
	cout<<"Masukan Nilai Akhir:";
	cin>>mhs[1].nilai;
	
	cout<<"=======================";
	cout<<"\nSemua Data Mhs 1\n\n";
	cout<<"NIM : "<<mhs[0].nim<<endl;
	cout<<"NAMA : "<<mhs[0].nama<<endl;
	cout<<"NILAI : "<<mhs[0].nilai<<endl;
	
	cout<<"=======================";
	cout<<"\nSemua Data Mhs 2\n\n";
	cout<<"NIM : "<<mhs[1].nim<<endl;
	cout<<"NAMA : "<<mhs[1].nama<<endl;
	cout<<"NILAI : "<<mhs[1].nilai<<endl;
}
