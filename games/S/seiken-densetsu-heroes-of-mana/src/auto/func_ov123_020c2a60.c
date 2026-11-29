#include "m2c.h"

M2C_UNK func_ov123_020c3354(u16);                   /* extern */
M2C_UNK func_ov123_020c3374(M2C_UNK);               /* extern */

void func_ov123_020c2a60(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov123_020c3374(9);
        func_ov123_020c3354(M2C_FIELD(arg0, u16 *, 2));
        return;
    }
    func_ov123_020c3374(1);
}
