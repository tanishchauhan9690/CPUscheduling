#include <stdio.h>
#include <stdbool.h>
#include <limits.h>

// Structure to store process details
struct Process {
    int pid;             // Process ID
    int arrival_time;    // Arrival Time
    int burst_time;      // Burst Time
    int remaining_time;  // Remaining Burst Time
    int completion_time; // Completion Time
    int turnaround_time; // Turnaround Time
    int waiting_time;    // Waiting Time
};

int main() {
    int n;
    float total_tat = 0, total_wt = 0;

    printf("Enter the number of processes: ");
    scanf("%d", &n);

    struct Process proc[n];

    for (int i = 0; i < n; i++) {
        proc[i].pid = i + 1;
        printf("Enter Arrival Time and Burst Time for Process P%d: ", proc[i].pid);
        scanf("%d %d", &proc[i].arrival_time, &proc[i].burst_time);
        proc[i].remaining_time = proc[i].burst_time; // Initialize remaining time
    }

    int completed = 0;
    int current_time = 0;
    int min_remaining = INT_MAX;
    int shortest_index = -1;
    bool found = false;

    while (completed != n) {
        min_remaining = INT_MAX;
        shortest_index = -1;
        found = false;

        for (int i = 0; i < n; i++) {
            if (proc[i].arrival_time <= current_time && proc[i].remaining_time > 0) {
                if (proc[i].remaining_time < min_remaining) {
                    min_remaining = proc[i].remaining_time;
                    shortest_index = i;
                    found = true;
                }
                else if (proc[i].remaining_time == min_remaining) {
                    if (proc[i].arrival_time < proc[shortest_index].arrival_time) {
                        shortest_index = i;
                    }
                }
            }
        }

        if (!found) {
            current_time++;
            continue;
        }

        proc[shortest_index].remaining_time--;

        if (proc[shortest_index].remaining_time == 0) {
            completed++;
            proc[shortest_index].completion_time = current_time + 1;
            
            proc[shortest_index].turnaround_time = proc[shortest_index].completion_time - proc[shortest_index].arrival_time;
            
            proc[shortest_index].waiting_time = proc[shortest_index].turnaround_time - proc[shortest_index].burst_time;

            total_tat += proc[shortest_index].turnaround_time;
            total_wt += proc[shortest_index].waiting_time;
        }

        current_time++;
    }

    
    printf("\n%-5s %-12s %-10s %-15s %-15s %-12s\n", "PID", "Arrival Time", "Burst Time", "Completion Time", "Turnaround Time", "Waiting Time");
    for (int i = 0; i < n; i++) {
        printf("P%-4d %-12d %-10d %-15d %-15d %-12d\n", proc[i].pid, proc[i].arrival_time, proc[i].burst_time, proc[i].completion_time, proc[i].turnaround_time, proc[i].waiting_time);
    }

    printf("\nAverage Turnaround Time = %.2f", total_tat / n);
    printf("\nAverage Waiting Time = %.2f\n", total_wt / n);

    return 0;
}
