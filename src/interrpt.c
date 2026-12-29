// #include <genesis.h>
#include <jo/jo.h>

char keyb[256];

void init_keyb()
{
    jo_memset(&keyb[0], 0, sizeof(keyb));
}

void add_key(unsigned int key)
{
    if (!(key & 0x8000)) {
        keyb[key & 0x7fff] = 1;
    } else
        keyb[key & 0x7fff] = 0;
}

int key_pressed(int key)
{
    return keyb[(unsigned char) key];
}
