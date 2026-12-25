#include "m2c.h"

void func_0207d594();

typedef struct {
    u8 pad_00[4];
    u16 flags;
    s16 unk_06;
    s16 unk_08;
    u8 unk_0A[4];
    u8 unk_0E;
    u8 unk_0F;
    s32 unk_10;
    s32 unk_14;
    u8 unk_18[8];
    u8 unk_20[16];
    s16 unk_30[4];
    s8 unk_38;
    s8 unk_39;
    s8 unk_3A;
    u8 unk_3B;
    u8 pad_3C[4];
} Obj64;

extern Obj64 data_021137a4[];
extern Obj64 data_021157a4[];

void func_0208ba84(s8 arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, s16 arg5, s32 arg6, u8 arg7, u8 arg8, u8 arg9) {
    Obj64 *o;
    s32 i;
    s32 k;

    if (arg9 & 1) {
        o = &data_021137a4[arg0];
    } else {
        o = &data_021157a4[arg0];
    }
    func_0207d594(o, arg1, arg2, arg3, arg4, arg5, arg7, arg6);
    o->flags  = (u16) (o->flags & 0xFFFFF7FB);
    o->unk_0E = arg7;
    o->unk_10 = o->unk_06 << 0xC;
    o->unk_14 = o->unk_08 << 0xC;
    for (i = 0; i < 16; i++) {
        o->unk_20[i] = 0;
    }
    for (k = 0; k < 4; k++) {
        o->unk_30[k] = 0;
    }
    o->unk_3A = arg0;
    o->unk_3B = arg9;
    o->unk_38 = 0;
    o->unk_39 = 0;
    o->unk_0F = arg8;
    o->flags  = (u16) (o->flags & ~0x800);
}
