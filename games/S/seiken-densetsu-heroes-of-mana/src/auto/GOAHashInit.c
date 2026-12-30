#include "m2c.h"
void GOAHashInit(u8 *state) {
    s32 v;
    s32 i;
    state[0x100] = 1;
    state[0x101] = 3;
    state[0x102] = 5;
    state[0x103] = 7;
    state[0x104] = 0xB;
    i            = 0;
    v            = 0xFF;
    do {
        state[i] = v;
        i += 1;
        v -= 1;
    } while (i < 0x100);
}
