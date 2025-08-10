#include <iostream>

using namespace std;


class Samochod
{
    public:

    // atrybuty:
    string marka;
    string model;
    int rocznik;
    int przebieg;

    // metody:

    void wczytaj()
    {
    cout<<"DODAWANIE NOWEGO SAMOCHODU DO BAZY: "<<endl;
    cout<<"Podaj marke samochodu: ";
    cin>>marka;
    cout<<"Podaj model samochodu: ";
    cin>>model;
    cout<<"Podaj rocznik samochodu: ";
    cin>>rocznik;
    cout<<"Podaj przebieg samochodu: ";
    cin>>przebieg;
    }

    void wypisz()
    {
        if (marka=="porsche") cout<<" Model:"<<model<<" Rocznik:"<<rocznik<<" Przebieg:"<<przebieg<<" JAZDA Z KURWAMI ";
        else cout<<"Nieznany gatunek!";
    }



};


int main()
{
    Samochod porsche;
    porsche.wczytaj();
    porsche.wypisz();

    return 0;
}
