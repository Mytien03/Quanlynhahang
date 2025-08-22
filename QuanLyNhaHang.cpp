#include<bits/stdc++.h>

using namespace std;

void ThemNhanVien();
void XoaNhanVien();
void In_DanhSachNhanVien();

void ThemMon();
void XoaMon();
void In_DanhSachMon();

void CapNhat();
void LayDuLieuCu();

fstream DanhSachNhanVien;
fstream ChucVuNhanVien;
fstream TenMonAn;
fstream DonGiaMonAn;

string arr_TenNhanVien[10000];
string arr_ChucVu[10000];
string arr_TenMon[10000];
int arr_DonGia[10000];
int dem = 0;

int main()
{
    
    LayDuLieuCu();

    system("color A ");
    // CHAO MUNG    

        cout<<("\nDAI HOC BACH KHOA DA NANG - KHOA DIEN TU VIEN THONG\n");
        cout<<("\nPROJECT PBL \n");
        cout<<("Nhom 4 : M.Tien AND H.Giang\n");
        cout<<("Lop : 21DTCLC4 \n");
        cout<<("\n*******************************************************\n");
        cout<<("       **CHAO MUNG BAN DEN VOI NHA HANG SUNNY**\n\n");
        cout << "   <<< TINH HOA AM THUC - CON NGUOI VIET NAM >>>\n";
        cout<<("**Dia Chi: Nguyen Luong Bang - Lien Chieu - Da Nang**\n");
        cout<<("            **Telephone: 9380 359 390 **\n");
        cout<<("\n******************************************************\n");
        cout<<("Bam Enter de tiep tuc !! \n"); 
        
        system("pause"); //lenh tam dung man hinh
        system("cls"); 

    //lua chon 
            int Choice;
            do {
                    cout<<"------------------------------------------------\n";
                    cout<<"    |       1. Them nhan vien               | \n";
                    cout<<"    |       2. Xoa nhan vien                | \n";
                    cout<<"    |       3. Danh sach nhan vien          | \n";
                    cout<<"    |       4. Them mon                     | \n";
                    cout<<"    |       5. Xoa mon                      | \n";
                    cout<<"    |       6. Menu (Danh sach mon)         | \n";
                    cout<<"    |       7. Reset                        | \n";
                    cout<<"    |       0. Exit                         | \n";
                    cout<<"------------------------------------------------\n";
                    cout<<"---> "; cin >> Choice;
                    
            switch (Choice) {
                case 1:
                    ThemNhanVien();
                    break;
                case 2:
                    XoaNhanVien();
                    break;
                case 3:
                    In_DanhSachNhanVien();
                    break;
                case 4:
                    ThemMon();
                    break;  
                case 5:
                    XoaMon();
                    break;
                case 6:
                    In_DanhSachMon();
                    break;
                case 7:    
                    remove("DanhSachNhanVien.txt");
                    remove("ChucVuNhanVien.txt");
                    remove("TenMonAn.txt");
                    remove("DonGiaMonAn.txt");
                    
                    DanhSachNhanVien.open("DanhSachNhanVien.txt", fstream::out);
                    DanhSachNhanVien.close();

                    ChucVuNhanVien.open("ChucVuNhanVien.txt", fstream::out);
                    ChucVuNhanVien.close();
                    
                     
                    TenMonAn.open("TenMonAn.txt", fstream::out);
                    TenMonAn.close();

                    DonGiaMonAn.open("DonGiaMonAn.txt", fstream::out);
                    DonGiaMonAn.close();
                    
                    LayDuLieuCu();

                    system("cls");
               
                     
                    break;

           }
        } while(Choice);   
}
            

void ThemNhanVien() {
    string TenNhanVien;
    
      cout << "Nhap ten nhan vien: "; cin >> TenNhanVien;   
      arr_TenNhanVien[dem] = TenNhanVien; 

      DanhSachNhanVien.open("DanhSachNhanVien.txt", fstream::app);
      
      DanhSachNhanVien << TenNhanVien << endl;
      
      DanhSachNhanVien.close();


    string ChucVu;
    
      cout <<"Nhap chuc vu: "; cin >> ChucVu;
      arr_ChucVu[dem] = ChucVu;

      ChucVuNhanVien.open("ChucVuNhanVien.txt", fstream::app);
      
      ChucVuNhanVien << ChucVu << endl;
      
      ChucVuNhanVien.close();


    dem++;
    system("cls"); //hàm dùng de xóa màn hình 
}
int Dem = 1;
void ThemMon() 
{

    string TenMon;

        cout << "Nhap ten Mon: "; cin >> TenMon;  

        arr_TenMon[Dem] = TenMon;

        TenMonAn.open("TenMonAn.txt", fstream::app);

        TenMonAn << TenMon << endl;

        TenMonAn.close();

    int DonGia;

        cout << "Nhap Don gia: "; cin >> DonGia;

        arr_DonGia[Dem] = DonGia;

            DonGiaMonAn.open("DonGiaMonAn.txt", fstream::app);

            DonGiaMonAn << DonGia << endl;

            DonGiaMonAn.close();

        Dem++;

    system("cls");
}

