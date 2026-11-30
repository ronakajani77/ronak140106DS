https://www.codechef.com/practice/course/stacks-and-queues-new/STACKQUE06/problems/BBXJG01

#include <stdio.h>
#include <string.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--)
    {
        int n;
        scanf("%d", &n);

        int q1[105], q2[105];
        int f1 = 0, r1 = 0; 
        for (int i = 0; i < n; i++)
        {
            char op[10];
            scanf("%s", op);

            if (strcmp(op, "push") == 0)
            {
                int x;
                scanf("%d", &x);

                int f2 = 0, r2 = 0;
                q2[r2++] = x; 

                
                while (f1 < r1)
                {
                    q2[r2++] = q1[f1++];
                }

               
                f1 = 0;
                r1 = 0;
                while (f2 < r2) {
                    q1[r1++] = q2[f2++];
                }

                printf("None\n");
                } 
            else if (strcmp(op, "pop") == 0)
            {
                printf("%d\n", q1[f1++]);
            
                
             else if (strcmp(op, "top") == 0)
            {
                printf("%d\n", q1[f1]);
            }
            else if (strcmp(op, "empty") == 0) 
            {
                printf("%s\n", (f1 == r1) ? "true" : "false");
            }
        }
    }

    return 0;
}