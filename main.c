#include <unistd.h>

int main(void)
{
    write(1, "Hello\t42 Porto!\n", 16);
}