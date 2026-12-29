/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
} Obj;

s32 func_02013300(s32 arg0, s32 arg1, s32 arg2) {
    u16 hx;
    u16 hy;
    s32 dx;
    s32 dy;

    if (((Obj *) &data_0213ae4c)->unk_08 != 1) {
        return 0;
    }
    hx = ((Obj *) &data_0213ae4c)->unk_04;
    hy = ((Obj *) &data_0213ae4c)->unk_06;
    dx = hx - arg0;
    dy = hy - arg1;
    if ((u32) ((dx * dx) + (dy * dy)) <= (u32) (arg2 * arg2)) {
        return 1;
    }
    return 0;
}
