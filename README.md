# AI Study Assistant (C++)

## Problem
Students often struggle to find relevant information quickly in large study notes and documents.

## Solution
This project implements a simple AI-based semantic search system that retrieves relevant answers from stored knowledge using vector similarity.

## Technologies Used
- C++
- Vector Representation
- Cosine Similarity

## How It Works
1. User enters a question
2. System converts query into a vector
3. All stored sentences are converted to vectors
4. Cosine similarity is calculated
5. Most similar sentence is returned

## How to Run

Compile:

g++ main.cpp search.cpp -o assistant

Run:

./assistant

## Example

Question:
What is DNS?

Answer:
DNS converts domain names into IP addresses.