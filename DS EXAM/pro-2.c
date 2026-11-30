https://www.codechef.com/practice/course/stacks-and-queues-new/STACKQUE06/problems/PPMUH01


#include <stdio.h>
#include <string.h>



int in_st[MAX], out_st[MAX];
int in_top, out_top;

void move_if_needed()
{
    if (out_top == -1)
    {
        while (in_top != -1) 
        {
            out_st[++out_top] = in_st[in_top--];
        }
    }
}

int main() 
{
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) 
    {
        int n;
        scanf("%d", &n);

        in_top = -1;
        out_top = -1;

        for (int i = 0; i < n; i++)
        {
            char op[10];
            scanf("%s", op);

            if (strcmp(op, "push") == 0)
            {
                int x;
                scanf("%d", &x);
                in_st[++in_top] = x;
                printf("None\n");
            }
            else if (strcmp(op, "pop") == 0)
            {
                move_if_needed();
                printf("%d\n", out_st[out_top--]);
            } 
            else if (strcmp(op, "peek") == 0) 
            {
                move_if_needed();
                printf("%d\n", out_st[out_top]);
            }
            else if (strcmp(op, "empty") == 0)
            {
                printf("%s\n", (in_top == -1 && out_top == -1) ? "true" : "false");
            }
        }
    }

    return 0;
}