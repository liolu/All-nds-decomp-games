#include "m2c.h"

M2C_UNK func_ov123_020b69fc();                      /* extern */
M2C_UNK func_ov123_020b6e98(u32);                   /* extern */
u32 func_ov123_020b7318();                          /* extern */
s32 func_ov123_020b7ae8();                          /* extern */
M2C_UNK func_ov123_020b8628(u32);                   /* extern */
M2C_UNK func_ov123_020bf244();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */

s32 func_ov123_020b87a8(void) {
    u32 temp_r0;

    func_ov123_020bf244();
    temp_r0 = func_ov123_020b7318();
    if (temp_r0 == 0xE) {
        return 0;
    }
    if (func_ov123_020b7ae8() == 0) {
        func_ov123_020bf32c(9);
        return 1;
    }
    func_ov123_020b6e98(temp_r0);
    switch (temp_r0) {
        default:
            break;
        case 2:
        case 3:
        case 7:
        case 8:
            func_ov123_020b69fc();
            break;
    }
    func_ov123_020b8628(temp_r0);
    return 1;
}
