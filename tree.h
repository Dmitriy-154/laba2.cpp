#pragma once
#include <string>
#include <cstddef>

struct TNode { std::string key; TNode *left, *right; };
struct CBTree { TNode* root = nullptr; };

// Возвращает массив указателей на узлы (обход in-order).
// Память освобождать вызывающему: delete[] result;
TNode** treeNodes(const CBTree& tree, std::size_t& count);

void treeInsert(CBTree& tree, const std::string& key);
bool treeContains(const CBTree& tree, const std::string& key);
void treeClear(CBTree& tree);
