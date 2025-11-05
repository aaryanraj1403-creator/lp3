#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Job {
    int id;       // Job ID
    int deadline; // Deadline of job
    int profit;   // Profit if job is done before or on deadline
};

// Comparator to sort jobs by descending profit
bool compare(Job a, Job b) {
    return a.profit > b.profit;
}

int main() {
    int n;
    cout << "Enter number of jobs: ";
    cin >> n;

    vector<Job> jobs(n);
    cout << "Enter job details (id deadline profit):\n";
    for (int i = 0; i < n; i++) {
        cin >> jobs[i].id >> jobs[i].deadline >> jobs[i].profit;
    }

    // Step 1: Sort jobs by profit in decreasing order
    sort(jobs.begin(), jobs.end(), compare);

    // Step 2: Find maximum deadline
    int maxDeadline = 0;
    for (auto &job : jobs)
        maxDeadline = max(maxDeadline, job.deadline);

    // Step 3: Create a time slot array
    vector<int> slot(maxDeadline + 1, -1); // -1 means empty slot

    int countJobs = 0, totalProfit = 0;

    // Step 4: Assign jobs to slots
    for (auto &job : jobs) {
        // Find a free slot from job.deadline down to 1
        for (int j = job.deadline; j > 0; j--) {
            if (slot[j] == -1) {
                slot[j] = job.id;
                countJobs++;
                totalProfit += job.profit;
                break;
            }
        }
    }

    // Step 5: Output result
    cout << "\nJobs scheduled: ";
    for (int i = 1; i <= maxDeadline; i++) {
        if (slot[i] != -1)
            cout << "J" << slot[i] << " ";
    }
    cout << "\nTotal number of jobs done: " << countJobs;
    cout << "\nTotal profit: " << totalProfit << endl;

    return 0;
}


// Enter number of jobs: 5
// Enter job details (id deadline profit):
// 1 2 100
// 2 1 19
// 3 2 27
// 4 1 25
// 5 3 15
