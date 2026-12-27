#include "m2c.h"
typedef struct EB {
    u8 on : 1;
    u8 rest : 7;
} EB;
typedef struct E {
    u8 flags;
    u8 unk_1[0xB];
} E;
typedef struct G {
    u8 unk_0[0xFDC];
    s16 px;
    s16 py;
    u8 unk_FE0[0x4A74];
    E entries[1];
} G;
typedef struct S {
    u8 unk_0[4];
    s32 id;
    u8 unk_8[2];
    u8 unk_A;
    u8 unk_B[5];
    s32 x;
    s32 y;
    u8 unk_18[0x3A];
    s16 unk_52;
    s16 unk_54;
} S;
extern G *data_021c0e20;
void func_020dba0c(S *);
s16 *func_020ea090(S *);
void func_020ea464(S *, s32);
void func_020ea514(S *, s32);
s32 func_021408f0(s32);
void func_020db8f8(S *arg0) {
    s32 idx = arg0->id - 0x53;
    E *arr  = data_021c0e20->entries;
    s32 v;
    s32 dx;
    s32 dy;
    s32 dir;
    if (!((EB *) &arr[idx])->on) {
        return;
    }
    if (arg0->unk_A != 0) {
        v = arg0->x >> 8;
    } else {
        v = func_020ea090(arg0)[0];
    }
    dx = data_021c0e20->px - v;
    if (arg0->unk_A != 0) {
        v = arg0->y >> 8;
    } else {
        v = func_020ea090(arg0)[1];
    }
    dy = data_021c0e20->py - v;
    if (func_021408f0(dx) > func_021408f0(dy)) {
        dir = dx > 0 ? 1 : 3;
    } else {
        dir = dy > 0 ? 2 : 0;
    }
    func_020ea464(arg0, dir);
    arr[idx].flags |= 4;
    func_020ea514(arg0, 3);
    arg0->unk_54 = 3;
    arg0->unk_52 = 0x10;
    func_020dba0c(arg0);
}
