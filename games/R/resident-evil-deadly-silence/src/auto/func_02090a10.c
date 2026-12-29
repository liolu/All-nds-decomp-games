/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x74];
    u32 unk_74;
} Obj;

void func_02090a10(Obj *arg0, u32 arg1, u32 arg2) {
    u32 i;
    u32 bit;

    for (i = 0; i < arg1; i++) {
        bit = 1 << i;
        if (arg2 & bit) {
            arg0->unk_74 &= ~bit;
        } else {
            arg0->unk_74 |= bit;
        }
    }
}
