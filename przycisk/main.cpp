#include <iostream>

using namespace std;

class Przycisk
{
private:
    int szerokosc;
    int wysokosc;
    string napis;
public:
    Przycisk (string n, int s, int w)
    {
        if (napis =="" || s<=0 || w=0) cout<<"ERROR!";
        else
        { napis = n; szerokosc = s; wysokosc = w;}
    }
};

int main()
{
    Przycisk p1(100,25,"OK");



    return 0;
}
