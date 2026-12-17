// Individual work by Victory
#include <unistd.h>

int main(int argc, char *argv[])
{
    int number;
    char digit;

    if (argc != 2 || argv[1][0] < '0' || argv[1][0] > '9' || argv[1][1] != '\0')
    {
        write(1, "error: not a single digit number\n", 33);
        return 1;
    }

    number = (argv[1][0] - '0') * 2;

    if (number >= 10)
    {
        write(1, "1", 1);
    }

    digit = (number % 10) + '0';

    write(1, &digit, 1);
    write(1, "\n", 1);

    return 0;
}