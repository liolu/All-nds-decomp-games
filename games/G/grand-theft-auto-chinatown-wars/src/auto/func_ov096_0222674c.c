/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_ov096_02223eec(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov096_02227a00;
extern M2C_UNK data_ov096_02227a30;

void func_ov096_0222674c(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];

    func_020a3818(sp8, &data_ov096_02227a30);
    func_020a3818(sp14, &data_ov096_02227a00);
    func_ov096_02223eec(arg0 + 0x988, sp14, sp8);
    func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
}
