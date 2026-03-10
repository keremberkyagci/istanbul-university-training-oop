#include <iostream>
#include <string>
using namespace std;

class nokta{
private:
    int a;//sınıfın özel (private) veri üyesi : noktanın değeri
public:
    //genel erişime acık fonksiyon: 'a' veri uyesine deger atar
    void atama_yap(int sayi);
    //genel erişime açık fonksiyon: 'a' veri uyesinin değerini dondurur
    int goruntule();
};  
//atama yap fonksiyonun tnımı: parametre olarak gelen 'sayi' degeri a degerine ataniyor
void nokta :: atama_yap(int sayi){
    a = sayi;
}

//goruntule fonksiyonun tanımı : sınıfın 'a' uyesinin değerini 'cagrildigi zaman' gosterir
int nokta :: goruntule(){
    return a;
}
int main(){
    //iki adet nokta sınfına ait nesne oluşturuoyurz.
    nokta nokta1,nokta2;
    //nokta1 nesnesine 1 değeri atanıyor
    nokta1.atama_yap(1);
    //nokta2 nokta1'in kopyası olarak atnıyor
    //c++ da sınıflarda derleyici tarafından otomatik olarak üretilen
    //kopyalama ataması (coppy assignment) burada devreye girer
    nokta2 = nokta1;

    //her iki nesne içeriğini ekrana yazdıralım
    cout<<nokta1.goruntule()<<endl;
    cout<<nokta2.goruntule()<<endl;
    return 0;
}
