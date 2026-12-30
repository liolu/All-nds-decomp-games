#include "m2c.h"

void WorldMap_SetTexImageParam(u8 *, s32, s32);
void WorldMap_SetTexPaletteBase(u8 *, s32, s32);

s32 WorldMap_ApplyMaterial(u8 *o, s32 idx, u8 *q, s32 r3) {
    u8 *e;
    u16 hi;
    u16 lo;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 ip;
    s32 r2;
    s32 r0;

    e = *(u8 **) (o + 0x38) + idx * 17;
    if (*(u16 *) (q + 0x2a) == 0) {
        return 0;
    }
    *(u32 *) 0x40004c0 = (u16) ((s8) e[8] | ((s8) e[9] << 5) | ((s8) e[0xa] << 10)) |
                         ((u32) (u16) ((s8) e[0xb] | ((s8) e[0xc] << 5) | ((s8) e[0xd] << 10)) << 16) | 0x8000;
    v3                 = (s8) e[0xe] | ((s8) e[0xf] << 5) | ((s8) e[0x10] << 10);
    *(u32 *) 0x40004c4 = (u16) v3;
    r0                 = (s8) e[1];
    switch (r0) {
        case 0:
            ip = 3;
            break;
        case 1:
            ip = 1;
            break;
        case 2:
            ip = 2;
            break;
    }
    r2 = (s8) * (u16 *) (q + 0x2a);
    if (r2 == 0x1f) {
        r3 = 0;
    }
    *(u32 *) 0x40004a4 = 0x8801 | (ip << 6) | (r3 << 0x18) | (r2 << 0x10);
    WorldMap_SetTexImageParam(o, (s8) e[5], idx);
    r2 = (s8) e[4];
    if (r2 >= 0) {
        WorldMap_SetTexPaletteBase(o, (s8) e[5], r2);
    }
    return 1;
}
