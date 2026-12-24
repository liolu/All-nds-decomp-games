/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020aab5c();               /* extern */
M2C_UNK func_020aab70(); /* extern */
M2C_UNK func_ov057_02225d9c(); /* extern */
extern M2C_UNK data_ov057_02229fcc;
extern M2C_UNK data_ov057_02229fd8;

void func_ov057_02227730(void *arg0) {
    s32 sp18[3];
    s32 spC[3];

    func_020a3818(spC, &data_ov057_02229fd8);
    func_020a3818(sp18, &data_ov057_02229fcc);
    func_ov057_02225d9c(arg0 + 0x68, sp18, spC);
    func_020aab70(arg0 + 0x20, 8, 8, 0xD, 0xC, 0x80, 0x4CC);
    func_020aab5c(arg0 + 0x20, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x78) = 1;
}
