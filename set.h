#pragma once
#include "slist.h"
#include "massiv.h"
#include <cstddef>

constexpr std::size_t SET_BUCKETS = 17;

struct Set {
    SList buckets[SET_BUCKETS];   // вместо vector<SList>
    std::size_t n = 0;
};

bool setAdd(Set& set, int value);
bool setDel(Set& set, int value);
bool setAt(const Set& set, int value);
void setValues(const Set& set, Array& values);
void setClear(Set& set);
