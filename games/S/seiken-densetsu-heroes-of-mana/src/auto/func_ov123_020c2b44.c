/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020c2098();                      /* extern */
s32 func_ov123_020c2b00();                          /* extern */
M2C_UNK func_ov123_020c3354();                      /* extern */
M2C_UNK func_ov123_020c3374(M2C_UNK);               /* extern */

void func_ov123_020c2b44(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov123_020c3354();
        func_ov123_020c2098();
        return;
    }
    if (func_ov123_020c2b00() != 0) {
        return;
    }
    func_ov123_020c3374(9);
}
