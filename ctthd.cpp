#include <iostream>
#include <string>
using namespace std;

class KH{
	string hoTen;
	string sdt;
	string diaChi;
	public:
		KH();
		void nhap();
		void in();
};
KH::KH(){
	hoTen = "";
	sdt = "";
	diaChi = "";
}
void KH::nhap(){
	cout<<"Ho ten: ";
	getline(cin, hoTen);
	cout<<"So dien thoai: ";
	getline(cin, sdt);
	cout<<"Dia chi: ";
	getline(cin, diaChi);
}
void KH::in(){
	cout<<"Ho ten: "<<hoTen<<endl;
	cout<<"So dien thoai: "<<sdt<<endl;
	cout<<"Dia chi: "<<diaChi<<endl;
}

class CCH{
	string hoTen;
	string sdt;
	string diaChi;
	string tenCH;
	int maST;
	public:
		CCH();
		void nhap();
		void in();
};
CCH::CCH(){
	hoTen = "";
	sdt = "";
	diaChi = "";
	tenCH = "";
	maST = 0;
}
void CCH::nhap(){
	cout<<"Ho ten: ";
	getline(cin, hoTen);
	cout<<"So dien thoai: ";
	getline(cin, sdt);
	cout<<"Dia chi: ";
	getline(cin, diaChi);
	cout<<"Ten cua hang: ";
	getline(cin, tenCH);
	cout<<"Ma so thue: ";
	cin>>maST;
	cin.ignore();
}
void CCH::in(){
	cout<<"Ho ten: "<<hoTen<<endl;
	cout<<"So dien thoai: "<<sdt<<endl;
	cout<<"Dia chi: "<<diaChi<<endl;
	cout<<"Ten cua hang: "<<tenCH<<endl;
	cout<<"Ma so thue: "<<maST<<endl;
}

class MH{
	string tenMH;
	int soLuong;
	int donGia;
	string dvtinh;
	public:
		MH();
		void nhap();
		void in();
		float thanhTien();
};
MH::MH(){
	tenMH = "";
	soLuong = 0;
	donGia = 0;
	dvtinh = "";
}
void MH::nhap(){
	cout<<"Ten mat hang: ";
	getline(cin, tenMH);
	cout<<"So luong: ";
	cin>>soLuong;
	cout<<"Don gia: ";
	cin>>donGia;
	cin.ignore();
	cout<<"Don vi tinh: ";
	getline(cin, dvtinh);
}
void MH::in(){
	cout<<"Ten mat hang: "<<tenMH<<endl;
	cout<<"So luong: "<<soLuong<<" "<<dvtinh<<endl;
	cout<<"Don gia: "<<donGia<<endl;
	cout<<"Thanh tien: "<<thanhTien()<<endl;
}
float MH::thanhTien(){
	return soLuong * donGia;
}

class HoaDon{
	CCH x;
	KH y;
	int soMH;
	MH *a;
	public:
		HoaDon();
		~HoaDon();
		void nhap();
		void in();
		float tinhtongtien();
		void sort();
};
HoaDon::HoaDon(){
	soMH = 0;
	a = NULL;
}
HoaDon::~HoaDon(){
	delete[] a;
}
void HoaDon::nhap(){
	cout<<"--- Nhap thong tin chu cua hang ---\n";
	x.nhap();
	cout<<"--- Nhap thong tin khach hang ---\n";
	y.nhap();
	cout<<"Nhap so luong mat hang: ";
	cin>>soMH;
	cin.ignore();
	delete[] a;
	a = new MH[soMH];
	for(int i = 0; i < soMH; i++){
		cout<<"--- Nhap thong tin mat hang thu "<<(i + 1)<<" ---\n";
		a[i].nhap();
	}
}
void HoaDon::in(){
	cout<<"\n===== HOA DON =====\n";
	cout<<"--- Thong tin chu cua hang ---\n";
	x.in();
	cout<<"--- Thong tin khach hang ---\n";
	y.in();
	for(int i = 0; i < soMH; i++){
		cout<<"--- Mat hang thu "<<(i + 1)<<" ---\n";
		a[i].in();
	}
	cout<<"Tong tien: "<<tinhtongtien()<<endl;
}
float HoaDon::tinhtongtien(){
	float ketqua = 0.0;
	for(int i = 0; i < soMH; i++){
		ketqua += a[i].thanhTien();
	}
	return ketqua;
}
void HoaDon::sort(){
	for(int i = 0; i < soMH - 1; i++){
		for(int j = i + 1; j < soMH; j++){
			if(a[i].thanhTien() < a[j].thanhTien()){
				MH tmp = a[i];
				a[i] = a[j];
				a[j] = tmp;
			}
		}
	}
}

int main()
{
	HoaDon hd1;
	hd1.nhap();
	hd1.sort();
	hd1.in();
	return 0;
}
