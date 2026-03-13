#include <iostream>
#include "search.h"

using namespace std;

int main()
{
    string query;

    cout << "=============================\n";
    cout << " AI Study Assistant (C++)\n";
    cout << " Type 'exit' to quit\n";
    cout << "=============================\n";

    while(true)
    {
        cout << "\nAsk a question: ";
        getline(cin, query);

        if(query == "exit")
        {
            cout << "Goodbye!\n";
            break;
        }

        string result = searchBestMatch(query);

        cout << "\nAnswer: " << result << "\n";
    }

    return 0;
}