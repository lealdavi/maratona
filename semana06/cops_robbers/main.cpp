#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>> &mat, vector<vector<bool>> &visitados, int row,
         int column)
{
    visitados[row][column] = true;
    if (mat[row][column] == 1)
        return;

    if ((row + 1 < 5) && !visitados[row + 1][column] &&
        mat[row + 1][column] == 0)
        dfs(mat, visitados, row + 1, column);
    if ((column + 1 < 5) && !visitados[row][column + 1] &&
        mat[row][column + 1] == 0)
        dfs(mat, visitados, row, column + 1);
    if ((column - 1 >= 0) && !visitados[row][column - 1] &&
        mat[row][column - 1] == 0)
        dfs(mat, visitados, row, column - 1);
    if ((row - 1) >= 0 && !visitados[row - 1][column] &&
        mat[row - 1][column] == 0)
        dfs(mat, visitados, row - 1, column);
}

int main()
{
    vector<vector<int>> v(5, vector<int>(5));
    vector<vector<bool>> visitados(5, vector<bool>(5, false));

    int T;
    cin >> T;
    while (T--)
    {
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cin >> v[i][j];
            }
        }

        dfs(v, visitados, 0, 0);

        string out = visitados[4][4] ? "COPS" : "ROBBERS";

        cout << out;

        cout << endl;

        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
                visitados[i][j] = false;
        }
    }
}
