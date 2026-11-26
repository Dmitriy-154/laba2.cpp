#pragma once
#include <string>
#include <cstddef>

struct Node {
    std::string key;
    int value;
    Node* next;
};

struct HashTable {
    Node** buckets = nullptr;   // массив списков (цепочки)
    std::size_t capacity = 0;   // размер массива
    std::size_t n = 0;          // сколько ключей
    unsigned int seed = 1;
    unsigned long long probes = 0, rebuilds = 0;
};

void hashInit(HashTable& t, std::size_t capacity, bool cuckoo = false);
void hashClear(HashTable& t);
void hashSet(HashTable& t, const std::string& key, int value);
bool hashGet(HashTable& t, const std::string& key, int& value);
bool hashDel(HashTable& t, const std::string& key);
