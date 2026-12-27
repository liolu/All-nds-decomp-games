#include "m2c.h"
struct Q {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
void func_02002380(s32, s32, struct Q *, s32);
s32 func_02031a8c(void *, s32);
s32 func_020bddb0(s32);
extern s32 data_021bf91c;
extern u8 data_021c0e94;
extern u16 data_021c0e9c;
extern u16 data_021c0ea0;
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x323C - 0xC];
    u16 unk_323C;
    u8 unk_323E[0xbac0 - 0x323E];
    s32 unk_BAA8[0x1C];
    u32 unk_BB18;
};
s32 func_02037660(struct S *s, s32 a) {
    struct Q q;
    s32 y;
    s32 row;
    if (func_020bddb0(0) != 0) {
        return 0;
    }
    if (func_02031a8c(s, a) != 0) {
        return 1;
    }
    if (data_021c0e94 & 8) {
        y = data_021c0ea0 >> 3;
        if (y >= 6 && y < 0x1C) {
            row = ((data_021c0e9c >> 3) - 4) / 5;
            if (row < s->unk_BB18) {
                data_021bf91c = s->unk_BAA8[(s->unk_323C >> 3) / 5 + row];
                q.a           = 0;
                func_02002380(s->unk_08, 0x11, &q, 0);
                return 1;
            }
        }
    }
    return 0;
}
