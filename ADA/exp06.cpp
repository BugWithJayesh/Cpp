#include <bits/stdc++.h>
using namespace std;

// Fixed parameter declaration order and syntax
int minComputation(int size, int files[])
{
    // Min-heap priority queue
    priority_queue<int, vector<int>, greater<int>> pq;

    for (int i = 0; i < size; i++)
    {
        pq.push(files[i]); // Fixed missing index variable 'i'
    }

    int count = 0;

    while (pq.size() > 1)
    {
        int first_smallest = pq.top();
        pq.pop();
        int second_smallest = pq.top();
        pq.pop();

        int temp = first_smallest + second_smallest;

        count += temp;

        pq.push(temp);
    }
    return count;
}

int main()
{
    int a = 6; // Fixed missing variable name 'n'

    int files[] = {2, 3, 4, 5, 6, 7};
    
    // Fixed string literal concatenation and missing variable name
    cout << "Minimum Computation: " << minComputation(a, files) << endl;

    return 0;
}
