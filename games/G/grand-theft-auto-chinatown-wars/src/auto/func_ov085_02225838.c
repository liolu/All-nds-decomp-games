/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7298();                    /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
extern M2C_UNK data_ov085_02229230;

void func_ov085_02225838(s32 arg0) {
    s32 sp0[3];

    func_020a7298(arg0 + 0x68, 1);
    func_020abf90(arg0 + 0x68, 1);
    func_020a3818(sp0, &data_ov085_02229230);
    func_020ac720(arg0 + 0x68, sp0, 0x100000);
}
