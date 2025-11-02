#include <iostream>
#include<string>
using namespace std;
class Karakter{
    public:
        string adi;
        int can;
        int hiz;
        void ölme(){
            cout<<adi<<"Ölüyor"<<endl;
        }
        void vurma(){
            cout<<adi<<"Vurunca"<<endl;
        }  
};

int main()
{
    Karakter karakter1;
    Karakter karakter2;
    karakter1.adi="Steve ";
    karakter1.can=8000;
    karakter1.hiz=52;
    karakter2.adi="Koyun ";
    cout<<"Karakter 1:"<<karakter1.adi<<endl;
    cout<<"Karakter 2:"<<karakter2.adi<<endl;
    karakter1.vurma();
    karakter2.ölme();
    return 0;
}
