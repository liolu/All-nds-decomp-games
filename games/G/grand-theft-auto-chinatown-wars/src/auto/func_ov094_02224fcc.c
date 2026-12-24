/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abc28();                    /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020b785c();                         /* extern */
extern M2C_UNK data_ov094_02225e90;

void func_ov094_02224fcc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];

    func_020b785c(arg0 + 0x44);
    func_020abc28(arg0 + 0x3C, arg2);
    func_020abf90(arg0 + 0x3C, 1);
    func_020a3818(sp0, &data_ov094_02225e90);
    func_020ac720(arg0 + 0x3C, sp0, 0x100000);
}
