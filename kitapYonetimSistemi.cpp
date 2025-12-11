#include "CemreEZERB241200016.h"


Stack* Stack2ToStack(Stack2* stack2) {
    Stack* stack = new Stack;
    stack->top = nullptr;

    Kitap8* current = stack2->ust;
    while (current != nullptr) {
        kitap4* newKitap = new kitap4;
        newKitap->id4 = current->id8;
        newKitap->kitapAdi4 = current->kitapAdi8;
        newKitap->yazarAdi4 = current->yazar;
        newKitap->sayfaSayisi4 = current->sayfaSayisi8;
        newKitap->next = stack->top;
        stack->top = newKitap;
        current = current->sonraki;
    }

    return stack;
}



/*

kitap7* Kitap8ToKitap7(const Kitap8& k8) {
    return new kitap7(k8.kitapAdi8, k8.yazar, k8.basimYili8, k8.sayfaSayisi8, "Türkçe", "Bilinmiyor");
}

*/














void push(Stack2* yigin, Kitap8* yeniKitap) {
    yeniKitap->sonraki = yigin->ust;
    yigin->ust = yeniKitap;
}

Kitap8* pop(Stack2* yigin) {
    if (yigin->ust == nullptr) return nullptr;
    Kitap8* gecici = yigin->ust;
    yigin->ust = yigin->ust->sonraki;
    return gecici;
}

void listeleStack(Stack2* yigin) {
    Kitap8* gecici = yigin->ust;
    while (gecici) {
        std::cout << "Kitap adi: " << gecici->kitapAdi8 << ", Yazar: " << gecici->yazar << std::endl;
        gecici = gecici->sonraki;
    }
}




struct kitap* ekle(kitap* bas, int id1, std::string k_adi, int basim_yili, int sayfa_sayisi) {
    struct kitap* yeni_k = new kitap();
    yeni_k->kitapAdi = k_adi;
    yeni_k->id = id1;
    yeni_k->basimYili = basim_yili;
    yeni_k->sayfaSayisi = sayfa_sayisi;
    yeni_k->hasarliMi = false;
    yeni_k->hasarNotu = "";
    yeni_k->next = NULL;


    if (bas == NULL) {
        bas = yeni_k;
    }
    else {
        kitap* temp = bas;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = yeni_k;
    }
    return bas;
    cout << "kitap eklendi";
}



struct kitap* listele(kitap* bas) {
    if (bas == NULL) {
        cout << "liste bos";
        return bas;
    }

    struct kitap* iter = bas;
    while (iter != NULL) {
        cout << "ID\t" << iter->id << "kullancı adi\t" << iter->kitapAdi << "\t""\t" << iter->basimYili << "\t""\t""\t" << iter->sayfaSayisi << endl;
        iter = iter->next;
    }
    if (iter->hasarliMi) {
        cout << "HASARLI" << iter->hasarNotu;
        // iter = iter->next;

    }
    cout << endl;
    iter = iter->next;
    return bas;
}


struct kitap* adet(kitap* bas) {
    int say = 0;
    struct kitap* iter = bas;
    while (iter != NULL) {
        say++;
        iter = iter->next;
    }
    cout << "toplam dugum sayisi:" << say;
    return bas;
}


std::string kucukHarfYap(std::string str) {
    transform(str.begin(), str.end(), str.begin(), ::tolower);
    return str;
}



bool kitapVarMi(kitap* bas, std::string kitapadi) {
    kitapadi = kucukHarfYap(kitapadi);
    while (bas != nullptr) {
        if (kucukHarfYap(bas->kitapAdi) == kitapadi) {
            return true;
        }
        bas = bas->next;
    }
    return false;
}







void hasarekle(kitap* bas, int ID, std::string Not) {

    while (bas != nullptr) {
        if (bas->id == ID) {
            bas->hasarliMi = true;
            bas->hasarNotu = Not;     // chat bunu not yazmıs ama neden bilimyorum
            //  cin.ignore(); // önceki girişten kalan karakteri temizle
            getline(cin, Not); // boşluklu not alınabilir
            cout << bas->kitapAdi << Not;
            cout << "Hasar bilgisi eklendi." << endl;

            return;
        }
        bas = bas->next;
    }
    cout << "Kitap bulunamadi." << endl;
}







