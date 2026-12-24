/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_ov099_02226438();                   /* extern */
M2C_UNK func_ov099_02226520();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov099_022264c0(s32 arg0) {
    s32 sp10[2];

    func_020a14b8(sp10);
    func_020a8444(&data_021ec7a8);
    func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 1, 1, 1, 1);
    func_ov099_02226520(arg0 + 0x174);
    func_ov099_02226438(arg0);
    func_020a17c8(sp10);
}
