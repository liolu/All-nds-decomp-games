/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_ov090_02224d1c();   /* extern */
M2C_UNK func_ov090_0222594c();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov090_022259e8(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];

    func_020a854c(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1);
    func_02002008(sp8, 0);
    func_02002008(spC, 0);
    func_02002008(sp10, 0);
    func_02001c34(sp14, sp10, spC, sp8);
    func_ov090_02224d1c(arg0 + 0x180, 0, sp14);
    func_ov090_0222594c(arg0);
}
