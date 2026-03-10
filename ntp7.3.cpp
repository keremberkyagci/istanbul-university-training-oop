//kedi kopek bileşim falan fistan
#include <iostream>
#include <string>
using namespace std;

//ses sınıfı : bir ses ifadesi örn: miyav veya hav. saklar
class Ses{
private :
    string ifade;//örneğin miyav veya hav
public :
    //yapıcı fonksiyon
    Ses(string s):ifade(s){}
    //ses ifadesini ekrana yazdırıyor
    void yaz(){
        cout<<ifade<<endl;
    }
};

class Kedi{
private:
    string isim;
    Ses miyav; //bileşim : kedi bir ses nesnesine sahiptir
public:
    Kedi(string s):isim(s),miyav("Miyav"){}
    void yaz(){
        cout<<isim<<" ";
        miyav.yaz();//icindeki ses nesnesini yaz metoduna cagirir
    }
};

class Kopek{
private:
    string isim;
    Ses hav;//bileşim: kopek bir ses nesnesine sahiptir
public:
    Kopek(string s):isim(s),hav("hav"){}
    void yaz(){
    cout << isim <<" ";
    hav.yaz();
    }    
};

int main(){
    Kedi boncuk("boncuk");
    Kopek karabas ("karabas");

    boncuk.yaz();
    karabas.yaz();
    // Konsol penceresinin hemen kapanmaması için bir giriş bekle
    cout << "Press Enter to exit..." << endl;
    cin.get();
    return 0;
}