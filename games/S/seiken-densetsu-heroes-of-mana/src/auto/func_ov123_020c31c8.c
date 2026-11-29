/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020c3154();                          /* extern */
M2C_UNK func_ov123_020c3354();                      /* extern */
M2C_UNK func_ov123_020c3374(M2C_UNK);               /* extern */

void func_ov123_020c31c8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov123_020c3354();
        func_ov123_020c3374(9);
        return;
    }
    if (func_ov123_020c3154() != 0) {
        return;
    }
    func_ov123_020c3374(9);
}
