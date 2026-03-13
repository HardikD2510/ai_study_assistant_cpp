#ifndef VECTOR_UTILS_H
#define VECTOR_UTILS_H

#include <vector>
#include <string>

std::vector<double> textToVector(std::string text);
double cosineSimilarity(std::vector<double> a, std::vector<double> b);

#endif