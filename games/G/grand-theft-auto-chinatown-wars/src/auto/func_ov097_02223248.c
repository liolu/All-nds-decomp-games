/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a20b0();   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b4598();              /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020b89f4();                         /* extern */
M2C_UNK func_ov097_022232e8();        /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ebfe8;

void func_ov097_02223248(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r4;

    func_020af454();
    func_020b4598(&data_021ebfe8, 0);
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020a72ac(arg0 + 0x34, 0);
    }
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020b8618(arg0 + 0x3C, 1);
        func_020b89f4(arg0 + 0x3C);
    }
    func_020a6cf8(sp14, arg0 + 0x3C);
    func_ov097_022232e8(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, sp14, 6, sp8, 0, 0);
    temp_r4 = func_020a1988(0);
    func_02001970(sp10, 0x400);
    func_02001970(spC, 0xF33);
    func_020a20b0(temp_r4, sp10, spC);
}
