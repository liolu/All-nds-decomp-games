/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02084028(M2C_UNK, M2C_UNK);          /* extern */
s32 func_ov123_02084068(M2C_UNK, M2C_UNK);          /* extern */
s32 func_ov123_020840b4(M2C_UNK, M2C_UNK);          /* extern */
s32 func_ov123_0208412c();                          /* extern */

s32 func_ov123_02083fac(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_ov123_0208412c() == 0) {
        return 0;
    }
    if (func_ov123_02084028(arg0, arg1) == 0) {
        return 0;
    }
    if (func_ov123_020840b4(arg0, arg1) == 0) {
        return 0;
    }
    if (func_ov123_02084068(arg0, arg1) != 0) {
        return 1;
    }
    return 0;
}
