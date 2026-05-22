#include <unistd.h>

int main(void)
{
    char *str = "Hello\t42 Porto!\n";
    write(1, &str, sizeof(str));
}