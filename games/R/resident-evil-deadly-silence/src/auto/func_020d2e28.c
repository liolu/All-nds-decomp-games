#include "m2c.h"

typedef struct {
    u8 unk_00[0x4e];
    u16 unk_4e;
    u16 unk_50;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    u8 *unk_4c;
} Obj;

extern u8 data_0213b890[];

s32 func_020d2e28(s32 arg0) {
    Unk1 *p;
    u32 lim;
    s32 dx;
    s32 dy;
    u16 x;
    u16 y;

    lim = arg0 * arg0;
    p   = (Unk1 *) (((Obj *) data_0213b890)->unk_4c);
    x   = p->unk_4e;
    y   = p->unk_50;
    dx  = x - 0x80;
    dy  = y - 0x56;
    if ((u32) (dx * dx + dy * dy) <= lim) {
        return 1;
    }
    return 0;
}
