// Individual work by Victory
#include <unistd.h>
#include <limits.h>

int main(int argc, char *argv[])
{
    int i = 0;
    int negative = 0;
    long long number = 0;
    long long place = 1;
    long long maximum = INT_MAX;
    char digit;

    if (argc != 2)
    {
        write(1, "error: no number found\n", 23);
        return 1;
    }

    while (argv[1][i] != '\0' &&
           (argv[1][i] < '0' || argv[1][i] > '9'))
    {
        i++;
    }

    if (argv[1][i] == '\0')
    {
        write(1, "error: no number found\n", 23);
        return 1;
    }

    if (i > 0 && argv[1][i - 1] == '-')
    {
        negative = 1;
        maximum = (long long)INT_MAX + 1;
    }

    while (argv[1][i] >= '0' && argv[1][i] <= '9')
    {
        number = number * 10 + (argv[1][i] - '0');

        if (number > maximum)
        {
            write(1, "error: value too big\n", 21);
            return 1;
        }
        i++;
    }

    if (negative && number != 0)
        write(1, "-", 1);

    while (number / place >= 10)
        place = place * 10;

    while (place > 0)
    {
        digit = (number / place) + '0';
        write(1, &digit, 1);
        number = number % place;
        place = place / 10;
    }

    write(1, "\n", 1);
    return 0;
}