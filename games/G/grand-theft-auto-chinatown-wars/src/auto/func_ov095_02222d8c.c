/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_ov095_02222804();        /* extern */
M2C_UNK func_ov095_02222ce4();                   /* extern */
extern M2C_UNK data_021ebfe7;

void func_ov095_02222d8c(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];

    func_020a6cf8(sp18, arg0 + 0x1C);
    func_02001c54(arg0 + 0x2C, sp18);
    func_02001ff8(spC, arg0 + 0x2C);
    func_ov095_02222804(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, spC, 9, sp8, 0, 0);
    func_ov095_02222ce4(arg0);
}
