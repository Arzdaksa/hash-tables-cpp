#include <iostream>
#include "hash_data.h"
#include <string>
#include "HashTable_openAdressing.h"

using namespace std;

int HashTable_openAdressing::insert(int key, string data)
{
    for (int tries = 0; tries < m; tries++)
    {
        int index = hash(key, tries);
        if (table[index].getKey() == key)
        {
            cout << "-1" << endl;
            return -1;
        }

        if (table[index].isEmpty())
        {
            table[index] = hash_data(key, data);
            ++userNum;

            int realTries = tries + 1;
            totalInsertTries += realTries;

            if (realTries > maxInsert_tries)
                maxInsert_tries = realTries;

            cout << realTries << endl;
            return realTries;
        }
    }
    cout << "-1" << endl;
    return -1;
}

int HashTable_openAdressing::find(int key)
{
    for (int tries = 0; tries < m; tries++)
    {
        int index = hash(key, tries);

        if (table[index].isEmpty())
        {
            cout << "Not found" << endl;
            return tries + 1;
        }

        if (table[index].getKey() == key)
        {
            cout << "(" << key << ", " << table[index].getData() << ")" << endl;
            return tries + 1;
        }
    }

    cout << "Not found" << endl;
    return m;
}

void HashTable_openAdressing::display()
{
    for (int i = 0; i < m; i++)
    {
        if (!table[i].isEmpty())
        {
            cout << i << ": " << "(" << table[i].getKey() << ", " << table[i].getData() << ")" << endl;
        }
    }
}

