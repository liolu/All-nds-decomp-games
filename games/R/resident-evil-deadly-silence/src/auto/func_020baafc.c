/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Room {
    u8 unk_00[0x50];
    u16 *areas;
} Room;

typedef struct Work {
    u8 unk_000[0x7AC];
    Room *room;
} Work;

typedef struct Entity {
    u8 unk_000[0x184];
    u8 area;
    u8 target;
} Entity;

extern Entity *data_027e000c;
extern Work data_0214bcc0;
s32 func_02073ed8(s32 x, s32 z);

static inline u16 Max(u16 a, u16 b) {
    if (a <= b) {
        a = b;
    }
    return a;
}

static inline u16 Min(u16 a, u16 b) {
    if (a >= b) {
        a = b;
    }
    return a;
}

/* Tells whether the point is inside the free part of the border shared by the current and target areas. */
u8 func_020baafc(s32 axis, s32 x, s32 z) {
    s32 i      = data_027e000c->area * 6;
    s32 j      = data_027e000c->target * 6;
    u16 *areas = data_0214bcc0.room->areas;
    u16 *a     = areas + i + 1;
    u16 *b     = areas + j + 1;
    u16 lo;
    u16 hi;
    u16 pos;
    u16 step;

    if (axis != 0) {
        pos = x;
        lo  = Max(a[0], b[0]);
        hi  = Min(a[2], b[2]);
    } else {
        pos = z;
        lo  = Max(a[1], b[1]);
        hi  = Min(a[3], b[3]);
    }
    step = ((hi - lo) >> 3) + 0x280;
    if (axis != 0) {
        if (func_02073ed8((s16) lo, z) != 0) {
            lo += step;
        }
        if (func_02073ed8((s16) hi, z) != 0) {
            hi -= step;
        }
    } else {
        if (func_02073ed8(x, (s16) lo) != 0) {
            lo += step;
        }
        if (func_02073ed8(x, (s16) hi) != 0) {
            hi -= step;
        }
    }
    if (lo > hi) {
        return 0;
    }
    return (lo <= pos) & (pos < hi);
}