void XoaNhanVien() {
      int STT;   
      cout << "Nhap stt nhan vien muon xoa: ";
      cin >> STT;

      arr_ChucVu[STT] = " ";

    CapNhat(); 
    system("cls");
}
void XoaMon() {
	 int STT;   
      cout << "Nhap stt mon muon xoa: ";
      cin >> STT;

      arr_DonGia[STT] = -1 ;

    CapNhat(); 
    system("cls");
}    
void In_DanhSachNhanVien() {
    system("cls");
    for(int i = 0; i < dem; i++) {
         if(arr_ChucVu[i] != " " ) {

             cout << i << ".\t";
             cout << "Ten Nhan Vien: " << setw(10) << arr_TenNhanVien[i] << " | ";
             cout << "Chuc Vu: "       << setw(10) << arr_ChucVu[i]      << " | "<< endl;
        }
    }
    cout << endl;
}
void In_DanhSachMon() {
    system("cls");
    if(Dem != 0)
    {
        for(int i = 0; i < Dem; i++) {
           

            cout << i <<"."<<setw(10) <<"Ten Mon: " << setw(10) << arr_TenMon[i] << " | ";
            cout << "Don gia: " << setw(10) << arr_DonGia[i] << " | "<< endl;
          
        }
        cout<<"So mon an muon dat : ";
        int n,d,d1;
        long tong=0;
        cin>>n;
        for(int i = 0; i < n; i++)
        {
        
            cout<<"Nhap so thu tu mon an muon chon:";
            cin>>d;
            for(int i=0; i<Dem; i++)
            {
                if(d == i)
                {
                    cout<<arr_TenMon[i]<<endl;
                    cout<<"So luong: "; cin>>d1;
                    cout<<"Thanh tien:"<<arr_DonGia[i]*d1<<endl;
                    tong += arr_DonGia[i]*d1;
                }
            }
        }
        cout<<"Hoa Don: "<<tong;
    }
        cout << endl;
}

void CapNhat() {
    remove("DanhSachNhanVien.txt");
    remove("ChucVuNhanVien.txt");
    remove("TenMonAn.txt");
    remove("DonGiaMonAn.txt");
        
    DanhSachNhanVien.open("DanhSachNhanVien.txt", fstream::out);
    
    ChucVuNhanVien.open("ChucVuNhanVien.txt", fstream::out);
    
    TenMonAn.open("TenMonAn.txt", fstream::out);
    
    DonGiaMonAn.open("DonGiaMonAn.txt", fstream::out);
    
   for(int i = 0; i < Dem; i++) 
        {
            if(arr_ChucVu[i] != " ") 
                {
                    DanhSachNhanVien << arr_TenNhanVien[i] << endl;
                    ChucVuNhanVien << arr_ChucVu[i] << endl;
                }

            if(arr_DonGia[i] != -1)
                {
                    TenMonAn << arr_TenMon[i] << endl;
                    DonGiaMonAn << arr_DonGia[i] << endl;
                }
        }
                DanhSachNhanVien.close();

                ChucVuNhanVien.close();

                TenMonAn.close();

                DonGiaMonAn.close();

                LayDuLieuCu();
}
void LayDuLieuCu() {

    DanhSachNhanVien.open("DanhSachNhanVien.txt", fstream::in);

    ChucVuNhanVien.open("ChucVuNhanVien.txt", fstream::in);
    
    TenMonAn.open("TenMonAn.txt", fstream::out);

    DonGiaMonAn.open("DonGiaMonAn.txt", fstream::out);
    
    int STT = 0;

   while(DanhSachNhanVien >> arr_TenNhanVien[STT])
    {
        ChucVuNhanVien >> arr_ChucVu[STT];
        
        STT++;
    }
        
        
        Dem = STT;
    
        DanhSachNhanVien.close();
        ChucVuNhanVien.close();
        TenMonAn.close();
        DonGiaMonAn.close();

}