// Hasarlı kitapları listeleme fonksiyonu
void hasarliKitaplariListele(kitap* bas) {
    bool bulundu = false;
    while (bas != nullptr) {
        if (bas->hasarliMi) {
            cout << "ID: " << bas->id << " | Ad: " << bas->kitapAdi << " | Not: " << bas->hasarNotu << endl;
            bulundu = true;
        }
        bas = bas->next;
    }

    if (!bulundu)
        cout << "Hasarli kitap bulunamadi." << endl;
}







struct kitap* kitapbul(kitap* bas, int arananID) {

    if (bas == NULL) {
        cout << "liste bos ";
        return NULL;
    }
    else {
        struct kitap* iter = bas;
        int adet = 1;


        while (iter != NULL) {
            if (iter->id == arananID) {
                cout << "hedef eleman" << adet << "inci dugumde yer almaktadir" << endl;

                cout << iter->kitapAdi << endl;
                cout << iter->id << endl;
                cout << iter->sayfaSayisi << endl;
                cout << iter->basimYili << endl;
                return iter;
            }
            iter = iter->next;
            adet++;
        }
    }
    cout << " Hata: ID (" << arananID << ") ile eslesen kitap bulunamadi." << endl;
    return NULL;

}







void enEskiBesKitap(kitap* bas) {
    if (bas == nullptr) return;

    cout << "\nEn eski 5 kitap:\n";
    for (int i = 0; i < 5; ++i) {
        kitap* temp = bas;
        kitap* enEski = nullptr;

        while (temp != nullptr) {
            if (!temp->listeyeEklendi && (enEski == nullptr || temp->basimYili < enEski->basimYili)) {
                enEski = temp;
            }
            temp = temp->next;
        }

        if (enEski != nullptr) {
            cout << "ID: " << enEski->id << " | Ad: " << enEski->kitapAdi << " | Basim Yili: " << enEski->basimYili << endl;
            enEski->listeyeEklendi = true;  // özel bir işaretle seçildiğini belirt
        }
        else {
            break; // Daha fazla kitap yok
        }
    }

    // Listeyi eski haline getirmek için işaretlemeleri temizle
    kitap* temp = bas;
    while (temp != nullptr) {
        temp->listeyeEklendi = false;
        temp = temp->next;
    }
}






void sayfaSayisinaGoreSirala(kitap*& bas) {
    if (bas == nullptr || bas->next == nullptr) return;

    bool degisti;
    do {
        degisti = false;
        kitap* onceki = nullptr;
        kitap* simdiki = bas;
        kitap* sonraki = bas->next;

        while (sonraki != nullptr) {
            if (simdiki->sayfaSayisi > sonraki->sayfaSayisi) {
                // Yer değiştir
                if (onceki != nullptr) {
                    onceki->next = sonraki;
                }
                else {
                    bas = sonraki;
                }
                simdiki->next = sonraki->next;
                sonraki->next = simdiki;

                // İşaretçileri güncelle
                onceki = sonraki;
                sonraki = simdiki->next;
                degisti = true;
            }
            else {
                onceki = simdiki;
                simdiki = sonraki;
                sonraki = sonraki->next;
            }
        }
    } while (degisti);

    // Sıralı listeyi yazdır
    kitap* temp = bas;
    cout << "\nSayfa sayisina gore sirali kitaplar:\n";
    while (temp != nullptr) {
        cout << "ID: " << temp->id << " | Ad: " << temp->kitapAdi << " | Sayfa: " << temp->sayfaSayisi << endl;
        temp = temp->next;
    }
}





struct kitap* kitapEkleAlfabetik(kitap* bas, int ID1, std::string k_adi, int basim_Yili, int sayfa_Sayisi) {
    if (kitapVarMi(bas, k_adi)) {
        cout << "Hata: Bu kitap zaten listede var. Eklenmedi.\n";
        return bas;
    }

