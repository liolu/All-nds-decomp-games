#include "m2c.h"

s32 func_ov123_02083dd8(void *);                    /* extern */
M2C_UNK func_ov123_02084480();                      /* extern */
M2C_UNK func_ov123_020869f0(void *);                /* extern */

void func_ov123_02086414(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    func_ov123_02084480(arg0);
    if (func_ov123_02083dd8(arg0) == 0) {
        return;
    }
    func_ov123_020869f0(arg0);
}
