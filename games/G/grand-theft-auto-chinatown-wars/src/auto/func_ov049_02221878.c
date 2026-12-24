/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_ov049_02221210();                  /* extern */
M2C_UNK func_ov049_0222184c();        /* extern */
extern M2C_UNK data_ov049_022221e8;

void func_ov049_02221878(s32 arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov049_022221e8);
    func_ov049_0222184c(func_ov049_02221210(arg0 + 0x24, 1), sp0);
}
