

#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <climits>
using namespace std;

int a[20][20], n;

void BFS(int s)
{
    bool visited[20] = {false};
    queue<int> q;

    visited[s] = true;
    q.push(s);

    cout << "BFS: ";

    while (!q.empty())
    {
        int u = q.front();
        q.pop();

        cout << u << " ";

        for (int v = 0; v < n; v++)
        {
            if (a[u][v] > 0 && !visited[v])
            {
                visited[v] = true;
                q.push(v);
            }
        }
    }

    cout << endl;
}

void DFS(int s, bool visited[])
{
    visited[s] = true;
    cout << s << " ";

    for (int i = 0; i < n; i++)
    {
        if (a[s][i] > 0 && !visited[i])
            DFS(i, visited);
    }
}

struct Edge
{
    int u, v, w;
};

bool compareEdges(Edge x, Edge y)
{
    return x.w < y.w;
}

int findParent(int parent[], int x)
{
    if (parent[x] == x)
        return x;

    return findParent(parent, parent[x]);
}

void Kruskal()
{
    vector<Edge> e;

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i][j] > 0)
            {
                Edge temp;
                temp.u = i;
                temp.v = j;
                temp.w = a[i][j];

                e.push_back(temp);
            }
        }
    }

    sort(e.begin(), e.end(), compareEdges);

    int parent[20];

    for (int i = 0; i < n; i++)
        parent[i] = i;

    int cost = 0;
    int count = 0;

    cout << "Kruskal MST:\n";

    for (int i = 0; i < (int)e.size(); i++)
    {
        int x = findParent(parent, e[i].u);
        int y = findParent(parent, e[i].v);

        if (x != y)
        {
            cout << e[i].u << " - " << e[i].v
                 << " : " << e[i].w << endl;

            parent[x] = y;
            cost += e[i].w;
            count++;
        }

        if (count == n - 1)
            break;
    }

    if (count != n - 1)
        cout << "Graph is disconnected.\n";
    else
        cout << "Minimum Cost: " << cost << endl;
}

void Prim()
{
    int key[20], parent[20];
    bool visited[20] = {false};

    for (int i = 0; i < n; i++)
    {
        key[i] = INT_MAX;
        parent[i] = -1;
    }

    key[0] = 0;

    for (int count = 0; count < n; count++)
    {
        int u = -1;

        for (int i = 0; i < n; i++)
        {
            if (!visited[i] &&
                (u == -1 || key[i] < key[u]))
                u = i;
        }

        if (u == -1 || key[u] == INT_MAX)
        {
            cout << "Graph is disconnected.\n";
            return;
        }

        visited[u] = true;

        for (int v = 0; v < n; v++)
        {
            if (a[u][v] > 0 && !visited[v] &&
                a[u][v] < key[v])
            {
                key[v] = a[u][v];
                parent[v] = u;
            }
        }
    }

    int cost = 0;

    cout << "Prim MST:\n";

    for (int i = 1; i < n; i++)
    {
        cout << parent[i] << " - " << i
             << " : " << key[i] << endl;

        cost += key[i];
    }

    cout << "Minimum Cost: " << cost << endl;
}

void Dijkstra(int s)
{
    int dist[20];
    bool visited[20] = {false};

    for (int i = 0; i < n; i++)
        dist[i] = INT_MAX;

    dist[s] = 0;

    for (int count = 0; count < n; count++)
    {
        int u = -1;

        for (int i = 0; i < n; i++)
        {
            if (!visited[i] &&
                (u == -1 || dist[i] < dist[u]))
                u = i;
        }

        if (u == -1 || dist[u] == INT_MAX)
            break;

        visited[u] = true;

        for (int v = 0; v < n; v++)
        {
            if (a[u][v] > 0 && !visited[v] &&
                dist[u] + a[u][v] < dist[v])
            {
                dist[v] = dist[u] + a[u][v];
            }
        }
    }

    cout << "Shortest distances from " << s << ":\n";

    for (int i = 0; i < n; i++)
    {
        cout << s << " to " << i << " = ";

        if (dist[i] == INT_MAX)
            cout << "Unreachable";
        else
            cout << dist[i];

        cout << endl;
    }
}

int main()
{
    int ch, s;

    cout << "Enter number of vertices: ";
    cin >> n;

    if (n < 1 || n > 20)
    {
        cout << "Invalid number of vertices";
        return 0;
    }

    cout << "Enter adjacency matrix:\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            cin >> a[i][j];
    }

    do
    {
        cout << "\n\n1. BFS";
        cout << "\n2. DFS";
        cout << "\n3. Kruskal";
        cout << "\n4. Prim";
        cout << "\n5. Dijkstra";
        cout << "\n6. Exit";
        cout << "\nEnter choice: ";
        cin >> ch;

        switch (ch)
        {
            case 1:
                cout << "Enter starting vertex: ";
                cin >> s;

                if (s >= 0 && s < n)
                    BFS(s);
                else
                    cout << "Invalid vertex";
                break;

            case 2:
            {
                cout << "Enter starting vertex: ";
                cin >> s;

                if (s >= 0 && s < n)
                {
                    bool visited[20] = {false};

                    cout << "DFS: ";
                    DFS(s, visited);
                    cout << endl;
                }
                else
                    cout << "Invalid vertex";
                break;
            }

            case 3:
                Kruskal();
                break;

            case 4:
                Prim();
                break;

            case 5:
                cout << "Enter source vertex: ";
                cin >> s;

                if (s >= 0 && s < n)
                    Dijkstra(s);
                else
                    cout << "Invalid vertex";
                break;

            case 6:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice";
        }

    } while (ch != 6);

    return 0;
}

