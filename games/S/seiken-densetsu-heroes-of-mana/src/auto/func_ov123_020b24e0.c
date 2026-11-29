/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9dd4(M2C_UNK);               /* extern */
s32 func_ov123_020b26d8();                          /* extern */
s32 func_ov123_020c64b4(M2C_UNK);                   /* extern */

void func_ov123_020b24e0(void) {
    if (func_ov123_020c64b4(2) != 0) {
        func_ov123_020a9dd4(0);
        return;
    }
    if (func_ov123_020b26d8() == 0) {
        return;
    }
    func_ov123_020a9dd4(0);
}
