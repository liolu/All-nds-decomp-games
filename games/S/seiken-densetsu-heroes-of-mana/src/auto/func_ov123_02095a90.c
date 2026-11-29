#include "m2c.h"

s32 func_ov123_02094b64();                          /* extern */
M2C_UNK func_ov123_02094ed0();                      /* extern */

s32 func_ov123_02095a90(void) {
    s32 temp_r0;

    temp_r0 = func_ov123_02094b64();
    if ((u32) (temp_r0 - 3) <= 2U) {
        func_ov123_02094ed0();
    }
    return temp_r0;
}
