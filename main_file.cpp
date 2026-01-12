#include <iostream>
#include <vector>
#include <list>
#include <string>

using namespace std;

class hash_data
{
private:
    int key;
    string data;
public:
    hash_data(int _key, string _data) : key(_key), data(_data)
    {}

    int getKey()
    {
        return key;
    }

    string getData()
    {
        return data;
    }
};

class HashTable {
private:
    int m;
    int userNum;
    int maxList_len;
    vector<list<hash_data>> table;

    int hash(int key) {
        int h = 0;
        h = key % m;
        return h;
    }

public:
    HashTable(int size) : m(size), table(size)
    {
        userNum = 0;
        maxList_len = 0;
    }

    void insert(int key, string data)
    {
        int index = hash(key);
        table[index].push_back(hash_data(key, data));
        ++userNum;

        int currentLength = table[index].size();
        if (currentLength > maxList_len) {
            maxList_len = currentLength;
        }
    }

    int find(int key)
    {
        int index = hash(key);
        list keyList = table[index];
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
        cout << "User not found!" << endl;
        return dataIndex;
    }

    int size()
    {
        return userNum;
    }

    int Max_Length()
    {
        return maxList_len;
    }

    double Average_Length() const
    {
        if (m == 0)
            return 0.0;

        return static_cast<double>(userNum) / m;
    }
};


int main()
{
    HashTable tab(5);
    tab.insert(1, "arz");
    tab.insert(2, "hussam");
    tab.insert(6, "adel");

    cout << tab.size() << endl;
    cout << tab.find(6) << endl;

    return 0;
}