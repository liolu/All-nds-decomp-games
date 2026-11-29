/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9dd4(M2C_UNK);               /* extern */
s32 func_ov123_020b976c();                          /* extern */
s32 func_ov123_020c64b4(M2C_UNK);                   /* extern */

void func_ov123_020b9574(void) {
    if (func_ov123_020c64b4(2) != 0) {
        func_ov123_020a9dd4(0);
        return;
    }
    if (func_ov123_020b976c() == 0) {
        return;
    }
    func_ov123_020a9dd4(0);
}
