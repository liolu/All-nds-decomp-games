#include "m2c.h"
s32 func_02031a8c(void *, s32);
s32 func_02035f8c(s32);
s32 func_0209e198(s32);
void func_020c0870(s32, s32);
void func_020bca4c(s32, s32, s32);
extern u8 data_021c0e94;
extern u16 data_021c0e9c;
extern u16 data_021c0ea0;
extern s32 data_021bf930;
struct S {
    u8 unk_00[0x3218];
    s32 unk_3218;
    u8 unk_321C[0x323C - 0x321C];
    u16 unk_323C;
    u8 unk_323E[0xbac4 - 0x323E];
    s32 unk_BAAC;
    s32 unk_BAB0;
};
s32 func_02035844(struct S *s, s32 a) {
    s32 y;
    s32 x;
    s32 h;
    s32 col;
    if (func_02031a8c(s, a) != 0) {
        return 1;
    }
    if (data_021c0e94 & 8) {
        y = data_021c0ea0 >> 3;
        if (y >= 5 && y < 0x1C) {
            x   = data_021c0e9c >> 3;
            col = x - 4;
            if (x >= 4) {
                h           = s->unk_323C;
                s->unk_BAAC = func_02035f8c(s->unk_BAB0) + (h >> 4) + (col >> 1);
                if (func_0209e198(s->unk_BAAC) != 0) {
                    data_021bf930 = s->unk_BAAC;
                    func_020c0870(0x6D, 2);
                    s->unk_3218 = 0x1A;
                    func_020bca4c(6, 1, 0);
                }
                return 1;
            }
        }
    }
    return 0;
}
