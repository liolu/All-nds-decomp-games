/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 ArrayNth(s32 *, s32);                /* extern */
extern M2C_UNK data_ov123_020d9af4;
extern M2C_UNK data_ov123_020d9af8;

void ArrayMapBackwards(s32 *arg0, M2C_UNK (*arg1)(s32, M2C_UNK), M2C_UNK arg2) {
    s32 var_r4;

    if (arg1 == NULL) {
        __msl_assertion_failed(&data_ov123_020d9af4, &data_ov123_020d9af8, 0, 0x104);
    }
    var_r4 = *arg0 - 1;
    if (var_r4 < 0) {
        return;
    }
    do {
        arg1(ArrayNth(arg0, var_r4), arg2);
        var_r4 -= 1;
    } while (var_r4 >= 0);
}
