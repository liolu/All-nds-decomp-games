/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ac720();         /* extern */
extern M2C_UNK data_ov108_0222d004;

void func_ov108_02228a3c(s32 arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov108_0222d004);
    func_020ac720(arg0 + 0x1C, sp0, 0x20D00000);
}
