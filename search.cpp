#include "search.h"
#include "vector_utils.h"

#include <fstream>
#include <vector>
#include <string>
#include <cmath>
#include <cctype>

using namespace std;

/* Convert text into vector */
vector<double> textToVector(string text)
{
    vector<double> vec(26,0);

    for(char c : text)
    {
        if(isalpha(c))
        {
            c = tolower(c);
            vec[c - 'a']++;
        }
    }

    return vec;
}

/* Cosine similarity */
double cosineSimilarity(vector<double> a, vector<double> b)
{
    double dot = 0;
    double normA = 0;
    double normB = 0;

    for(int i = 0; i < a.size(); i++)
    {
        dot += a[i] * b[i];
        normA += a[i] * a[i];
        normB += b[i] * b[i];
    }

    return dot / (sqrt(normA) * sqrt(normB) + 1e-9);
}

/* Search best matching sentence */
string searchBestMatch(string query)
{
    ifstream file("data.txt");

    vector<string> documents;
    string line;

    while(getline(file,line))
    {
        if(line.length() > 5)
        {
            documents.push_back(line);
        }
    }

    vector<double> queryVector = textToVector(query);

    double bestScore = -1;
    string bestDoc = "No answer found.";

    for(string doc : documents)
    {
        vector<double> docVector = textToVector(doc);

        double score = cosineSimilarity(queryVector, docVector);

        if(score > bestScore)
        {
            bestScore = score;
            bestDoc = doc;
        }
    }

    return bestDoc;
}