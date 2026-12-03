#include <iostream>
using namespace std;

struct Pair
{
    int first;       // Калорійність для 100г продукту
    double second;   // Маса продукту кг

    void Init(int f, double s)
    {
        if (f > 0 && s > 0)
        {
            first = f;
            second = s;
        }
        else
        {
            first = 100;
            second = 1.0;
            cout << " incorrect importance!\n";
        }
    }
    void Read()
    {
        int f;
        double s;

        cout << "enter amount of calories in 100g of product: ";
        cin >> f;
        cout << "enter the weight of product in kg: ";
        cin >> s;

        Init(f, s);
    }
    void Display()
    {
        cout << "\ncalories in 100g of product: "
            << first << " calories\n";
        cout << "weight of product: "
            << second << " kg\n";
    }
    double power()
    {
        return first * second * 10;
    }
};
int main()
{
    Pair product;

    product.Read();
    product.Display();

    cout << "Total calories in the product: "
        << product.power() << " \n";

    return 0;
}