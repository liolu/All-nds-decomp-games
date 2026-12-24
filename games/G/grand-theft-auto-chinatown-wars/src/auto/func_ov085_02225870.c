/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ac720();         /* extern */
extern M2C_UNK data_ov085_02229110;

void func_ov085_02225870(s32 arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov085_02229110);
    func_020ac720(arg0 + 0x60, sp0, 0x100000);
}
