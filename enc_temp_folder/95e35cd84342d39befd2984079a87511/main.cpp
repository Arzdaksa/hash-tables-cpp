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

class HashTable_chaining {
private:
    int m;
    int userNum;
    int maxList_len;
    vector<list<hash_data>> table;

    int hash(int key) const
    {
        int h = 0;
        h = key % m;
        return h;
    }

public:
    HashTable_chaining(int size) : m(size), table(size)
    {
        userNum = 0;
        maxList_len = 0;
    }

    int insert(int key, string data)
    {
        int index = hash(key);
        bool checkExist = !(table[index].size() > find(key)); //if exist -> true, if NOT exist -> false

        if (checkExist)
        {
            cout << "-1" << endl;
            return -1;
        }
        else
        {
            table[index].push_back(hash_data(key, data));
            ++userNum;
        }

        int currentLength = table[index].size();
        if (currentLength > maxList_len) {
            maxList_len = currentLength;
        }

        cout << to_string(currentLength - 1) << endl;
        return currentLength - 1;
    }

    int find(int key)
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
        cout << "User not found!" << endl;
        return dataIndex;
    }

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

    int insert(int key, string data)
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

                cout << to_string(realTries) << endl;
                return realTries;
            }
        }
        cout << "-1" << endl;
        return -1;
    }

    int find(int key)
    {
        for (int tries = 0; tries < m; tries++)
        {
            int index = hash(key, tries);

            if (table[index].isEmpty())
            {
                cout << "Not found!" << endl;
                return tries + 1;
            }

            if (table[index].getKey() == key)
            {
                cout << "(" << key << ", " << table[index].getData() << ")" << endl;
                return tries + 1;
            }
        }

        cout << "Not found!" << endl;
        return m;
    }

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
            return 0.0;

        return static_cast<double>(totalInsertTries) / userNum;
    }
};


int main()
{
    string table_type;
    int table_size;
    int user_number;
    int seed;

    cin >> table_type >> table_size >> user_number >> seed;
    cout << endl;
    return 0;
}