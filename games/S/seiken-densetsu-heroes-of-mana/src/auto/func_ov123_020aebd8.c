#include "m2c.h"

M2C_UNK func_02010910();                            /* extern */
s32 func_ov123_020a5874(M2C_UNK *);                 /* extern */
M2C_UNK func_ov123_020beb04(M2C_UNK *);             /* extern */

void func_ov123_020aebd8(void) {
    u8 sp0[236];

    if (func_ov123_020a5874(sp0) != 1) {
        func_02010910();
    }
    func_ov123_020beb04(sp0);
}
