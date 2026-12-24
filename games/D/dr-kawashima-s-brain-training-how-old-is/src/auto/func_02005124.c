/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();                                /* extern */
M2C_UNK func_02006eb0();                         /* extern */
s32 func_02006ec8();                                /* extern */
M2C_UNK func_02006edc();                         /* extern */

s32 func_02005124(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r4;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r4 = func_02006ec8();
    } else {
        var_r4 = func_02006e9c();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_02006edc(var_r4);
    } else {
        func_02006eb0(var_r4);
    }
    return 0;
}
