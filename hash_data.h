#pragma once
#include <string>
#include<iostream>

using namespace std;

class hash_data
{
private:
    int key;
    string data;

public:
    hash_data() : key(-1), data("")
    {}

    hash_data(int _key, string _data) : key(_key), data(_data)
    {}

    int getKey() const
    {
        return key;
    }

    string getData()
    {
        return data;
    }

    bool isEmpty() const
    {
        return (key == -1);
    }
};