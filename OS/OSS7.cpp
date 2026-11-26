//Write a program to implement Priority (Primitive and Non-primitive) CPU Scheduling Algorithm
//1. Non-Preemptive Priority Scheduling
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    int bt[10], p[10], wt[10], tat[10];

    for (int i = 0; i < n; i++) {
        cout << "Enter Burst Time and Priority: ";
        cin >> bt[i] >> p[i];
    }

    // Sorting according to priority
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (p[i] > p[j]) {
                swap(p[i], p[j]);
                swap(bt[i], bt[j]);
            }
        }
    }

    wt[0] = 0;

    for (int i = 1; i < n; i++) {
        wt[i] = wt[i-1] + bt[i-1];
    }

    float avgWT = 0, avgTAT = 0;

    cout << "\nBT\tPriority\tWT\tTAT\n";

    for (int i = 0; i < n; i++) {
        tat[i] = bt[i] + wt[i];

        avgWT += wt[i];
        avgTAT += tat[i];

        cout << bt[i] << "\t" << p[i] << "\t\t"
             << wt[i] << "\t" << tat[i] << endl;
    }

    cout << "\nAverage Waiting Time = " << avgWT/n;
    cout << "\nAverage Turnaround Time = " << avgTAT/n;

    return 0;
}


//2. Preemptive Priority Scheduling
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    int at[10], bt[10], rt[10], p[10];
    int wt[10] = {0}, tat[10], ct[10];

    for (int i = 0; i < n; i++) {
        cout << "Enter Arrival Time, Burst Time and Priority: ";
        cin >> at[i] >> bt[i] >> p[i];
        rt[i] = bt[i];
    }

    int time = 0, count = 0;

    while (count < n) {
        int pos = -1;
        int minP = 999;

        for (int i = 0; i < n; i++) {
            if (at[i] <= time && rt[i] > 0 && p[i] < minP) {
                minP = p[i];
                pos = i;
            }
        }

        if (pos == -1) {
            time++;
            continue;
        }

        rt[pos]--;
        time++;

        if (rt[pos] == 0) {
            count++;
            ct[pos] = time;
        }
    }

    float avgWT = 0, avgTAT = 0;

    cout << "\nProcess\tWT\tTAT\n";

    for (int i = 0; i < n; i++) {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        avgWT += wt[i];
        avgTAT += tat[i];

        cout << "P" << i+1 << "\t"
             << wt[i] << "\t" << tat[i] << endl;
    }

    cout << "\nAverage Waiting Time = " << avgWT/n;
    cout << "\nAverage Turnaround Time = " << avgTAT/n;

    return 0;
}
