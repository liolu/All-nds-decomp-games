/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 pad0[0x12C];
    u32 flags;
} Obj;

void func_02084fe0(Obj *arg0, u8 arg1, u8 arg2) {

    if (arg1 >= 0xF) {
        return;
    }
    arg2 = (u8) (arg2 & 3);
    arg0->flags &= ~(3 << (arg1 * 2));
    arg0->flags |= arg2 << (arg1 * 2);
}
