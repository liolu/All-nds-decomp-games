/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[2];
    u8 state;
    u8 unk_03;
    u8 timer;
} Fade;

void func_020776b4(Fade *arg0) {
    u32 level = arg0->timer++;

    level >>= 1;
    *(volatile u16 *) 0x04000052 = (0x10 - level) | (level << 8);
    if (level >= 0x10) {
        arg0->state                  = 3;
        *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x800;
    }
}
