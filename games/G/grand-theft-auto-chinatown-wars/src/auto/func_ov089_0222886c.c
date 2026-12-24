/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov089_022288bc();                /* extern */
M2C_UNK func_ov089_022288ec(); /* extern */
extern M2C_UNK data_ov089_0222915c;
extern M2C_UNK data_ov089_02229168;

void func_ov089_0222886c(void *arg0) {
    s32 spC[3];
    s32 sp0[3];

    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0xF;
    func_ov089_022288bc(arg0 + 0x2CC);
    func_020a3818(sp0, &data_ov089_02229168);
    func_020a3818(spC, &data_ov089_0222915c);
    func_ov089_022288ec(arg0 + 0x2F0, spC, sp0);
}
