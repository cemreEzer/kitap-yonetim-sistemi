#include "CemreEZERB241200016.h"

int main() {
    // Kitap8 k8;

   //  kitap7* k7 = Kitap8ToKitap7(k8);







    kitap6* kutuphane = nullptr;

    setlocale(LC_ALL, "Turkish");

    kitap* bas = nullptr;  // Kitap listesi
    // Başlangıç kitap verilerini listeye ekliyoruz:
    bas = ekle(bas, 123451, "Anna Karenina (Lev Tolstoy)", 1877, 864);
    bas = ekle(bas, 123452, "Suç ve Ceza (Fyodor Mihayloviç Dostoyevski)", 2005, 348);
    bas = ekle(bas, 123453, "Fareler ve İnsanlar (John Steinback)", 1937, 111);
    bas = ekle(bas, 123454, "Şeker Portakalı (Jose Mauro De Vasconcelos)", 1968, 183);
    bas = ekle(bas, 123455, "Uçurtma Avcısı (Khaled Hosseini)", 2003, 375);
    bas = ekle(bas, 123456, "Yüzyıllık Yalnızlık (Gabriel Garcia Marquez)", 1967, 494);
    bas = ekle(bas, 123457, "Martin Eden (Jack London)", 2014, 496);
    bas = ekle(bas, 123458, "Serenad (Zülfü Livaneli)", 2011, 481);
    bas = ekle(bas, 123459, "Tutunamayanlar (Oğuz Atay)", 1971, 671);
    bas = ekle(bas, 123450, "Bir İdam Mahkumunun Son Günü (Victor Hugo)", 1992, 130);
    bas = ekle(bas, 543210, "Babalar ve Oğullar (Ivan Turgenyev)", 1862, 264);
    bas = ekle(bas, 543211, "Kuyucaklı Yusuf (Sabahattin Ali)", 1937, 214);
    bas = ekle(bas, 543212, "Veronika Ölmek İstiyor (Paulo Chelho)", 1998, 216);
    bas = ekle(bas, 543213, "Çalıkuşu (Reşat Nuri Güntekin)", 1992, 541);
    bas = ekle(bas, 543214, "Genç Werther'in Acıları (Goethe)", 1774, 164);
    bas = ekle(bas, 543215, "Kardeşimin Hikayesi (Zülfü Livaneli)", 2013, 280);
    bas = ekle(bas, 543216, "Bin Muhteşem Güneş (Khaled Hosseini)", 2007, 430);
    bas = ekle(bas, 543217, "Kırmızı Pazartesi (Gabriel Garcia Marquez)", 1982, 120);
    bas = ekle(bas, 543218, "Olağanüstü Bir Gece (Stefan Zweig)", 2019, 88);
    bas = ekle(bas, 543219, "Çizgili Pijamalı Çocuk (John Boyne)", 2006, 208);

    Kullanici* kullaniciListesi = nullptr;  // Kullanıcılar listesi

    int secim;

    do {
        cout << "\n ******* ANA MENU *******\n";
        cout << "1 - Personel Girisi\n";
        cout << "2 - Ogrenci Girisi \n";
        cout << "3 - Cikis\n";
        cout << "Seciminiz: ";
        cin >> secim;

        switch (secim) {
        case 1: {
            int altSecim;
            Queue* kitapTalepleri = new Queue();

            do {
                cout << "\n ------- PERSONEL MENUSU -------\n";
                cout << "1 - Kitap Ekle\n";
                cout << "2 - Kitap Listele\n";
                cout << "3 - Kitap Ara (ID ile)\n";
                cout << "4 - Hasar Ekle\n";
                cout << "5 - Hasarli Kitaplari Listele\n";
                cout << "6 - En Eski 5 Kitap\n";
                cout << "7 - Sayfa Sayisina Gore Sirala\n";
                cout << "8 - Alfabetik Kitap Ekle\n";
                cout << "9 - Kitap Sayisini Goruntule\n";
                cout << "10 - Odunc-Teslim İslemleri\n";
                cout << "0 - Ana Menuye Don\n";
                cout << "Seciminiz: ";
                cin >> altSecim;

                if (altSecim == 1) {
                    int id, sayfa, yil;
                    string ad;
                    cout << "Kitap adi: ";
                    cin.ignore();
                    getline(cin, ad);
                    cout << "ID: "; cin >> id;
                    cout << "Sayfa sayisi: "; cin >> sayfa;
                    cout << "Basim yili: "; cin >> yil;
                    bas = ekle(bas, id, ad, yil, sayfa);
                    cout << "✓ Kitap basariyla eklendi.\n";
                }
                else if (altSecim == 2) {
                    listele(bas);
                }
                else if (altSecim == 3) {
                    int id;
                    cout << "Aranacak kitap ID: ";
                    cin >> id;
                    kitapbul(bas, id);
                }
                else if (altSecim == 4) {
                    int id;
                    string notu;
                    cout << "Hasar eklenecek kitap ID: ";
                    cin >> id;
                    cout << "Hasar notu: ";
                    cin.ignore();
                    getline(cin, notu);
                    hasarekle(bas, id, notu);
                }
                else if (altSecim == 5) {
                    hasarliKitaplariListele(bas);
                }
                else if (altSecim == 6) {
                    enEskiBesKitap(bas);
                }
                else if (altSecim == 7) {
                    sayfaSayisinaGoreSirala(bas);
                }
                else if (altSecim == 8) {
                    int id, sayfa, yil;
                    string ad;
                    cout << "Kitap adi: ";
                    cin.ignore();
                    getline(cin, ad);
                    cout << "ID: "; cin >> id;
                    cout << "Sayfa sayisi: "; cin >> sayfa;
                    cout << "Basim yili: "; cin >> yil;
                    kitapEkleAlfabetik(bas, id, ad, sayfa, yil);
                    cout << "✓ Kitap alfabetik siraya gore eklendi.\n";
                }
                else if (altSecim == 9) {
                    adet(bas);
                }
                else if (altSecim == 10) {
                    menu();
                    anaMenu();
                    int oduncSecim;


                    do {
                        cout << "\n ------- ODUNC-TESLİM MENÜSÜ -------\n";
                        cout << "1 - Kitap Talebi Al\n";
                        // cout << "2 - Kitap Tedarik Et\n";
                        // cout << "3 - Kitapları Listele\n";
                        cout << "2 - Cikis\n";
                        cout << "Seciminiz: ";
                        cin >> oduncSecim;

                        if (oduncSecim == 1) {
                            int id, sayfa, yil, odunc;
                            string ad;
                            cout << "Kitap adi: ";
                            cin.ignore();
                            getline(cin, ad);
                            cout << "ID: "; cin >> id;
                            cout << "Sayfa sayisi: "; cin >> sayfa;
                            cout << "Basim yili: "; cin >> yil;
                            cout << "Odunç suresi: "; cin >> odunc;
                            cout << "kitap odunc alinmasina izin verildi";
                            // işlemler
                        }
                    } while (oduncSecim != 2);
                    break;
                }
            } while (altSecim != 0);







            kitap6* agac = nullptr;
            int secim2;
            bool cikis2 = false;

            while (!cikis2) {
                cout << "\n--- Personel Girişi ---\n";
                cout << "1 - Kitap Ekle\n";
                cout << "2 - Kitaplari Listele\n";
                cout << "3 - Odunc Alma Süresi 30 Gun Alti\n";
                cout << "4 - Odunc Alma Süresi 30 Gun Ustu\n";
                cout << "5 - Basim Yili 1950'den Once\n";
                cout << "6 - Basim Yili 1950'den Sonra\n";
                cout << "7 - Odunc Suresi 30 Gun Ustu ve Basim Yili 1950'den Once\n";
                cout << "0 - Cikis\n";
                cout << "Seciminiz: ";
                cin >> secim2;

                switch (secim2) {
                case 1: {
                    int id, sayfaSayisi, basimYili, oduncSuresi;
                    string ad;
                    cout << "Kitap ID: ";
                    cin >> id;
                    cout << "Kitap Adi: ";
                    cin.ignore();  // Cin buffer'ını temizle
                    getline(cin, ad);
                    cout << "Sayfa Sayisi: ";
                    cin >> sayfaSayisi;
                    cout << "Basim Yili: ";
                    cin >> basimYili;
                    cout << "Odunç Alma Suresi (gün): ";
                    cin >> oduncSuresi;

                    agac = ekle(agac, id, ad, sayfaSayisi, basimYili, oduncSuresi);
                    cout << "Kitap basarıyla eklendi.\n";
                    break;
                }
                case 2:
                    cout << "\n--- Kitap Listesi ---\n";
                    inorder(agac);
                    break;
                case 3: {
                    cout << "\n--- Odunc Alma Süresi 30 Gün Alti ---\n";
                    rapor30GunAlt(agac);
                    break;
                }
                case 4: {
                    cout << "\n--- Odunc Alma Süresi 30 Gün Ustu ---\n";
                    rapor30GunUstu1950Once(agac);
                    break;
                }
                case 5: {
                    cout << "\n--- Basim Yili 1950'den Önce ---\n";
                    rapor1950Once(agac);
                    break;
                }
                case 6: {
                    cout << "\n--- Basim Yili 1950'den Sonra ---\n";
                    rapor1950Sonra(agac);
                    break;
                }
                case 7: {
                    cout << "\n--- Odunc Süresi 30 Gün Üstü ve Basim Yili 1950'den Önce ---\n";
                    rapor30GunUstu1950Once(agac);
                    break;
                }
                case 0:
                    cout << "Cikiliyor...\n";
                    cikis2 = true;
                    break;

                default:
                    cout << "Gecersiz secim. Lutfen tekrar deneyin.\n";
                    break;
                }
            }

















            break;
        }
        case 2: {
            string kullaniciAdi = "Cemre";
            cout << "Hosgeldiniz " << kullaniciAdi << "!\n";


            // Kullanıcıyı bul veya ekle
            Kullanici* aktifKullanici = kullaniciListesi;
            bool bulundu = false;

            if (aktifKullanici) {
                do {
                    if (aktifKullanici->ad == kullaniciAdi) {
                        bulundu = true;
                        break;
                    }
                    aktifKullanici = aktifKullanici->next;
                } while (aktifKullanici != kullaniciListesi);
            }

            if (!bulundu) {

                aktifKullanici = kullaniciEkle(kullaniciListesi, kullaniciAdi); // son eklenen kullanıcı
                cout << "Yeni kullanici olusturuldu: " << kullaniciAdi << endl;
            }

            Stack2* kitapYigini = new Stack2();
            kitapYigini->ust = nullptr; // Başlangıçta yığın boş


            Kitap8 kitaplar[] = {
    {"Kucuk Prens", "Antoine de Saint-Exupery", 1943,112 , 2022},
    {"Hayvan Ciftligi", "George Orwell", 1945, 160 , 98765},
    {"Sineklerin Tanrisi ", "William Golding", 1954, 262, 78765}
            };

            for (const auto& kitap : kitaplar) {
                Kitap8* yeniKitap = new Kitap8(kitap);
                push(kitapYigini, yeniKitap);
            }

            // aktifKullanici->kitaplar = kitapYığını;


            int ogrenciSecim;
            do {
                cout << "\n=== OGRENCİ MENUSU ===\n";
                cout << "1 - Kitap Ekle\n";
                cout << "2 - Kitaplari Listele\n";
                cout << "3 - Kitap Okundu Bilgisi Guncelle\n";
                cout << "4 - Kitaba Yorum Ekle\n";
                cout << "5 - Kitap Sil\n";
                cout << "6 - Kitap Odunc-Iade Islemleri\n";
                cout << "0 - Ana Menuye Don\n";
                cout << "Seciminiz: ";
                cin >> ogrenciSecim;

                if (ogrenciSecim == 1) {
                    int id;
                    string kitapAd;
                    cout << "Kitap adi: ";
                    cin.ignore();
                    getline(cin, kitapAd);
                    cout << "ID: ";
                    cin >> id;
                    // kitapEkle(aktifKullanici, id, kitapAd);
                    cout << "✓ Kitap eklendi.\n";
                }
                else if (ogrenciSecim == 2) {
                    /*
                    std::cout << "\nKitaplar:\n";
                    Stack* stack = Stack2ToStack(kitapYığını);
                    listeleStack(stack);
                    delete stack;
                    */
                    // Kitaplar listesi
                    kitap4* mevcutKitaplar = nullptr;

                    // Yığın oluştur
                    Stack* kitapYigini = new Stack;

                    // Kitap ekleme
                    kitapEkle(mevcutKitaplar, kitapYigini, "Kucuk Prens", 1, "Antoine de Saint-Exupery", 112);
                    kitapEkle(mevcutKitaplar, kitapYigini, "Hayvan Ciftligi", 2, "George Orwell", 160);
                    kitapEkle(mevcutKitaplar, kitapYigini, "Sineklerin Tanrisi", 3, "William Golding", 262);

                    // Yığına eklenen kitapları listele
                    listeleStack(kitapYigini);

                }
                else if (ogrenciSecim == 3) {
                    int id;
                    cout << "Okundu bilgisi guncellenecek kitap ID: ";
                    cin >> id;
                    // kitapDurumGuncelle(aktifKullanici, id, true);
                    cout << "✓ Okundu bilgisi guncellendi.\n";
                }
                else if (ogrenciSecim == 4) {
                    int id;
                    string yorum;
                    cout << "Yorum eklenecek kitap ID: ";
                    cin >> id;
                    cout << "Yorum: ";
                    cin.ignore();
                    getline(cin, yorum);
                    // kitapYorumEkle(aktifKullanici, id, yorum);
                    cout << "✓ Yorum eklendi.\n";
                }
                else if (ogrenciSecim == 5) {
                    int id;
                    cout << "Silinecek kitap ID: ";
                    cin >> id;
                    // kitapSil(aktifKullanici, id);
                    cout << "✓ Kitap silindi (varsa).\n";
                }
                else if (ogrenciSecim == 6) {
                    // anaMenu();
                    Stack* kitapYigini = new Stack();
                    kitapYigini->top = nullptr;  // Başlangıçta yığın boş.


                    bool cikis = false;
                    int secimKitap;

                    do {



                        do {
                            // Kitap ekleme işlemi
                            cout << "\n--- Kitap Odunc Alma ---\n";
                            cout << "1 - Kitap Odunc Al \n";
                            cout << "2 - Odunc Alinan Kitaplari Listele\n";
                            cout << "3 - Kitap Iade Et (Pop)\n";
                            cout << "4 - Erisilebilir Kitaplari Listele\n";
                            cout << "0 - Ana Menuye Don\n";
                            cout << "Seciminiz: ";
                            cin >> secimKitap;

                            if (secimKitap == 1) {
                                // Kitap ekleme (push işlemi)
                                kitap4* yeniKitap = new kitap4();
                                cout << "Kitap adi: ";
                                cin.ignore();  // Cin buffer'ını temizle
                                getline(cin, yeniKitap->kitapAdi4);
                                cout << "Yazar adi: ";
                                getline(cin, yeniKitap->yazarAdi4);
                                cout << "ID: ";
                                cin >> yeniKitap->id4;
                                cout << "Sayfa sayisi: ";
                                cin >> yeniKitap->sayfaSayisi4;
                                cout << "Basim yili: ";
                                cin >> yeniKitap->basimYili4;

                                push(kitapYigini, yeniKitap);  // Kitap yığına ekleniyor
                                cout << "✓ Kitap basariyla yigina eklendi.\n";
                            }
                            else if (secimKitap == 2) {
                                // Yığındaki kitapları listele
                                cout << "\n--- Yigindaki Kitaplar ---" << endl;
                                listeleStack(kitapYigini);
                            }
                            else if (secimKitap == 3) {
                                // Yığından bir kitap çıkar
                                kitap4* cikarilanKitap = pop(kitapYigini);
                                if (cikarilanKitap != nullptr) {
                                    cout << "Cikarilan kitap: " << cikarilanKitap->kitapAdi4 << endl;
                                }
                            }
                            else if (secimKitap == 4) {
                                listeleIadeEdilenKitaplar(kitapYigini);
                            }
                            else if (secimKitap == 0) {
                                cout << "Ana menuye donuluyor...\n";
                                cikis = true;
                                break;
                            }
                            else {
                                cout << "Gecersiz secim. Tekrar deneyin.\n";
                            }

                        } while (secimKitap != 0 && !cikis);




                    } while (!cikis);
                    if (cikis) {
                        break; // Dış döngüyü sonlandır
                    }
                }

                else if (ogrenciSecim == 0) {
                    cout << "Ana menuye donuluyor...\n";
                }
                else {
                    cout << "Gecersiz secim. Tekrar deneyin.\n";
                }

            } while (ogrenciSecim != 0);


            int secimKitap1;

            do {
                cout << "\n--- Kitap Talep Sistemi ---\n";
                cout << "1 - Kitap Talep Et\n";
                cout << "2 - Talep Edilen Kitaplari Listele\n";
                cout << "3 - Akademik Talep Et\n";
                cout << "4 - Kuyruktan Kitap Cikar\n";
                cout << "0 - Cikis\n";
                cout << "Seciminiz: ";
                cin >> secimKitap1;
                cin.ignore(); // Buffer temizleme

                switch (secimKitap1) {
                case 1: {
                    kitap5* yeniKitap = new kitap5;
                    cout << "Kitap adi: ";
                    getline(cin, yeniKitap->kitapAdi5);
                    cout << "Yazar adi: ";
                    getline(cin, yeniKitap->yazarAdi5);
                    cout << "ID: ";
                    cin >> yeniKitap->id5;
                    yeniKitap->next = nullptr;
                    enqueue(yeniKitap);
                    break;
                }
                case 2: {
                    cout << "\n--- Talep Edilen Kitaplar ---" << endl;
                    yazdirKuyruk();
                    break;
                }
                case 3: {
                    kitap5* yeniKitap = new kitap5;
                    cout << "Kitap adi (Akademik talep): ";
                    getline(cin, yeniKitap->kitapAdi5);
                    cout << "Yazar adi: ";
                    getline(cin, yeniKitap->yazarAdi5);
                    cout << "ID: ";
                    cin >> yeniKitap->id5;
                    yeniKitap->next = nullptr;
                    akademikTalepler(yeniKitap);
                    break;
                }
                case 4: {
                    kitap5* cikarilanKitap = dequeue();
                    if (cikarilanKitap != nullptr) {
                        cout << "Cikarilan kitap: " << cikarilanKitap->kitapAdi5 << endl;
                        delete cikarilanKitap;
                    }
                    break;
                }
                case 0:
                    cout << " Cikis yapiliyor...\n";
                    break;
                default:
                    cout << "Gecersiz secim. Tekrar deneyin.\n";
                    break;
                }

            } while (secimKitap1 != 0);
            break;
        }
        case 3:
            cout << "Cikis yapiliyor. İyi gunler!\n";
            break;

        default:
            cout << "Gecersiz secim! Lutfen 1-3 arası bir deger girin.\n";
        }

    } while (secim != 3);




    struct kitap* kitap1 = new kitap();
    struct kitap* kitap2 = new kitap();
    struct kitap* kitap3 = new kitap();
    struct kitap* kitap4 = new kitap();
    struct kitap* kitap5 = new kitap();
    struct kitap* kitap6 = new kitap();
    struct kitap* kitap7 = new kitap();
    struct kitap* kitap8 = new kitap();
    struct kitap* kitap9 = new kitap();
    struct kitap* kitap10 = new kitap();
    struct kitap* kitap11 = new kitap();
    struct kitap* kitap12 = new kitap();
    struct kitap* kitap13 = new kitap();
    struct kitap* kitap14 = new kitap();
    struct kitap* kitap15 = new kitap();
    struct kitap* kitap16 = new kitap();
    struct kitap* kitap17 = new kitap();
    struct kitap* kitap18 = new kitap();
    struct kitap* kitap19 = new kitap();
    struct kitap* kitap20 = new kitap();

    kitap1->next = kitap2;
    kitap2->next = kitap3;
    kitap3->next = kitap4;
    kitap4->next = kitap5;
    kitap5->next = kitap6;
    kitap6->next = kitap7;
    kitap7->next = kitap8;
    kitap9->next = kitap9;
    kitap10->next = kitap10;
    kitap11->next = kitap11;
    kitap12->next = kitap12;
    kitap13->next = kitap13;
    kitap14->next = kitap14; // burda hata var 789 lara dikkat et sadece
    kitap15->next = kitap15;
    kitap16->next = kitap16;
    kitap17->next = kitap17;
    kitap18->next = kitap18;
    kitap19->next = kitap19;
    kitap20->next = kitap20;
    kitap20->next = NULL;


    kitap1->kitapAdi = "Anna Karenina (Lev Tolstoy)";                               //1877  864
    kitap2->kitapAdi = "Suç ve Ceza (Fyodor Mihayloviç Dostoyevski)";              // 2005 348
    kitap3->kitapAdi = "Fareler ve İnsanlar (John Steinback)";                     // 1937  111
    kitap4->kitapAdi = "şeker Portakalı (Jose Mauro De Vasconcelos)";              // 1968 183
    kitap5->kitapAdi = "Uçurtma Avcısı (Khaled Hosseini)";                         // haziran 2003 375
    kitap6->kitapAdi = "Yüzyıllık Yalnızlık (Gabriel Garcia Marquez)";              //1967 494
    kitap7->kitapAdi = "Martin Eden (Jack London)";                                  // 2014 496
    kitap8->kitapAdi = "Serenad (Zülfü Livaneli)";                                   //2011 481
    kitap9->kitapAdi = "Tutunamayanlar (Oğuz Atay)";                                // 1971 671
    kitap10->kitapAdi = "Bir İdam Mahkumunun Son Günü (Victor Hugo)";               //1992 130
    kitap11->kitapAdi = "Babalar ve Oğullar (Ivan Turgenyev)";                      //23 şubat 1862 264
    kitap12->kitapAdi = "Kuyucaklı Yusuf (Sabahattin Ali)";                         // 21 ocak 1937 214
    kitap13->kitapAdi = "Veronika Ölmek İstiyor (Paulo Chelho)";                    // 1998 216
    kitap14->kitapAdi = "Çalıkuşu ( Reşat Nuri Güntekin)";                          //1922 541
    kitap15->kitapAdi = "Genç Werther'in Acıları (Goethe)";                         // 29 eylül 1774 164
    kitap16->kitapAdi = "Kardeşimin Hikayesi (Kardeşimin Hikayesi)";                //nisan 2013 280
    kitap17->kitapAdi = "Bin Muhteşem Güneş (Khaled Hosseini)";                     // mayıs 2007 430
    kitap18->kitapAdi = "Kırmızı Pazartesi (Gabriel Garcia Marquez)";             // 1 ocak 1982 120
    kitap19->kitapAdi = "Olağanüstü Bir Gece (Stefan Zweig)";                 //nisan 2019     88
    kitap20->kitapAdi = "Çizgili Pijamalı Çocuk (John Boyne)";           //5 ocak 2006       208

    kitap1->yazarAdi = "Lev Tolstoy";
    kitap2->yazarAdi = " Fyodor Mihayloviç Dostoyevski";
    kitap3->yazarAdi = " John Steinback";
    kitap4->yazarAdi = " Jose Mauro De Vasconcelos";
    kitap5->yazarAdi = "  Khaled Hosseini";
    kitap6->yazarAdi = "Gabriel Garcia Marquez";
    kitap7->yazarAdi = " Jack London";
    kitap8->yazarAdi = "Zülfü Livaneli";
    kitap9->yazarAdi = "Oğuz Atay";
    kitap10->yazarAdi = " Victor Hugo";
    kitap11->yazarAdi = "Ivan Turgenyev";
    kitap12->yazarAdi = "   Sabahattin Ali";
    kitap13->yazarAdi = " Paulo Chelho";
    kitap14->yazarAdi = "   Reşat Nuri Güntekin";
    kitap15->yazarAdi = " Goethe";
    kitap16->yazarAdi = "Zülfü Livaneli";
    kitap17->yazarAdi = " Khaled Hosseini";
    kitap18->yazarAdi = "  Gabriel Garcia Marquez";
    kitap19->yazarAdi = " Stefan Zweig";
    kitap20->yazarAdi = " John Boyne ";

    kitap1->id = 123451;
    kitap2->id = 123452;
    kitap3->id = 123453;
    kitap4->id = 123454;
    kitap5->id = 123455;
    kitap6->id = 123456;
    kitap7->id = 123457;
    kitap8->id = 123458;
    kitap9->id = 123459;
    kitap10->id = 123450;
    kitap11->id = 543210;
    kitap12->id = 543211;
    kitap13->id = 543212;
    kitap14->id = 543213;
    kitap15->id = 543214;
    kitap16->id = 543215;
    kitap17->id = 543216;
    kitap18->id = 543217;
    kitap19->id = 543218;
    kitap20->id = 543219;

    kitap1->basimYili = 1877;
    kitap2->basimYili = 2005;
    kitap3->basimYili = 1937;
    kitap4->basimYili = 1968;
    kitap5->basimYili = 2003;
    kitap6->basimYili = 1967;
    kitap7->basimYili = 2014;
    kitap8->basimYili = 2011;
    kitap9->basimYili = 1971;
    kitap10->basimYili = 1992;
    kitap11->basimYili = 1862;
    kitap12->basimYili = 1937;
    kitap13->basimYili = 1998;
    kitap14->basimYili = 1992;
    kitap15->basimYili = 1774;
    kitap16->basimYili = 2013;
    kitap17->basimYili = 2007;
    kitap18->basimYili = 1982;
    kitap19->basimYili = 2019;
    kitap20->basimYili = 2006;

    kitap1->sayfaSayisi = 864;
    kitap2->sayfaSayisi = 348;
    kitap3->sayfaSayisi = 111;
    kitap4->sayfaSayisi = 183;
    kitap5->sayfaSayisi = 375;
    kitap6->sayfaSayisi = 494;
    kitap7->sayfaSayisi = 496;
    kitap8->sayfaSayisi = 481;
    kitap9->sayfaSayisi = 671;
    kitap10->sayfaSayisi = 130;
    kitap11->sayfaSayisi = 264;
    kitap12->sayfaSayisi = 214;
    kitap13->sayfaSayisi = 216;
    kitap14->sayfaSayisi = 541;
    kitap15->sayfaSayisi = 164;
    kitap16->sayfaSayisi = 280;
    kitap17->sayfaSayisi = 430;
    kitap18->sayfaSayisi = 120;
    kitap19->sayfaSayisi = 88;
    kitap20->sayfaSayisi = 208;

    return 0;
}