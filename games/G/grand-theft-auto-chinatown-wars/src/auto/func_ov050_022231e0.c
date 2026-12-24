/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020ad0d0();          /* extern */
extern M2C_UNK data_ov050_02229f50;

void func_ov050_022231e0(s32 arg0) {
    s32 sp0[3];

    func_020ad0d0(arg0 + 0x5C, 1, 0, 1);
    func_020a3818(sp0, &data_ov050_02229f50);
    func_020ac720(arg0 + 0x5C, sp0, 0x100000);
    func_020abf90(arg0 + 0x5C, 1);
}
