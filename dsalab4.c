#include <iostream>
#include <queue>
#include <vector>
using namespace std;

struct Job {
    string name;
    int numPages;

    Job(string n, int p) : name(n), numPages(p) {}

    // Comparison operator for sorting based on number of pages (shortest job has higher priority)
    bool operator<(const Job& other) const {
        return numPages > other.numPages;
    }
};

int main() {
    // Create a priority queue (min-heap) of jobs
    priority_queue<Job> pq;

    // Insert jobs into the priority queue
    pq.push(Job("J1", 70));
    pq.push(Job("J2", 50));
    pq.push(Job("J3", 30));
    pq.push(Job("J4", 20));

    // Process jobs based on priority (shortest job first)
    while (!pq.empty()) {
        Job currentJob = pq.top();
        pq.pop();
        cout << "Printing Job " << currentJob.name << " with " << currentJob.numPages << " pages." << endl;
    }

    return 0;
}
