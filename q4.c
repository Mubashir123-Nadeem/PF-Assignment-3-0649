#include <stdio.h>
#include <string.h>

typedef struct Book
{
    int id;
    int popularity;
    int used; 
} Book;

void add(Book shelf[], int id, int popularity, int *Currsize, int cap, int *timecount)
{
    (*timecount)++;

    for (int i = 0; i < cap; i++)
    {
        if (shelf[i].id == id)
        {
            shelf[i].popularity += popularity;
            shelf[i].used = *timecount;
            return;
        }
    }

    if (*Currsize < cap)
    {
        for (int i = 0; i < cap; i++)
        {
            if (shelf[i].id == -1)
            {
                shelf[i].id = id;
                shelf[i].popularity = popularity;
                shelf[i].used = *timecount;
                (*Currsize)++;
                return;
            }
        }
    }

   
    int lru = 0;
    for (int i = 0; i < cap; i++)
    {
        if (shelf[i].used < shelf[lru].used)
            lru = i;
    }
    shelf[lru].id = id;
    shelf[lru].popularity = popularity;
    shelf[lru].used = *timecount;
}

int access(Book shelf[], int id, int cap, int *timecount)
{
    (*timecount)++;
    for (int i = 0; i < cap; i++)
    {
        if (shelf[i].id == id)
        {
            shelf[i].used = *timecount;
            return shelf[i].popularity;
        }
    }
    return -1; 
}

int main()
{
    int cap, Q;
    printf("Enter Capacity and Number of Operations: ");
    scanf("%d %d", &cap, &Q);

    Book shelf[cap];
    int timecount = 0;
    int currSize = 0;
    int popularity, id;
    char operation[10];

    for (int i = 0; i < cap; i++)
    {
        shelf[i].id = -1; 
        shelf[i].popularity = 0;
        shelf[i].used = 0;
    }

    for (int i = 0; i < Q; i++)
    {
        printf("Enter Operation: ");
        scanf("%s", operation);

        if (strcasecmp(operation, "ADD") == 0)
        {
            printf("Enter ID and Popularity: ");
            scanf("%d %d", &id, &popularity);
            add(shelf, id, popularity, &currSize, cap, &timecount);
        }
        else if (strcasecmp(operation, "ACCESS") == 0)
        {
            printf("Enter ID: ");
            scanf("%d", &id);
            int result = access(shelf, id, cap, &timecount);
            printf("%d\n", result);
        }
        else
        {
            printf("Invalid Operation!\n");
        }
    }

    return 0;
}
