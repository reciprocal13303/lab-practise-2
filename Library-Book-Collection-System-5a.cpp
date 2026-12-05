#include <bits/stdc++.h>
using namespace std;

class BookCollection
{
private:
    int bookIds[10];

public:
    BookCollection()
    {
        for (int i = 0; i < 10; ++i)
        {
            bookIds[i] = 0;
        }
    }

    int &operator[](int index)
    {
        if (index < 0 || index >= 10)
        {
            throw out_of_range("Index out of valid range (0-9)");
        }
        return bookIds[index];
    }

    const int &operator[](int index) const
    {
        if (index < 0 || index >= 10)
        {
            throw out_of_range("Index out of valid range (0-9)");
        }
        return bookIds[index];
        
    }
};
int main()
{
    BookCollection library;
    try
    {
        library[0] = 1001;
        library[3] = 1042;
        library[9] = 1099;
        cout << "5(a) Book IDs -> [0]: " << library[0]
             << ", [3]: " << library[3]
             << ", [9]: " << library[9] << endl;
    }
    catch (const out_of_range &e)
    {
        cout << " 5(a) Error: " << e.what() << endl;
    }

    return 0;
}