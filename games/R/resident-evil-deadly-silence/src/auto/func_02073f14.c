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

extern Work data_0214bcc0;
extern s32 data_027e0018;

static inline s32 Middle(u16 a1, u16 b1, u16 a0, u16 b0) {
    if (a0 <= b0) {
        a0 = b0;
    }
    if (a1 >= b1) {
        a1 = b1;
    }
    return (a0 + a1) >> 1;
}

u8 func_02073f14(u8 arg0, u8 arg1) {
    s32 i      = arg0 * 6;
    s32 j      = arg1 * 6;
    u16 *areas = data_0214bcc0.room->areas;
    u16 *a     = areas + i + 1;
    u16 *b     = areas + j + 1;
    u8 axis    = 0;

    if (a[0] == b[2]) {
        data_027e0018 = a[0];
    } else if (b[0] == a[2]) {
        data_027e0018 = b[0];
    } else {
        axis++;
        if (a[1] == b[3]) {
            data_027e0020 = a[1];
        } else if (b[1] == a[3]) {
            data_027e0020 = b[1];
        }
    }
    if (axis != 0) {
        data_027e0018 = Middle(a[2], b[2], a[0], b[0]);
    } else {
        data_027e0020 = Middle(a[3], b[3], a[1], b[1]);
    }
    return axis;
}
