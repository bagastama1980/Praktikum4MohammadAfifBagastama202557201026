#include <iostream>
using namespace std;
float hasilakhir(float nilai1,float nilai2){
	return nilai1+nilai2;
}
float ratarata(float nilai1,float nilai2){
	return (nilai1+nilai2)/2;
}
int main(){
	int jml;
	cout<<"Inputkan Jumlah Mahasiwa: ";
	cin>>jml;
	struct mahasiswa{
		string nim;
		string nama;
		float nilai1;
		float nilai2;
	};
	mahasiswa mhs[jml];
	for (int i=0;i<jml;i++){
	cout<<"\nMahasiswa Ke :"<<i+1<<"\n";	
	cout<<"Masukan NIM:";
	cin>>mhs[i].nim;
	cout<<"Masukan NAMA:";
	cin>>mhs[i].nama;
	cout<<"Masukan Nilai 1:";
	cin>>mhs[i].nilai1;
	cout<<"Masukan Nilai 2:";
	cin>>mhs[i].nilai2;
	cout<<"\n\n";
	}
	for (int i=0;i<jml;i++){
	cout<<"=======================";
	cout<<"\nSemua Data Mahasiswa "<<i+1<<"\n\n";
	cout<<"NIM : "<<mhs[i].nim<<endl;
	cout<<"NAMA : "<<mhs[i].nama<<endl;
	cout<<"NILAI : "<<mhs[i].nilai1<<endl;
	cout<<"NILAI : "<<mhs[i].nilai2<<endl;
	cout<<"Hasil Akhir :"<<hasilakhir(mhs[i].nilai1,mhs[i].nilai2)<<endl;
	cout<<"Nilai Rata Rata :"<<ratarata(mhs[i].nilai1,mhs[i].nilai2)<<endl;
	cout<<endl;
	}
	
}
