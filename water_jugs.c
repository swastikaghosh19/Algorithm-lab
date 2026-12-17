#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int comparisons = 0;

/* Simulate comparing one red jug with one blue jug */
int compare(int a, int b)
{
    comparisons++;

    if (a < b)
        return -1;
    else if (a > b)
        return 1;
    else
        return 0;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

/* Partition an array around a pivot */
int partition(int arr[], int low, int high, int pivot)
{
    int i = low;
    int lt = low;
    int gt = high;

    while (i <= gt)
    {
        int result = compare(arr[i], pivot);

        if (result < 0)
        {
            swap(&arr[lt], &arr[i]);
            lt++;
            i++;
        }
        else if (result > 0)
        {
            swap(&arr[i], &arr[gt]);
            gt--;
        }
        else
        {
            i++;
        }
    }

    return lt;
}

void matchJugs(int red[], int blue[], int low, int high)
{
    if (low > high)
        return;

    /* Only one pair remains, so it must match */
    if (low == high)
    {
        printf("Red %d <--> Blue %d\n", red[low], blue[low]);
        return;
    }

    /* Choose a random red jug as pivot */
    int randomIndex = low + rand() % (high - low + 1);

    swap(&red[low], &red[randomIndex]);

    int redPivot = red[low];

    /* Partition blue jugs using the red pivot */
    int p = partition(blue, low, high, redPivot);

    int bluePivot = blue[p];

    /*
       Partition the remaining red jugs using the matching
       blue pivot. The selected red pivot is excluded.
    */
    int q = partition(red, low + 1, high, bluePivot);

    /* Place the selected red pivot in its correct position */
    int redPos = q - 1;

    swap(&red[low], &red[redPos]);

    /* Print the matching pair */
    printf("Red %d <--> Blue %d\n", red[redPos], blue[p]);

    /* Solve the smaller and larger groups */
    matchJugs(red, blue, low, p - 1);
    matchJugs(red, blue, p + 1, high);
}

int main(void)
{
    int n;

    printf("Enter the number of red and blue jugs: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Number of jugs must be positive.\n");
        return 0;
    }

    int red[n], blue[n];

    printf("Enter capacities of red jugs:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &red[i]);

    printf("Enter capacities of blue jugs:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &blue[i]);

    srand((unsigned int)time(NULL));

    matchJugs(red, blue, 0, n - 1);

    printf("\nTotal comparisons = %d\n", comparisons);

    return 0;
}