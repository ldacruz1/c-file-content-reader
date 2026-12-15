#include <fcntl.h>
#include <unistd.h>

int main(int argc, char **argv)
{
    int file;
    int bytes;
    char buffer[4096];
    int i;

    i = 1;
    while (i < argc)
    {
        file = open(argv[i], O_RDONLY);
        if (file >= 0)
        {
            bytes = read(file, buffer, sizeof(buffer));
            while (bytes > 0)
            {
                write(1, buffer, bytes);
                bytes = read(file, buffer, sizeof(buffer));
            }
            close(file);
        }
        i++;
    }
    return (0);
}
