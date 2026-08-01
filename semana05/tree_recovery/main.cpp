#include <bits/stdc++.h>
#include <memory>
using namespace std;

typedef struct Node
{
    char valor;
    struct Node *left;
    struct Node *right;
} Node;

Node *criar(char data)
{
    Node *Novo = new Node;
    Novo->valor = data;
    Novo->left = NULL;
    Novo->right = NULL;
    return Novo;
}

Node *inserir(char data, Node *&N)
{
    if (!N)
        return criar(data);
    if (data < N->valor)
    {
        N->left = inserir(data, N->left);
    }
    else
    {
        N->right = inserir(data, N->right);
    }
    return N;
}

void destroy(Node *&N)
{
    if (!N)
        return;

    destroy(N->left);
    destroy(N->right);

    delete N;

    N = NULL;
}

void post_order(Node *N, vector<char> &v)
{
    if (!N)
        return;
    post_order(N->left, v);
    post_order(N->right, v);

    v.push_back(N->valor);
}

void reconstruct(Node *&N, string in, string pre)
{
    if (pre.empty())
        return;

    N = criar(pre[0]);

    string left_in, left_pre, right_in, right_pre;

    int pos = in.find(pre[0]);

    left_in = in.substr(0, pos);
    left_pre = pre.substr(1, pos);

    right_in = in.substr(pos + 1);
    right_pre = pre.substr(pos + 1);

    reconstruct(N->left, left_in, left_pre);

    reconstruct(N->right, right_in, right_pre);
}

int main()
{
    string in, pre;
    vector<char> post;

    Node *bt = new Node;
    bt = NULL;

    while (cin >> pre >> in)
    {
        reconstruct(bt, in, pre);
        post_order(bt, post);

        for (char node : post)
        {
            cout << node;
        }
        cout << endl;

        post.clear();
        destroy(bt);
    }
}
