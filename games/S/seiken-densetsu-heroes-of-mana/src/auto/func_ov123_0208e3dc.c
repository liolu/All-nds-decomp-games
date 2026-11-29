#include "m2c.h"

s32 func_ov123_0208d184();                          /* extern */
M2C_UNK func_ov123_0208d1fc(M2C_UNK);               /* extern */
s32 func_ov123_0208e184();                          /* extern */
s32 func_ov123_0208e2c0();                          /* extern */

s32 func_ov123_0208e3dc(void) {
    s32 var_r4;

    var_r4 = func_ov123_0208d184();
    func_ov123_0208d1fc(0x10);
    switch (var_r4) {                               /* irregular */
        case 7:
            var_r4 = func_ov123_0208e2c0();
            break;
        case 8:
            var_r4 = func_ov123_0208e184();
            break;
    }
    return var_r4;
}
