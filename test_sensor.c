#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    FILE *fp;
    char line[200];
    char sample_id[30], timestamp[40];
    char sensor[30], status[30];
    float value, threshold;
    int seen[25] = {0};
    int total = 0, missing = 0, out_of_range = 0;
    int max_id = 0;

    fp = fopen("practice-data.csv", "r");
    if (fp == NULL)
    {
        printf("Error: Input file not found!\n");
        return 1;
    }

    fgets(line, sizeof(line), fp);

    while (fgets(line, sizeof(line), fp))
    {
        int result = sscanf(line, "%29[^,],%39[^,],%29[^,],%f,%f,%29[^\n]",
                            sample_id, timestamp, sensor,
                            &value, &threshold, status);

        if (result != 6)
        {
            missing++;
            printf("Missing field detected!\n");
            continue;
        }

        total++;

        int id = atoi(sample_id + 7);

        if (id >= 1 && id <= 24)
{
    seen[id] = 1;

    if (id > max_id)
        max_id = id;
}

        if (value > threshold)
        {
            out_of_range++;
            printf("%s - OUT OF RANGE\n", sample_id);
        }
        else
        {
            printf("%s - NORMAL\n", sample_id);
        }
    }

    for (int i = 1; i <= max_id; i++)
    {
        if (seen[i] == 0)
        {
            missing++;
            printf("Missing sample: SAMPLE-%04d\n", i);
        }
    }

    printf("\n--- SENSOR TEST SUMMARY ---\n");
    printf("Valid records: %d\n", total);
    printf("Missing samples/fields: %d\n", missing);
    printf("Out-of-range values: %d\n", out_of_range);

    fclose(fp);

    return 0;
}