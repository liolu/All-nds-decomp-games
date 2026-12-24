/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020b40d4();                    /* extern */
s32 func_020b40f4();                             /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov095_022286a4;
extern M2C_UNK data_ov095_022286b0;
extern M2C_UNK data_ov095_022286ec;
extern M2C_UNK data_ov095_022286f8;

void func_ov095_02223688(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r4;

    temp_r4 = func_020b40f4(arg0 + 0x34);
    func_020a3818(sp24, &data_ov095_022286ec);
    func_020a6d30(arg0 + 0x34, sp24, 0, 0);
    if ((temp_r4 > 0x5A) && (temp_r4 < 0x10E)) {
        func_020b40d4(arg0 + 0x34, 0xB4);
        func_020a3818(sp18, &data_ov095_022286a4);
        func_02001c54(arg0 + 0x4C, sp18);
    } else {
        func_020b40d4(arg0 + 0x34, 0);
        func_020a3818(spC, &data_ov095_022286b0);
        func_02001c54(arg0 + 0x4C, spC);
    }
    func_020a3818(sp0, &data_ov095_022286f8);
    func_020abe24(&data_021ec67c, sp0, 1, 1);
    func_020abdb8(&data_021ec67c, 0x131);
}
