#include "m2c.h"

s32 func_ov123_02083bac(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_02083ef4();                      /* extern */
s32 func_ov123_0208484c(void *);                    /* extern */
s32 func_ov123_02086328();                          /* extern */

s32 func_ov123_02085d5c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 1) {
        if (func_ov123_02086328() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    func_ov123_02083ef4(arg0);
    if (func_ov123_0208484c(arg0) == 0) {
        return 0;
    }
    if (func_ov123_02083bac(arg0, 2, arg1, arg2) != 0) {
        return 1;
    }
    return 0;
}
