#pragma once
#include<vector>
#include<list>
#include"hash_data.h"

using namespace std;

class HashTable_chaining {
private:
    int m;
    int userNum;
    int maxList_len;
    vector<list<hash_data>> table;

    int hash(int key) const
    {
        int h = key % m;
        return h;
    }

public:
    HashTable_chaining(int size) : m(size), table(size)
    {
        userNum = 0;
        maxList_len = 0;
    }

    int insert(int key, string data);
    int find(int key);

    int size() const
    {
        return userNum;
    }

    int Max_Length() const
    {
        return maxList_len;
    }

    double Average_Length() const
    {
        if (m == 0)
            return 0.0;

        return static_cast<double>(userNum) / m;
    }

    void display()
    {
        int i = 0;
        for (list<hash_data> d : table)
        {
            cout << to_string(i);
            if (!d.empty())
            {
                for (hash_data user : d)
                {
                    cout << "-> (" << user.getKey() << ", " << user.getData() << ") ";
                }
            }
            cout << endl;
            ++i;
        }
    }
};
