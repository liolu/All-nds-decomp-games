/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a75ac();              /* extern */
M2C_UNK func_020ace88();              /* extern */
M2C_UNK func_020ad0b8();         /* extern */
M2C_UNK func_020b7848();                   /* extern */
M2C_UNK func_ov100_02222b00();         /* extern */
M2C_UNK func_ov100_02224c54();              /* extern */
M2C_UNK func_ov100_02224e9c();        /* extern */
M2C_UNK func_ov100_022251fc();              /* extern */
M2C_UNK func_ov100_02226868(); /* extern */
M2C_UNK func_ov100_022269dc();              /* extern */
M2C_UNK func_ov100_02226a70();              /* extern */
M2C_UNK func_ov100_02226ba4();         /* extern */
M2C_UNK func_ov100_02226bb4();              /* extern */

void func_ov100_022267a8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_020b7848(sp1C);
    func_ov100_02226868(arg0 + 0x2C, 5, sp1C, -1, 0);
    func_02016c74(sp1C);
    func_ov100_02224e9c(sp14, arg0 + 0x2C);
    func_020ad0b8(sp14, 0x14, 0x14);
    func_02016c68(sp14);
    func_ov100_02224c54(arg0 + 0x2C, 1);
    func_ov100_02222b00(arg0 + 0x2C, 1, 1);
    func_ov100_022269dc(arg0 + 0x2C, 0);
    func_ov100_02226ba4(arg0 + 0x2C, arg2, -1);
    func_ov100_02226bb4(arg0 + 0x2C, 1);
    func_ov100_022251fc(arg0 + 0x2C, 1);
    func_ov100_02226a70(arg0 + 0x2C, 1);
    func_ov100_02224e9c(spC, arg0 + 0x2C);
    func_020a75ac(spC, 0);
    func_02016c68(spC);
    func_ov100_02224e9c(sp4, arg0 + 0x2C);
    func_020ace88(sp4, 0xD);
    func_02016c68(sp4);
}
