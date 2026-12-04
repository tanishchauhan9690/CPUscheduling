#include <stdio.h>
int main()
{
    int n, tq, i, time = 0, completed = 0;
    int at[20], bt[20], rem[20], ct[20];
    int tat[20], wt[20], added[20] = {0};
    int queue[1000], front = 0, rear = 0;
    int total_wt = 0, total_tat = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter arrival time and burst time of P%d: ", i + 1);
        scanf("%d %d", &at[i], &bt[i]);
        rem[i] = bt[i];
    }

    printf("Enter time quantum: ");
    scanf("%d", &tq);

    if (n <= 0 || n > 20 || tq <= 0) {
        printf("Invalid input. Use 1 to 20 processes and a positive quantum.\\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        if (at[i] <= time) {
            queue[rear++] = i;
            added[i] = 1;
        }
    }

    while (completed < n) {
        if (front == rear) {
            int next = -1;
            for (i = 0; i < n; i++) {
                if (!added[i] && (next == -1 || at[i] < at[next]))
                    next = i;
            }
            if (next == -1)
                break;

            time = at[next];
            for (i = 0; i < n; i++) {
                if (!added[i] && at[i] <= time) {
                    queue[rear++] = i;
                    added[i] = 1;
                }
            }
        }

        int p = queue[front++];
        int run = (rem[p] < tq) ? rem[p] : tq;

        time += run;
        rem[p] -= run;

        for (i = 0; i < n; i++) {
            if (!added[i] && at[i] <= time) {
                queue[rear++] = i;
                added[i] = 1;
            }
        }

        if (rem[p] > 0) {
            queue[rear++] = p;
        } else {
            ct[p] = time;
            completed++;
        }
    }

    printf("\\nProcess\\tAT\\tBT\\tCT\\tTAT\\tWT\\n");
    for (i = 0; i < n; i++) {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
        total_tat += tat[i];
        total_wt += wt[i];

        printf("P%d\\t%d\\t%d\\t%d\\t%d\\t%d\\n",i + 1, at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    printf("\\nAverage Turnaround Time = %.2f",(float)total_tat / n);
    printf("\\nAverage Waiting Time = %.2f\\n",(float)total_wt / n);
    return 0;
}
