
#include <stdio.h>

int numbers[15];
int count;

int subset_sum(int position, int target)
{
    if (target == 0)
        return 1;

    if (position >= count || target < 0)
        return 0;

    if (subset_sum(position + 1, target - numbers[position]))
        return 1;

    return subset_sum(position + 1, target);
}

int main(void)
{
    int target;

    if (scanf("%d", &count) != 1)
        return 0;

    if (count < 1 || count > 15)
        return 0;

    for (int position = 0; position < count; position++)
    {
        if (scanf("%d", &numbers[position]) != 1)
            return 0;
    }

    if (scanf("%d", &target) != 1)
        return 0;

    puts(subset_sum(0, target) ? "YES" : "NO");

    return 0;
}
