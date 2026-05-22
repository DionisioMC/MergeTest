#include <unistd.h>

int main(void)
{
    write(1, "Hello\tWorld!\n", 13);
}