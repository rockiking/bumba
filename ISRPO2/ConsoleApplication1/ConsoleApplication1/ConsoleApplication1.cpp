using namespace std;
#include <iostream>

int raznost(int a,int b)
{
    return a - b;
};
int summa(int a, int b)
{
    return  a + b;
};
int main()
{
    int (*func1)(int, int) = raznost;
    int(*func2)(int, int) = summa;
    int a;
    int b;

    cout << "Vvedite pervoe chislo: ";
    cin >> a;
    cout << "Vvedite vtoroe chislo: ";
    cin >> b;
    int c = a;
    int* itog1 = &a;
    int* itog2 = &b;
    *itog1 = func1(a,b);
    *itog2 = func2(c,b);

    cout << "Raznost: " << a << " Summa: " << b << endl;
}


