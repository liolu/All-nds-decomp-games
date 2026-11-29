#include "m2c.h"

M2C_UNK func_ov123_020839dc(void *, M2C_UNK);       /* extern */
M2C_UNK func_ov123_02083ef4();                      /* extern */
M2C_UNK func_ov123_0208484c(void *);                /* extern */
M2C_UNK func_ov123_02084a98();                      /* extern */
M2C_UNK func_ov123_020866e0(void *);                /* extern */

void func_ov123_02083f5c(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC) >= 7) {
            return;
        }
        func_ov123_02083ef4(arg0);
        func_ov123_0208484c(arg0);
        func_ov123_020839dc(arg0, 0);
        func_ov123_020866e0(arg0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 6;
    func_ov123_02084a98(arg0);
}
