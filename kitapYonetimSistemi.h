

#pragma once
#include <iostream>
#include<string>
#include <algorithm> // std::transform için
#include <cstring> //stricmp için
//#include <cctype>
using namespace std;




struct kitap {
    std::string kitapAdi = "";
    int id = 0;
    int basimYili = 0;
    int sayfaSayisi = 0;
    kitap* iter = nullptr;
    kitap* temp = nullptr;
    kitap* next = nullptr;
    bool hasarliMi = false;
    std::string hasarNotu = "";
    bool listeyeEklendi = false;
    std::string yorum = "";
    std::string kullanici = "";
    bool okundu = false;
    std::string yazarAdi = "";


};


// Kitap2 Yapýsý
struct kitap2 {
    int id2 = 0;
    std::string kitapAdi2 = "";
    bool okundu = false;
    std::string yorum = "";
    kitap2* next = nullptr;  // Baðlantýlý liste için
    kitap2* prev = nullptr;  // Baðlantýlý liste için
};

// Kullanýcý Yapýsý
struct Kullanici {
    std::string ad = "";
    Kullanici* next = nullptr;   // Kullanýcýlar birbirine baðlý
    Kullanici* prev = nullptr;   // Kullanýcýlar birbirine baðlý
    kitap2* koleksiyon = nullptr;  // Kullanýcýnýn kitap2 koleksiyonu
};




struct kitap4 {
    int id4;
    string kitapAdi4;
    string yazarAdi4;
    int sayfaSayisi4;
    int basimYili4;
    kitap4* next;  // Yýðýn veya liste için bir sonraki kitap
    kitap4* sonraki = nullptr;
    bool listeyeEklendi = false;                                                //     ////////////////////////////////////////////

};


struct Stack {
    kitap4* top = nullptr;  // Yýðýnýn en üstü
    kitap4* ust = nullptr;
    kitap4* mevcutKitaplar = nullptr;                                     //   ///////////////////////////////////
};






struct kitap5 {
    string kitapAdi5;       // Kitap adý
    string yazarAdi5;      // Yazar adý
    int id5;                // Kitap ID'si
    int sayfaSayisi5;      // Sayfa sayýsý
    int basimYili5;        // Kitap basým yýlý
    kitap5* next;          // Bir sonraki kitaba iþaretçi
};


struct kitap6 {
    int id6;
    string ad6;
    int sayfaSayisi6;
    int basimYili6;
    int oduncSuresi; // Gün cinsinden
    kitap6* sol;
    kitap6* sag;
    /*

    kitap6(int i, const string& a, int s, int b, int o)
        : id(i), ad(a), sayfaSayisi(s), basimYili(b), oduncSuresi(o), sol(nullptr), sag(nullptr) {
    }
    */
};



struct kitap7 {
    string kitapAdi7;
    string yazarAdi7;
    int basimYili7;
    int sayfaSayisi7;
    string dil;
    string yayinevi;
    kitap7* sol;
    kitap7* sag;

    kitap7(string ad, string yazar, int yil, int sayfa, string dil, string yayinevi)
        : kitapAdi7(ad), yazarAdi7(yazar), basimYili7(yil), sayfaSayisi7(sayfa), dil(dil), yayinevi(yayinevi), sol(nullptr), sag(nullptr) {
    }
};




//kitap7* Kitap8ToKitap7(const Kitap8& k8);



















struct Stack2;



struct Kullanici2 {
    std::string adKullanici2;
    Stack2* kitaplar; // Kullanýcýnýn kitap koleksiyonu
    Kullanici2* sonraki;
    Kullanici2* onceki;
};


struct Kitap8 {
    std::string kitapAdi8;
    std::string yazar;
    int id8;
    int sayfaSayisi8;
    int basimYili8;
    Kitap8* sonraki;
};

struct Stack2 {
    Kitap8* ust;
    Stack stack;

};




Stack* Stack2ToStack(Stack2* stack2);

void push(Stack2* yigin, Kitap8* yeniKitap);

void listeleStack(Stack2* yigin);

