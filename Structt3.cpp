#include <iostream>
using namespace std;

int main(){
	int jml;
	cout<<"Inputkan Jumlah Mahasiwa: ";
	cin>>jml;
	struct mahasiswa{
		string nim;
		string nama;
		float nilai;
		
	};
	mahasiswa mhs[jml];
	for (int i=0;i<jml;i++){
	cout<<"\nMahasiswa Ke :"<<i+1<<"\n";	
	cout<<"Masukan NIM:";
	cin>>mhs[i].nim;
	cout<<"Masukan NAMA:";
	cin>>mhs[i].nama;
	cout<<"Masukan Nilai :";
	cin>>mhs[i].nilai;
	
	cout<<"\n\n";
	}
	for (int i=0;i<jml;i++){
	cout<<"=======================";
	cout<<"\nSemua Data Mahasiswa "<<i+1<<"\n\n";
	cout<<"NIM : "<<mhs[i].nim<<endl;
	cout<<"NAMA : "<<mhs[i].nama<<endl;
	cout<<"NILAI : "<<mhs[i].nilai<<endl;

	
	}
	
}
