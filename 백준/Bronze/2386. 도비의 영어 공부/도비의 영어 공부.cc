#include <iostream>
#include <string>
#include <sstream>

using namespace std;

int main()
{
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    while (true)
    {
        string line;
        getline(cin, line);
        stringstream ss(line);
        
        char c;
        string word;
        int cnt = 0;
        ss >> c;
        if (c == '#')
        {
            break;
        }
        cout << c << " ";
        while (ss >> word)
        {
            for (char& wc : word)
            {
                if (tolower(wc) == c)
                    cnt++;
            }
        }
        cout << cnt << "\n";
    }
    return 0;
}