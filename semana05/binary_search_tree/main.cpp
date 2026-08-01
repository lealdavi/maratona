#include <bits/stdc++.h>
using namespace std;

typedef struct Node
{
    int valor;
    struct Node *left;
    struct Node *right;
} Node;

Node *criar(int data)
{
    Node *Novo = new Node;
    Novo->valor = data;
    Novo->left = NULL;
    Novo->right = NULL;
    return Novo;
}

Node *inserir(int data, Node *&N)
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

void pre_order(Node *N, vector<int> &v)
{
    if (!N)
        return;
    v.push_back(N->valor);
    pre_order(N->left, v);
    pre_order(N->right, v);
}

void in_order(Node *N, vector<int> &v)
{
    if (!N)
        return;
    in_order(N->left, v);
    v.push_back(N->valor);
    in_order(N->right, v);
}
void post_order(Node *N, vector<int> &v)
{
    if (!N)
        return;
    post_order(N->left, v);
    post_order(N->right, v);

    v.push_back(N->valor);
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

int main()
{
    int c, n, data;
    bool primeiro;

    Node *bst;
    bst = NULL;

    vector<int> pre, in, post;

    cin >> c;
    for (int i = 0; i < c; i++)
    {
        cin >> n;
        while (n--)
        {
            cin >> data;
            bst = inserir(data, bst);
        }
        pre_order(bst, pre);
        in_order(bst, in);
        post_order(bst, post);

        primeiro = true;

        cout << "Case " << i + 1 << ":" << endl;

        cout << "Pre.: ";
        for (int node : pre)
        {
            if (!primeiro)
                cout << " " << node;
            else
            {
                cout << node;
                primeiro = false;
            }
        }
        cout << endl;

        primeiro = true;

        cout << "In..: ";
        for (int node : in)
        {
            if (!primeiro)
                cout << " " << node;
            else
            {
                cout << node;
                primeiro = false;
            }
        }
        cout << endl;

        primeiro = true;

        cout << "Post: ";
        for (int node : post)
        {
            if (!primeiro)
                cout << " " << node;
            else
            {
                cout << node;
                primeiro = false;
            }
        }
        cout << endl;

        destroy(bst);

        pre.clear();
        in.clear();
        post.clear();

        cout << endl;
    }
}
