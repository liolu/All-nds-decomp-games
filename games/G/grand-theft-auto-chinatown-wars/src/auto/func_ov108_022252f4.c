/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
s32 func_ov108_0222528c();                  /* extern */
extern M2C_UNK data_ov108_0222d0a0;

void func_ov108_022252f4(s32 arg0) {
    s32 sp0[3];

    func_020abf90(func_ov108_0222528c(arg0 + 0x3C, 0), 1);
    func_020a3818(sp0, &data_ov108_0222d0a0);
    func_020ac720(func_ov108_0222528c(arg0 + 0x3C, 0), sp0, 0xD00000);
}
