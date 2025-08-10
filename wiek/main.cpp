#include <iostream>

using namespace std;

int wiek;

int main()
{
    cout << "Ile masz lat? ";
    cin >> wiek;

    if (wiek < 18)
    {
        cout << "nie Jestes pelnoletni i nie mozesz zostac prezydentem" << endl;
    }
    else if ((wiek>=18) && (wiek<35))
    {
        cout << "Jestes pelnoletni i ale nie mozesz zostac prezydentem" << endl;
    }
    else
    {
        cout << "Jestes pelnoletni i mozesz zostac prezydentem" << endl;
    }
    if ((wiek < -1 ) && (wiek <=0))
    {
        cout <<"Jeszcze sie nie urodziles"<<endl;
    }

    return 0;
}
