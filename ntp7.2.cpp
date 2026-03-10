//bileşim örneği araba-motor-tekerlek
#include<string>

class Motor{
public:
    Motor(int bg = 90); // beygir gücü
    void calistir() const ;    
private:
    int beygirGucu;
};

class Tekerlek{
public:
    Tekerlek(int c=16); //cap
    void don() const ;
private:
    int cap;
};  

class Araba{
public:
    Araba(const std::string& marka,int bg );
    void sur() const;
private:
    std::string& marka;
    Motor motor;//bileşim : araba has a motor
    Tekerlek tekerlek[4];//bileşim: araba has a 4 tekerlek

};