    struct kitap* yeni_k = new kitap();
    yeni_k->kitapAdi = k_adi;
    yeni_k->id = ID1;
    yeni_k->basimYili = basim_Yili;
    yeni_k->sayfaSayisi = sayfa_Sayisi;
    yeni_k->hasarliMi = false;
    yeni_k->hasarNotu = "";
    yeni_k->next = NULL;

    if (bas == NULL) {
        bas = yeni_k;
    }
    else {
        kitap* temp = bas;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = yeni_k;
    }
    cout << "✓ Kitap basarıyla eklendi.\n";
    return bas;
}








// Kullanıcı eklemek için
Kullanici* kullaniciEkle(Kullanici* basd, std::string& ad) {
    Kullanici* yeni = new Kullanici();
    yeni->ad = ad;
    yeni->next = nullptr;
    yeni->prev = nullptr;
    yeni->koleksiyon = nullptr;

    if (basd == nullptr) {
        yeni->next = yeni;
        yeni->prev = yeni;
        basd = yeni;
    }
    else {
        Kullanici* son = basd->prev;
        son->next = yeni;
        yeni->prev = son;
        yeni->next = basd;
        basd->prev = yeni;
    }
    cout << "Kullanici eklendi: " << yeni->ad << endl;

    return basd;  // İlk kullanıcıyı geri döndürüyoruz
}




//kitap eklemek için 
void kitapEkle(kitap2* koleksiyon, int id, std::string ad) {
    kitap2* yeni = new kitap2();
    yeni->id2 = id;
    yeni->kitapAdi2 = ad;
    yeni->okundu = false;
    yeni->yorum = "";
    yeni->next = nullptr;
    yeni->prev = nullptr;

    if (koleksiyon == nullptr) {
        yeni->next = yeni;
        yeni->prev = yeni;
        koleksiyon = yeni;
    }
    else {
        kitap2* son = koleksiyon->prev;
        son->next = yeni;
        yeni->prev = son;
        yeni->next = koleksiyon;
        koleksiyon->prev = yeni;
    }
    cout << "Kitap eklendi: " << yeni->kitapAdi2 << endl;
}

// Kitap silmek için 
void kitapSil(kitap2* koleksiyon, int id) {
    if (koleksiyon == nullptr)
        return;

    kitap2* temp = koleksiyon;
    do {
        if (temp->id2 == id) {
            if (temp->next == temp) {        //bir tane eleman varsa 
                delete temp;
                koleksiyon = nullptr;
                return;
            }
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;
            if (temp == koleksiyon) {
                koleksiyon = temp->next;
            }
            delete temp;
            return;
        }
        temp = temp->next;
    } while (temp != koleksiyon);
}

// kitapları listelemek için 
void kitaplariListele(Kullanici* kullanici) {
    if (kullanici == NULL || kullanici->koleksiyon == NULL) {
        return;
    }
    kitap2* temp = kullanici->koleksiyon;
    do {
        cout << "ID: " << temp->id2 << ", Ad: " << temp->kitapAdi2 << ", Okundu: " << (temp->okundu ? "Evet" : "Hayir") << ", Yorum: " << temp->yorum << endl;
        temp = temp->next;
    } while (temp != kullanici->koleksiyon);
}


// kitap durumunu güncellemek için

void kitapDurumGuncelle(Kullanici* kullanici, int id, bool okundu) {
    if (kullanici == NULL || kullanici->koleksiyon == NULL) {
        return;
    }
    kitap2* temp = kullanici->koleksiyon;
    do {
        if (temp->id2 == id) {
            temp->okundu = okundu;
            return;
        }
        temp = temp->next;
    } while (temp != kullanici->koleksiyon);
}

//kitaba yorum eklemek için 

void kitapYorumEkle(Kullanici* kullanici, int id, std::string yorum) {
    if (kullanici == NULL || kullanici->koleksiyon == NULL) {
        return;
    }
    kitap2* temp = kullanici->koleksiyon;
    do {
        if (temp->id2 == id) {
            temp->yorum = yorum;
            return;
        }
        temp = temp->next;
    } while (temp != kullanici->koleksiyon);
}



