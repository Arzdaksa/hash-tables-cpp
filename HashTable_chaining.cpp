#include "HashTable_chaining.h"
#include <iostream>
#include <string>

using namespace std;

int HashTable_chaining::insert(int key, string data)
{
    int index = hash(key);
    
    for (hash_data d : table[index])
    {
        if (d.getKey() == key)
        {
            return -1;
        }
    }

    table[index].push_back(hash_data(key, data));
    ++userNum;

    int currentLength = table[index].size();
    if (currentLength > maxList_len) {
        maxList_len = currentLength;
    }

    return currentLength - 1;
}

int HashTable_chaining::find(int key)
{
    int index = hash(key);
    list<hash_data> keyList = table[index];

    int dataIndex = 0;
    for (hash_data user : keyList)
    {
        if (user.getKey() == key)
        {
            cout << "(" << to_string(key) << ", " << user.getData() << ")" << endl;
            return dataIndex;
        }
        ++dataIndex;
    }
    cout << "Not found" << endl;
    return dataIndex;
}
