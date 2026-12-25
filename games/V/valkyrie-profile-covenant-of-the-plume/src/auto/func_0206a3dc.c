/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Obj {
    /* 0x00 */ u8 unk_00[0x66];
    /* 0x66 */ u16 flags;
    /* 0x68 */ u8 unk_68[0x43];
    /* 0xAB */ u8 state[8];
} Obj;

void func_0206a3dc(Obj *self, s32 mask) {
    s32 flags;
    s32 bit;
    s32 i;

    self->flags &= ~mask;
    flags = self->flags;
    bit   = 2;
    for (i = 0; i <= 7; i++) {
        if ((flags & bit) == 0) {
            self->state[i] = 0;
        }
        bit <<= 1;
    }
}