// Kitapların yönetileceği işlevler
Kitap3* ilkKitap = nullptr;


// Kitap ekleme işlevi
void ekleKitap(std::string ad, std::string yazar, std::string kategori, std::string almaTarihi, std::string teslimTarihi) {
    Kitap3* yeni = new Kitap3;
    yeni->ad = ad;
    yeni->yazar = yazar;
    yeni->kategori = kategori;
    yeni->almaTarihi = almaTarihi;
    yeni->teslimTarihi = teslimTarihi;
    yeni->sonraki = nullptr;

    if (ilkKitap == nullptr) {
        ilkKitap = yeni;
        yeni->sonraki = ilkKitap; // Dairesel yapı
    }
    else {
        Kitap3* son = ilkKitap;
        while (son->sonraki != ilkKitap) {
            son = son->sonraki;
        }
        son->sonraki = yeni;
        yeni->sonraki = ilkKitap;
    }
    cout << "Kitap eklendi: " << ad << endl;
}

bool kitapVarMi(const std::string& ad) {
    if (ilkKitap == nullptr) return false;

    Kitap3* gecici = ilkKitap;
    do {
        if (std::equal(gecici->ad.begin(), gecici->ad.end(), ad.begin(), ad.end(), [](char a, char b) {
            return std::tolower(a) == std::tolower(b);
            })) {
            return true;
        }
        gecici = gecici->sonraki;
    } while (gecici != ilkKitap);

    return false;
}


// Kitapları listeleme işlevi
void listeleKitaplar() {
    if (ilkKitap == nullptr) {
        cout << "Liste bos." << endl;
        return;
    }
    Kitap3* gecici = ilkKitap;
    do {
        cout << "Kitap: " << gecici->ad << endl;
        gecici = gecici->sonraki;
    } while (gecici != ilkKitap);
}


void iadeEt(string ad) {
    if (ilkKitap == nullptr) {
        cout << "Liste bos." << endl;
        return;
    }

    Kitap3* gecici = ilkKitap;
    do {
        // _stricmp kullanılarak büyük/küçük harfe duyarsız karşılaştırma yapılır
        if (_stricmp(gecici->ad.c_str(), ad.c_str()) == 0) {
            cout << "Kitap iade edildi: " << ad << endl;
            return;
        }
        gecici = gecici->sonraki;
    } while (gecici != ilkKitap);

    cout << "Kitap bulunamadi: " << ad << endl;
}


void listeleIadeEdilenKitaplar(Stack* iadeKitapYigini) {
    kitap4* gecici = iadeKitapYigini->ust;
    if (gecici == nullptr) {
        cout << "Henüz iade edilen kitap yok.\n";
        return;
    }

    cout << "\n--- Iade Edilen Kitaplar ---" << endl;
    while (gecici != nullptr) {
        cout << "Kitap adi: " << gecici->kitapAdi4 << ", Yazar: " << gecici->yazarAdi4 << ", ID: " << gecici->id4 << ", Sayfa sayisi: " << gecici->sayfaSayisi4 << endl;
        gecici = gecici->sonraki;
    }
}


// Menü işlevi
void menu() {
    int secim;
    string ad, yazar, kategori, almaTarihi, teslimTarihi;
    while (true) {
        cout << "\n1. Kitap Odunc Al\n2. Odunc Alinan Kitaplari Listele\n3. Kitap Iade Et\n4. Iade Edilen Kitapları Listele\n5. Cikis\nSeciminizi yapin: ";
        cin >> secim;
        cin.ignore(); // buffer temizleme
        switch (secim) {
        case 1:
            cout << "Kitap adi: ";
            getline(cin, ad);
            cout << "Yazar adi: ";
            getline(cin, yazar);
            cout << "Kategori: ";
            getline(cin, kategori);
            cout << "Alma tarihi (dd-mm-yyyy): ";
            getline(cin, almaTarihi);
            cout << "Teslim tarihi (dd-mm-yyyy): ";
            getline(cin, teslimTarihi);
            if (kitapVarMi(ad)) {
                cout << "Bu kitap zaten var." << endl;
            }
            else {
                ekleKitap(ad, yazar, kategori, almaTarihi, teslimTarihi);
            }
            break;
        case 2:
            listeleKitaplar();
            break;
        case 3:
            cout << "Iade edilecek kitap adi: ";
            getline(cin, ad);
            iadeEt(ad);
            break;
        case 4:
            cout << "İade edilen kitaplar\n ";
            void listeleIadeEdilenKitaplar();
            break;
        case 5:
            cout << "Cikis yapiliyor..." << endl;
            return;
        default:
            cout << "Gecersiz secim." << endl;
        }
    }
}





