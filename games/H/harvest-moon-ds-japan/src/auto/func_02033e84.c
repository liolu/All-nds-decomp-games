#include "m2c.h"
struct Q {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
void func_02004270(s32, s32, struct Q *, s32);
s32 func_0202e534(void *, s32);
s32 func_020c1560(s32);
extern s32 data_021c2a08;
extern u8 data_021c3f80;
extern u16 data_021c3fb8;
extern u16 data_021c3fa4;
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x323C - 0xC];
    u16 unk_323C;
    u8 unk_323E[0xBAA8 - 0x323E];
    s32 unk_BAA8[0x1C];
    u32 unk_BB18;
};
s32 func_02033e84(struct S *s, s32 a) {
    struct Q q;
    s32 y;
    s32 row;
    if (func_020c1560(0) != 0) {
        return 0;
    }
    if (func_0202e534(s, a) != 0) {
        return 1;
    }
    if (data_021c3f80 & 8) {
        y = data_021c3fa4 >> 3;
        if (y >= 6 && y < 0x1C) {
            row = ((data_021c3fb8 >> 3) - 4) / 5;
            if (row < s->unk_BB18) {
                data_021c2a08 = s->unk_BAA8[(s->unk_323C >> 3) / 5 + row];
                q.a           = 0;
                func_02004270(s->unk_08, 0x11, &q, 0);
                return 1;
            }
        }
    }
    return 0;
}
