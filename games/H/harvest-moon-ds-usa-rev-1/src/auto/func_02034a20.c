#include "m2c.h"
s32 func_02030c54(void *, s32);
s32 func_02035168(s32);
s32 func_020a907c(s32);
void func_020cb74c(s32, s32);
void func_020c7928(s32, s32, s32);
extern u8 data_021cba94;
extern u16 data_021cba9c;
extern u16 data_021cbaa0;
extern s32 data_021ca52c;
struct S {
    u8 unk_00[0x3218];
    s32 unk_3218;
    u8 unk_321C[0x323C - 0x321C];
    u16 unk_323C;
    u8 unk_323E[0xbac4 - 0x323E];
    s32 unk_BAAC;
    s32 unk_BAB0;
};
s32 func_02034a20(struct S *s, s32 a) {
    s32 y;
    s32 x;
    s32 h;
    s32 col;
    if (func_02030c54(s, a) != 0) {
        return 1;
    }
    if (data_021cba94 & 8) {
        y = data_021cbaa0 >> 3;
        if (y >= 5 && y < 0x1C) {
            x   = data_021cba9c >> 3;
            col = x - 4;
            if (x >= 4) {
                h           = s->unk_323C;
                s->unk_BAAC = func_02035168(s->unk_BAB0) + (h >> 4) + (col >> 1);
                if (func_020a907c(s->unk_BAAC) != 0) {
                    data_021ca52c = s->unk_BAAC;
                    func_020cb74c(0x6D, 2);
                    s->unk_3218 = 0x1A;
                    func_020c7928(6, 1, 0);
                }
                return 1;
            }
        }
    }
    return 0;
}