bool isEmpty(Stack* stack) {
    return stack->top == nullptr;
}

void push(Stack* stack, kitap4* kitap) {
    kitap4* yeni = new kitap4();
    *yeni = *kitap;  // Yeni kitap, mevcut kitap ile aynı bilgileri alır.
    yeni->next = stack->top;
    stack->top = yeni;
    yeni->listeyeEklendi = true;                    //  ///////////////////////////////////////////////////////
}


// Kitapları yığına ekleme ve listeye ekleme fonksiyonu
void kitapEkle(kitap4*& mevcutKitaplar, Stack* stack, const std::string& kitapAdi, int id, const std::string& yazarAdi, int sayfaSayisi) {
    // Yeni kitap oluştur
    kitap4* yeniKitap = new kitap4;
    yeniKitap->kitapAdi4 = kitapAdi;
    yeniKitap->id4 = id;
    yeniKitap->yazarAdi4 = yazarAdi;
    yeniKitap->sayfaSayisi4 = sayfaSayisi;
    // yeniKitap->next = nullptr;
    yeniKitap->listeyeEklendi = true;

    // Mevcut kitaplar listesine ekle
    yeniKitap->next = mevcutKitaplar;
    mevcutKitaplar = yeniKitap;

    // Yığına ekle
    push(stack, yeniKitap);
}





kitap4* pop(Stack* stack) {
    if (isEmpty(stack)) {
        cout << "Yigin bos!" << endl;
        return nullptr;
    }

    kitap4* poped = stack->top;
    stack->top = stack->top->next;
    return poped;
}


void listeleStack(Stack* stack) {
    kitap4* current = stack->mevcutKitaplar;
    std::cout << "\nMevcut Kitaplar:\n";
    while (current != nullptr) {
        std::cout << "ID: " << current->id4 << ", Kitap: " << current->kitapAdi4
            << ", Yazar: " << current->yazarAdi4
            << ", Sayfa Sayisi: " << current->sayfaSayisi4 << std::endl;
        current = current->next;
    }

    std::cout << "\nYigina Eklenen Kitaplar:\n";
    current = stack->top;
    while (current != nullptr) {
        std::cout << "ID: " << current->id4 << ", Kitap: " << current->kitapAdi4
            << ", Yazar: " << current->yazarAdi4
            << ", Sayfa Sayisi: " << current->sayfaSayisi4 << std::endl;
        current = current->next;
    }




}

// Kuyruk işlemleri

bool isQueueEmpty(Queue* q) {
    return q->front == nullptr;
}

void enqueue(Queue* q, kitap4* kitap) {
    if (q->rear == nullptr) {
        q->front = q->rear = kitap;  // Kuyruk boşsa, ön ve arka eleman aynı olacak
    }
    else {
        q->rear->next = kitap;
        q->rear = kitap;  // Kuyruğun arkasına yeni kitap ekleniyor
    }
}

kitap4* dequeue(Queue* q) {
    if (isQueueEmpty(q)) {
        cout << "Kuyruk bos!" << endl;
        return nullptr;
    }

    kitap4* temp = q->front;
    q->front = q->front->next;
    if (q->front == nullptr) {
        q->rear = nullptr;  // Kuyruk boşsa, arka da null olmalı
    }
    return temp;
}

