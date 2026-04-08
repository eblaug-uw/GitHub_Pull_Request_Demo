#include <iostream>
#include <cstdlib>

using namespace std;

long long catalan(int n)
{
    if (n == 0)
    {
        return 1;
    }

    long long result = 0;
    for (int i = 0; i < n; ++i)
    {
        result += catalan(i) * catalan(n - 1 - i);
    }
    return result;
}

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        return 1;
    }

    int n = atoi(argv[1]);

    if (n < 0)
    {
        cerr << "Error: n must be non-negative" << endl;
        return 1;
    }

    cout << catalan(n) << endl;
    return 0;
}