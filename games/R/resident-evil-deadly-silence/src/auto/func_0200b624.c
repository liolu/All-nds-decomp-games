/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 p[0x40];
} H;
typedef struct {
    u8 p[0x1440];
    H h[0x10];
    u8 q[0x1942 - 0x1840];
    s16 used;
} G;
extern G *data_02137298;
H *func_0200b624(void) {
    u8 i;
    for (i = 0; i < 16; i++) {
        if (!((data_02137298->used >> i) & 1)) {
            data_02137298->used |= 1 << i;
            break;
        }
    }
    return &data_02137298->h[i];
}
