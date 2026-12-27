#include "m2c.h"
s32 func_02028e98(void *, s32);
s32 func_0202c65c(s32);
s32 func_02090bd8(s32);
void func_020b33ec(s32, s32);
void func_020af574(s32, s32, s32);
extern u8 data_021cfa20;
extern u16 data_021cfa28;
extern u16 data_021cfa2c;
extern s32 data_021ce24c;
struct S {
    u8 unk_00[0x3218];
    s32 unk_3218;
    u8 unk_321C[0x323C - 0x321C];
    u16 unk_323C;
    u8 unk_323E[0xbd98 - 0x323E];
    s32 unk_BAAC;
    s32 unk_BAB0;
};
s32 func_0202c1cc(struct S *s, s32 a) {
    s32 y;
    s32 x;
    s32 h;
    s32 col;
    if (func_02028e98(s, a) != 0) {
        return 1;
    }
    if (data_021cfa20 & 8) {
        y = data_021cfa2c >> 3;
        if (y >= 5 && y < 0x1C) {
            x   = data_021cfa28 >> 3;
            col = x - 4;
            if (x >= 4) {
                h           = s->unk_323C;
                s->unk_BAAC = func_0202c65c(s->unk_BAB0) + (h >> 4) + (col >> 1);
                if (func_02090bd8(s->unk_BAAC) != 0) {
                    data_021ce24c = s->unk_BAAC;
                    func_020b33ec(0x6D, 2);
                    s->unk_3218 = 0x1A;
                    func_020af574(6, 1, 0);
                }
                return 1;
            }
        }
    }
    return 0;
}
