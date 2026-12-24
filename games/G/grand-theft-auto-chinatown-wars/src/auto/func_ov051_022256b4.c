/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();           /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_020a7aa0(); /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov051_0222579c();                      /* extern */
extern M2C_UNK data_021ebfe7;

void func_ov051_022256b4(void *arg0, s32 arg1) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];

    if (M2C_FIELD(arg0, u8 *, 0x30) != 0) {
        func_ov051_0222579c(arg0);
    }
    if (arg1 != 0) {
        func_02001970(sp2C, 0x1800);
        func_02001970(sp28, 0x2800);
        func_020b778c(sp30, sp2C, sp28);
        func_02001960(arg0 + 0x7C, sp30);
        func_02001970(sp20, 0xFFFFF334);
        func_02001970(sp1C, 0xCCC);
        func_020b778c(sp24, sp20, sp1C);
        func_02001960(arg0 + 0x98, sp24);
        func_02001970(sp14, 0xFFFFF334);
        func_02001970(sp10, 0xCCC);
        func_020b778c(sp18, sp14, sp10);
        func_02001960(arg0 + 0x9C, sp18);
        func_02001970(sp8, 0x199);
        func_02001970(sp4, 0x4CC);
        func_020b778c(spC, sp8, sp4);
        func_02001960(arg0 + 0xA0, spC);
        func_02001ff8(sp34, arg0 + 0x98);
        func_02001ff8(sp40, arg0 + 0x74);
        func_020a7aa0(&data_021ebfe7, sp40, sp34, 0x21, arg1);
    }
}
