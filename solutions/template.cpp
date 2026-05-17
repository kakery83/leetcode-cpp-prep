// LeetCode C++ 刷题模板
// 使用方法：复制此文件，重命名为题号.cpp，在 Solution 中编写题解

#include <algorithm>
#include <array>
#include <deque>
#include <functional>
#include <iostream>
#include <limits>
#include <map>
#include <memory>
#include <numeric>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>
using namespace std;

// ===== 常用别名 =====
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;

// ===== 链表节点定义 =====
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// ===== 二叉树节点定义 =====
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

// ===== 并查集模板 =====
class UnionFind {
    vector<int> parent, rank_;
public:
    UnionFind(int n) {
        parent.resize(n);
        rank_.resize(n);
        iota(parent.begin(), parent.end(), 0);
    }
    int find(int x) {
        return parent[x] == x ? x : parent[x] = find(parent[x]);
    }
    bool unite(int x, int y) {
        int px = find(x), py = find(y);
        if (px == py) return false;
        if (rank_[px] < rank_[py]) swap(px, py);
        parent[py] = px;
        if (rank_[px] == rank_[py]) rank_[px]++;
        return true;
    }
    bool connected(int x, int y) {
        return find(x) == find(y);
    }
};

// ===== Trie 树模板（RAII 版本）=====
class TrieNode {
public:
    array<unique_ptr<TrieNode>, 26> children{};
    bool isEnd = false;
};

class Trie {
    unique_ptr<TrieNode> root;
public:
    Trie() : root(make_unique<TrieNode>()) {}

    void insert(const string& word) {
        TrieNode* node = root.get();
        for (char c : word) {
            int idx = c - 'a';
            if (!node->children[idx])
                node->children[idx] = make_unique<TrieNode>();
            node = node->children[idx].get();
        }
        node->isEnd = true;
    }

    bool search(const string& word) {
        TrieNode* node = root.get();
        for (char c : word) {
            int idx = c - 'a';
            if (!node->children[idx]) return false;
            node = node->children[idx].get();
        }
        return node->isEnd;
    }

    bool startsWith(const string& prefix) {
        TrieNode* node = root.get();
        for (char c : prefix) {
            int idx = c - 'a';
            if (!node->children[idx]) return false;
            node = node->children[idx].get();
        }
        return true;
    }
};

// ===== 解题区域 =====
class Solution {
public:
    // 在此处编写题解
};

// ===== 本地测试 =====
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    [[maybe_unused]] Solution sol;

    // 编写测试用例

    return 0;
}
