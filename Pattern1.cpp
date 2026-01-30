#include <iostream>
using namespace std;
int main()
{
    int i, j, n = 5;
    // outer loop for rows
    for (i = 1; i <= n; i++)
    {
        // inner loop for colummn
        for (j = 1; j <= n; j++)
        {
            cout << j;
        }
        cout << endl;
    }
    return 0;
}
