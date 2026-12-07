
#include <stdio.h>

#define MAX 100

int main()
{
    int ht[MAX], m, n;
    int key, address, i, j;

    printf("Enter hash table size: ");
    scanf("%d", &m);

    if (m <= 0 || m > MAX)
    {
        printf("Invalid hash table size!\n");
        return 0;
    }

    for (i = 0; i < m; i++)
        ht[i] = -1;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    if (n < 0 || n > m)
    {
        printf("Invalid number of records!\n");
        return 0;
    }


    for (i = 0; i < n; i++)
    {
        printf("Enter 4-digit employee key: ");
        scanf("%d", &key);

        if (key < 1000 || key > 9999)
        {
            printf("Invalid key! Enter a 4-digit key.\n");
            i--;
            continue;
        }


        address = key % m;

        j = address;

        while (ht[j] != -1)
        {
            j = (j + 1) % m;

            if (j == address)
            {
                printf("Hash table is full!\n");
                return 0;
            }
        }

        ht[j] = key;

        printf("Key %d inserted at address %d\n",
               key, j);
    }

    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for (i = 0; i < m; i++)
    {
        if (ht[i] == -1)
            printf("%02d\tEMPTY\n", i);
        else
            printf("%02d\t%d\n", i, ht[i]);
    }

    return 0;
}