struct kitap* ekle(kitap* bas, int id1, std::string k_adi, int basim_yili, int sayfa_sayisi);

struct kitap* listele(kitap* bas);

struct kitap* adet(kitap* bas);

std::string kucukHarfYap(std::string str);

bool kitapVarMi(kitap* bas, std::string kitapadi);

void hasarekle(kitap* bas, int ID, std::string Not);

void hasarliKitaplariListele(kitap* bas);

struct kitap* kitapbul(kitap* bas, int arananID);

void enEskiBesKitap(kitap* bas);

void sayfaSayisinaGoreSirala(kitap*& bas);

struct kitap* kitapEkleAlfabetik(kitap* bas, int ID1, std::string k_adi, int basim_Yili, int sayfa_Sayisi);

Kullanici* kullaniciEkle(Kullanici* basd, std::string& ad);

void kitapEkle(kitap2* koleksiyon, int id, std::string ad);

void kitapSil(kitap2* koleksiyon, int id);

void kitaplariListele(Kullanici* kullanici);

void kitapDurumGuncelle(Kullanici* kullanici, int id, bool okundu);

void kitapYorumEkle(Kullanici* kullanici, int id, std::string yorum);


struct Kitap3 {
    string ad;
    string yazar;
    string kategori;
    string almaTarihi;
    string teslimTarihi;
    Kitap3* sonraki;
};


extern Kitap3* ilkKitap;

void ekleKitap(std::string ad, std::string yazar, std::string kategori, std::string almaTarihi, std::string teslimTarihi);

bool kitapVarMi(const std::string& ad);

void listeleKitaplar();

void iadeEt(string ad);

void listeleIadeEdilenKitaplar(Stack* iadeKitapYigini);

void menu();

bool isEmpty(Stack* stack);

void push(Stack* stack, kitap4* kitap);

void kitapEkle(kitap4*& mevcutKitaplar, Stack* stack, const std::string& kitapAdi, int id, const std::string& yazarAdi, int sayfaSayisi);

kitap4* pop(Stack* stack);

void listeleStack(Stack* stack);

struct Queue {
    kitap4* front = nullptr;  // Kuyruðun önündeki kitap
    kitap4* rear = nullptr;   // Kuyruðun arkasýndaki kitap
};


bool isQueueEmpty(Queue* q);

void enqueue(Queue* q, kitap4* kitap);

kitap4* dequeue(Queue* q);

void listeleQueue(Queue* q);


extern kitap5* front;
extern kitap5* rear;

void enqueue(kitap5* yeniKitap);

kitap5* dequeue();

void yazdirKuyruk();

void akademikTalepler(kitap5* yeniKitap);

kitap6* yeniKitap(int id, const string& ad, int sayfaSayisi, int basimYili, int oduncSuresi);

kitap6* ekle(kitap6* kok, int id, const string& ad, int sayfaSayisi, int basimYili, int oduncSuresi);

void inorder(kitap6* kok);

void rapor30GunAlt(kitap6* kok);

void rapor1950Once(kitap6* kok);

void rapor1950Sonra(kitap6* kok);

void rapor30GunUstu1950Once(kitap6* kok);

void kitapEkle(kitap7*& kok, kitap7* yeniKitap);

void kitaplariListele(kitap7* kok);

void dilFiltrele(kitap7* kok, const string& arananDil);

void sayfaSayisiFiltrele(kitap7* kok, int minSayfa, int maxSayfa);


struct Kitap9 {
    string isim;
    string kategori;
    float puan;
    Kitap9(string i, string k, float p) : isim(i), kategori(k), puan(p) {}
};

// Baðlantýlý liste için düðüm (Node) yapýsý
struct Node {
    Kitap9 kitap;     // Kitap nesnesi
    Node* next;       // Bir sonraki düðümü iþaret eden iþaretçi

    Node(Kitap9 k) : kitap(k), next(nullptr) {}
};

extern Node* oduncKitaplar;

void personelGiris();

void kullaniciGiris();

void anaMenu();