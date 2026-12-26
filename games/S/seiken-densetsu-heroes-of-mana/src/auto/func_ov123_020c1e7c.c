/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MB_StartParentFromIdle(M2C_UNK);                /* extern */
M2C_UNK func_02010910();                            /* extern */
M2C_UNK func_ov123_020c1564(M2C_UNK);               /* extern */
s32 func_ov123_020c1da8(M2C_UNK);                   /* extern */

void func_ov123_020c1e7c(M2C_UNK arg0, M2C_UNK arg1) {
    func_ov123_020c1564(2);
    if (MB_StartParentFromIdle(arg1) != 0) {
        func_ov123_020c1564(7);
        return;
    }
    if (func_ov123_020c1da8(arg0) != 0) {
        return;
    }
    func_02010910();
}
