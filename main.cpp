#include "HashTable_chaining.h"
#include "HashTable_openAdressing.h"
#include <random>
#include <cstring>

using namespace std;

void input_error()
{
    cout << "wrong input" << endl;
}

int main()
{
    string table_type;
    int table_size;
    int user_number;
    int seed;

    cout << "Inserts:" << endl;
    cin >> table_type;

    cin >> table_size;

    cin >> user_number;

    cin >> seed;

    std::mt19937 rng(seed);

    if (table_size <= 0 || user_number < 0)
    {
        input_error();
        return 0;
    }

    if (strcmp(table_type.c_str(), "OpenAddressing") == 0)
    {
        //user picked open adressing table
        if (user_number > table_size)
        {
            input_error();
            return 0;
        }

        HashTable_openAdressing table(table_size);
        for (int i = 0; i < user_number; i++)
        {
            int key = rng() % 1000000;
            string data;
            cin >> data;

            data += to_string(key);
            table.insert(key, data);
        }

        cout << "Table size: " << table.size() << endl;
        cout << "Max tries: " << table.Max_Length() << endl;
        cout << "Average tries: " << table.Average_Length() << endl;
        table.find(100);

    }
    else if (strcmp(table_type.c_str(), "Chaining") == 0)
    {
        //user picked chaining table
        HashTable_chaining table(table_size);
        for (int i = 0; i < user_number; i++)
        {
            int key = rng() % 1000000;
            string data;
            cin >> data;

            //data += to_string(key);
            table.insert(key, data);
            cout << endl;
        }

        cout << "Size:" << endl << table.size() << endl;
        cout << "Max length:" << endl << table.Max_Length() << endl;
        cout << "Average length:" << endl << table.Average_Length() << endl;
        cout << "Find(100):" << endl << table.find(100) << endl;

    }
    else
    {
        input_error();
    }

    return 0;
}

