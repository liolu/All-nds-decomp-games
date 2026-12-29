/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

s32 func_01ffaa3c(s32, s32);

s32 func_020a2f4c(u8 *arg0, s32 arg1) {
    s32 r4;
    u8 b;

    b = arg0[0];
    if (b == 10 || b == 11) {
        r4 = 1;
    } else if (b == 0x11) {
        r4 = 2;
    } else {
        return 0;
    }
    if (((arg0[1] >> 7) ^ 1) != 0 && (arg0[1] & 0x40) != 0 && func_01ffaa3c(arg1 + 0x30, ((Obj *) arg0)->unk_08) != 0) {
        return r4;
    }
    return 0;
}
