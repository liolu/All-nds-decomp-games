/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ac720();         /* extern */
s32 func_ov103_0222257c();                  /* extern */
extern M2C_UNK data_ov103_0222dc94;

void func_ov103_0222b0d0(s32 arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov103_0222dc94);
    func_020ac720(func_ov103_0222257c(arg0 + 0x19C, 0), sp0, 0x100000);
}
