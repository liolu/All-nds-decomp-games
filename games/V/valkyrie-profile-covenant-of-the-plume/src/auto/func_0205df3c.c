/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Tbl59 {
    u8 pad_00[0x18];
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    u8 pad_30[4];
    s32 f34;
    s32 f38;
    s32 f3C;
    u8 pad_40[0xA4 - 0x40];
    s32 fA4;
    s32 fA8;
    s32 fAC;
    s32 fB0;
    s32 fB4;
    s32 fB8;
    s32 fBC;
    s32 fC0;
    s32 fC4;
} Tbl59;

s32 func_0204fb74(Tbl59 *self, u64 key, s32 *out);

s32 func_0205df3c(Tbl59 *arg0, u64 key, s32 *arg3) {
    u32 k = (u16) key;

    if ((u32) ((key & 0xFFFF0000FFFF) >> 32) == 0) {
        switch (k) {
            case 2:
                arg3[0] = arg0->f18;
                arg3[1] = arg0->f1C;
                arg3[2] = arg0->f20;
                return 1;
            case 3:
                arg3[0] = arg0->f24;
                arg3[1] = arg0->f28;
                arg3[2] = arg0->f2C;
                return 1;
            case 4:
                arg3[0] = arg0->f34;
                arg3[1] = arg0->f38;
                arg3[2] = arg0->f3C;
                return 1;
            case 6:
                arg3[0] = arg0->fA4;
                arg3[1] = arg0->fA8;
                arg3[2] = arg0->fAC;
                return 1;
            case 7:
                arg3[0] = arg0->fB0;
                arg3[1] = arg0->fB4;
                arg3[2] = arg0->fB8;
                return 1;
            case 8:
                arg3[0] = arg0->fBC;
                arg3[1] = arg0->fC0;
                arg3[2] = arg0->fC4;
                return 1;
        }
    }
    return func_0204fb74(arg0, key, arg3);
}
