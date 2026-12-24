/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov095_02222804();        /* extern */
extern M2C_UNK data_021ebfe7;

void func_ov095_02222994(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];

    func_020af454();
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a72ac(arg0 + 0x1C, 0);
    }
    func_02001ff8(sp18, arg0 + 0x2C);
    func_ov095_02222804(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, sp18, 6, sp8, 0, 0);
    func_02001ff8(spC, arg0 + 0x2C);
    func_ov095_02222804(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, spC, 8, sp8, 0, 0);
}
