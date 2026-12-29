/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0020;

typedef struct {
    u8 unk_00[0x50];
    u16 *areas;
} Room;

typedef struct {
    u8 unk_00[0x7AC];
    Room *room;
} Work;

s16 func_020740f0(s32, u16, s16, s16);
s32 func_01ff9fd8(s32, s32, s32, s32);
s32 func_02074030(s32, s32);
extern Work data_0214bcc0;
extern s32 data_027e0018;

s16 func_02074204(s32 x, s32 z, u8 target, s32 from) {
    s8 index;
    u16 *a;
    u16 *b;
    u16 *areas;
    s32 lo;
    s32 hi;
    s16 px;
    s16 pz;

    if (from >= 0) {
        index = from & 0xF;
    } else {
        index = func_02074030(x, z);
    }
    areas = data_0214bcc0.room->areas;
    a     = areas + index * 6 + 1;
    b     = areas + target * 6 + 1;
    if (a[0] == b[2] || a[2] == b[0]) {
        if (a[0] == b[2]) {
            px = a[0];
        } else {
            px = b[0];
        }
        lo = a[1] > b[1] ? a[1] : b[1];
        hi = a[3] < b[3] ? a[3] : b[3];
        pz = func_020740f0(z, px, lo, hi);
    } else {
        if (a[1] == b[3]) {
            pz = a[1];
        } else {
            pz = b[1];
        }
        lo = a[0] > b[0] ? a[0] : b[0];
        hi = a[2] < b[2] ? a[2] : b[2];
        px = func_020740f0(x, pz | 0x8000, lo, hi);
    }
    data_027e0018 = px;
    data_027e0020 = pz;
    return func_01ff9fd8(x, z, px, pz);
}
