using namespace std;
#include <iostream>

int raznone(int a) 
{
    return a - 1;
    
}
int main()
{
    int (*func)(int) = raznone;
    int a;
    int b;
    cout << "Vvedite pervoe chislo: ";
    cin >> a;
    cout << "Vvedite vtoroe chislo: ";
    cin >> b;
    int* itog1 = &a;
    int* itog2 = &b;
    *itog1 = func(a);
    *itog2 = func(b);
    

    cout << "Pervoe chislo: " << a << " Second chislo: " << b << endl;
}

