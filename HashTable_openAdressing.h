#pragma once
#include <vector>
#include <iostream>
#include "hash_data.h"

using namespace std;

class HashTable_openAdressing
{
    int m;
    int userNum;
    int maxInsert_tries;
    int totalInsertTries;
    vector<hash_data> table;

    int hash(int key, int tries) const
    {
        int h = (key % m + tries) % m;
        return h;
    }

public:
    HashTable_openAdressing(int size) : m(size), table(size)
    {
        userNum = 0;
        maxInsert_tries = 0;
        totalInsertTries = 0;
    }

    int insert(int key, string data);
    int find(int key);
    void display();

    int size() const
    {
        return userNum;
    }

    int Max_Length() const
    {
        return maxInsert_tries;
    }

    double Average_Length() const
    {
        if (userNum == 0)
            return 0;

        return static_cast<double>(totalInsertTries) / userNum;
    }
};