void listeleQueue(Queue* q) {
    if (isQueueEmpty(q)) {
        cout << "Kuyruk bos!" << endl;
        return;
    }

    kitap4* current = q->front;
    while (current != nullptr) {
        cout << "ID: " << current->id4 << ", Kitap: " << current->kitapAdi4 << ", Yazar: " << current->yazarAdi4 << ", Sayfa Sayisi: " << current->sayfaSayisi4 << endl;
        current = current->next;
    }
}



// Kuyruk (Queue) yapısının başını tutan pointer
kitap5* front = nullptr;
kitap5* rear = nullptr;

// Kuyruğa kitap ekleme
void enqueue(kitap5* yeniKitap) {
    if (rear == nullptr) {
        front = rear = yeniKitap;
    }
    else {
        rear->next = yeniKitap;
        rear = yeniKitap;
    }
    cout << "Kitap kuyruga eklendi: " << yeniKitap->kitapAdi5 << endl;
}

// Kuyruktan kitap çıkarma
kitap5* dequeue() {
    if (front == nullptr) {
        cout << "Kuyruk bos!" << endl;
        return nullptr;
    }
    else {
        kitap5* temp = front;
        front = front->next;
        if (front == nullptr) {
            rear = nullptr;  // Kuyruk boşsa, rear'ı da null yap
        }
        return temp;
    }
}

// Kuyruğu yazdırma
void yazdirKuyruk() {
    if (front == nullptr) {
        cout << "Kuyruk bos!" << endl;
        return;
    }

    kitap5* temp = front;
    while (temp != nullptr) {
        cout << "ID: " << temp->id5 << ", Kitap Adi: " << temp->kitapAdi5 << ", Yazar: " << temp->yazarAdi5 << endl;
        temp = temp->next;
    }
}

// Akademik talepleri kuyruğa eklerken önceliği arttırma
void akademikTalepler(kitap5* yeniKitap) {
    // Öncelik artırma işleminde, akademik taleplerin kuyruğa eklenme sırasını değiştirebiliriz
    // Akademik talepleri öncelikli yapmak için kuyruğun başına ekleyelim
    yeniKitap->next = front;
    front = yeniKitap;
    if (rear == nullptr) {
        rear = front;  // Kuyruk ilk akademik taleple oluşmuş olduysa, rear'ı da ayarlıyoruz
    }
    cout << "Akademik talep kuyruga eklendi: " << yeniKitap->kitapAdi5 << endl;
}





kitap6* yeniKitap(int id, const string& ad, int sayfaSayisi, int basimYili, int oduncSuresi) {
    kitap6* yeni = new kitap6();
    yeni->id6 = id;
    yeni->ad6 = ad;
    yeni->sayfaSayisi6 = sayfaSayisi;
    yeni->basimYili6 = basimYili;
    yeni->oduncSuresi = oduncSuresi;
    yeni->sol = yeni->sag = nullptr;
    return yeni;
}






kitap6* ekle(kitap6* kok, int id, const string& ad, int sayfaSayisi, int basimYili, int oduncSuresi) {
    if (kok == nullptr)
        return yeniKitap(id, ad, sayfaSayisi, basimYili, oduncSuresi);
    if (id < kok->id6)
        kok->sol = ekle(kok->sol, id, ad, sayfaSayisi, basimYili, oduncSuresi);
    else
        kok->sag = ekle(kok->sag, id, ad, sayfaSayisi, basimYili, oduncSuresi);
    return kok;
}

void inorder(kitap6* kok) {
    if (kok != nullptr) {
        inorder(kok->sol);
        cout << "ID: " << kok->id6 << ", Ad: " << kok->ad6 << ", Sayfa: " << kok->sayfaSayisi6
            << ", Yil: " << kok->basimYili6 << ", Odunc: " << kok->oduncSuresi << " gun" << endl;
        inorder(kok->sag);
    }
}

void rapor30GunAlt(kitap6* kok) {
    if (kok != nullptr) {
        rapor30GunAlt(kok->sol);
        if (kok->oduncSuresi < 30)
            cout << "ID: " << kok->id6 << ", Ad: " << kok->ad6 << ", Odunc: " << kok->oduncSuresi << " gun" << endl;
        rapor30GunAlt(kok->sag);
    }
}

