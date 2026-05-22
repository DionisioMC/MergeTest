#include <unistd.h>

int main(void)
{
    char *str = "Hello\tWorld!\n";
    write(1, &str, 13);
}