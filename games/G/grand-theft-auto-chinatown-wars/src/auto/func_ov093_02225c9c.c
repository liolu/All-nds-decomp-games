/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ac720();         /* extern */
extern M2C_UNK data_ov093_02229700;

void func_ov093_02225c9c(s32 arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov093_02229700);
    func_020ac720(arg0 + 0x48, sp0, 0x100000);
}
