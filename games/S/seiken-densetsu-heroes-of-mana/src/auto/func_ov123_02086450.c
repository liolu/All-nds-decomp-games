/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 *func_ov123_02076020(s32, s32);                 /* extern */
s32 func_ov123_02076090(s32);                       /* extern */
M2C_UNK func_ov123_020866e0(s32);                   /* extern */

void func_ov123_02086450(void *arg0) {
    s32 var_r4;

    var_r4 = func_ov123_02076090(M2C_FIELD(arg0, s32 *, 0x10)) - 1;
    if (var_r4 < 0) {
        return;
    }
    do {
        func_ov123_020866e0(*func_ov123_02076020(M2C_FIELD(arg0, s32 *, 0x10), var_r4));
        var_r4 -= 1;
    } while (var_r4 >= 0);
}