void rapor1950Once(kitap6* kok) {
    if (kok != nullptr) {
        rapor1950Once(kok->sol);
        if (kok->basimYili6 < 1950)
            cout << "ID: " << kok->id6 << ", Ad: " << kok->ad6 << ", Yil: " << kok->basimYili6 << endl;
        rapor1950Once(kok->sag);
    }
}

void rapor1950Sonra(kitap6* kok) {
    if (kok != nullptr) {
        rapor1950Sonra(kok->sol);
        if (kok->basimYili6 >= 1950)
            cout << "ID: " << kok->id6 << ", Ad: " << kok->ad6 << ", Yil: " << kok->basimYili6 << endl;
        rapor1950Sonra(kok->sag);
    }
}

void rapor30GunUstu1950Once(kitap6* kok) {
    if (kok != nullptr) {
        rapor30GunUstu1950Once(kok->sol);
        if (kok->oduncSuresi > 30 && kok->basimYili6 < 1950)
            cout << "ID: " << kok->id6 << ", Ad: " << kok->ad6 << ", Odunc: " << kok->oduncSuresi
            << " gun, Yil: " << kok->basimYili6 << endl;
        rapor30GunUstu1950Once(kok->sag);
    }
}



void kitapEkle(kitap7*& kok, kitap7* yeniKitap) {
    if (kok == nullptr) {
        kok = yeniKitap;
    }
    else {
        if (yeniKitap->kitapAdi7 < kok->kitapAdi7) {
            kitapEkle(kok->sol, yeniKitap);
        }
        else {
            kitapEkle(kok->sag, yeniKitap);
        }
    }
}

void kitaplariListele(kitap7* kok) {
    if (kok != nullptr) {
        kitaplariListele(kok->sol);
        cout << "Kitap Adi: " << kok->kitapAdi7 << ", Yazar: " << kok->yazarAdi7
            << ", Basim Yili: " << kok->basimYili7 << ", Sayfa Sayisi: " << kok->sayfaSayisi7
            << ", Dil: " << kok->dil << ", Yayınevi: " << kok->yayinevi << endl;
        kitaplariListele(kok->sag);
    }
}

void dilFiltrele(kitap7* kok, const string& arananDil) {
    if (kok != nullptr) {
        dilFiltrele(kok->sol, arananDil);
        if (kok->dil == arananDil) {
            cout << "Kitap Adi: " << kok->kitapAdi7 << ", Yazar: " << kok->yazarAdi7
                << ", Basim Yili: " << kok->basimYili7 << ", Sayfa Sayisi: " << kok->sayfaSayisi7
                << ", Dil: " << kok->dil << ", Yayınevi: " << kok->yayinevi << endl;
        }
        dilFiltrele(kok->sag, arananDil);
    }
}

void sayfaSayisiFiltrele(kitap7* kok, int minSayfa, int maxSayfa) {
    if (kok != nullptr) {
        sayfaSayisiFiltrele(kok->sol, minSayfa, maxSayfa);
        if (kok->sayfaSayisi7 >= minSayfa && kok->sayfaSayisi7 <= maxSayfa) {
            cout << "Kitap Adi: " << kok->kitapAdi7 << ", Yazar: " << kok->yazarAdi7
                << ", Basim Yili: " << kok->basimYili7 << ", Sayfa Sayisi: " << kok->sayfaSayisi7
                << ", Dil: " << kok->dil << ", Yayınevi: " << kok->yayinevi << endl;
        }
        sayfaSayisiFiltrele(kok->sag, minSayfa, maxSayfa);
    }
}








// Bağlantılı liste başı
Node* oduncKitaplar = nullptr;

// Personel ve kullanıcı bilgileri için gerekli fonksiyonlar
void personelGiris() {
    cout << "Personel Girisi Yapiliyor...\n";
    cout << "1. Odunc alinan kitaplara verilen puanlari baglantili listeye ekleyin.\n";
    cout << "2. Cikis\n";

    int secim;
    cin >> secim;

    if (secim == 1) {
        // Ödünç alınan kitapları bağlantılı listeye ekleyelim
        string kitapIsmi, kategori;
        float puan;

        cout << "Kitap ismini girin: ";
        cin.ignore();
        getline(cin, kitapIsmi);
        cout << "Kategori girin: ";
        getline(cin, kategori);
        cout << "Puan girin (1-5): ";
        cin >> puan;

        // Kitap nesnesi oluşturulup bağlantılı listeye ekleniyor
        Node* yeniKitap = new Node(Kitap9(kitapIsmi, kategori, puan));

        // Listeyi güncelle
        if (oduncKitaplar == nullptr) {
            oduncKitaplar = yeniKitap; // İlk kitap ekleniyor
        }
        else {
            Node* temp = oduncKitaplar;
            while (temp->next != nullptr) {
                temp = temp->next;  // Liste sonuna kadar git
            }
            temp->next = yeniKitap;  // Yeni kitabı ekle
        }

        // Puan ortalamasına göre kitapları listeleme
        cout << "Puan ortalamasi 4 ve uzeri olan kitaplar:\n";
        Node* temp = oduncKitaplar;
        while (temp != nullptr) {
            if (temp->kitap.puan >= 4) {
                cout << "Kitap: " << temp->kitap.isim << ", Puan: " << temp->kitap.puan << "\n";
            }
            temp = temp->next;
        }
    }
    else if (secim == 2) {
        cout << "Cikiliyor...\n";
    }
}

void kullaniciGiris() {
    cout << "Kullanici Girisi Yapiliyor...\n";
    cout << "1. Odunc alinan kitaplari bağlantili listeye ekle ve benzer kitap onerilerinin listelenmesini sagla.\n";
    cout << "2. Odunc alinan kitaplari bağlantili listeye ekle ve kitapları 1 ile 5 arasında puanla.\n";
    cout << "3. Cikis\n";

    int secim;
    cin >> secim;

    if (secim == 1) {
        // Benzer kitap önerileri için kategoriye göre öneriler
        string kategori;
        cout << "Kitap kategorisini girin: ";
        cin.ignore();
        getline(cin, kategori);

        cout << "Kategori: " << kategori << " olan kitaplar:\n";
        Node* temp = oduncKitaplar;
        while (temp != nullptr) {
            if (temp->kitap.kategori == kategori) {
                cout << "Kitap: " << temp->kitap.isim << ", Puan: " << temp->kitap.puan << "\n";
            }
            temp = temp->next;
        }
    }
    else if (secim == 2) {
        // Kitapları puanlama işlemi
        string kitapIsmi;
        float puan;
        bool kitapBulundu = false;

        cout << "Kitap ismini girin: ";
        cin.ignore();
        getline(cin, kitapIsmi);
        cout << "Puan girin (1-5): ";
        cin >> puan;

        // Kitap arama ve puan güncelleme
        Node* temp = oduncKitaplar;
        while (temp != nullptr) {
            if (temp->kitap.isim == kitapIsmi) {
                temp->kitap.puan = puan;
                kitapBulundu = true;
                cout << "Kitap: " << temp->kitap.isim << " yeni puan: " << puan << "\n";
                break;
            }
            temp = temp->next;
        }

        if (!kitapBulundu) {
            cout << "Kitap bulunamadı.\n";
        }
    }
    else if (secim == 3) {
        cout << "Cikiliyor...\n";
    }
}

void anaMenu() {
    while (true) {
        cout << "\nAna Menu\n";
        cout << "1. Personel Girisi\n";
        cout << "2. Kullanici Girisi\n";
        cout << "3. Cikis\n";

        int secim;
        cin >> secim;

        if (secim == 1) {
            personelGiris();
        }
        else if (secim == 2) {
            kullaniciGiris();
        }
        else if (secim == 3) {
            cout << "Cikiliyor...\n";
            break;
        }
        else {
            cout << "Gecersiz secenek, tekrar deneyin.\n";
        }
    }
}
