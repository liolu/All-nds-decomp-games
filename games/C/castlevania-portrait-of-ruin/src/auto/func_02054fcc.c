/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020078f0();                                /* extern */
M2C_UNK func_020079a0();                    /* extern */
s32 func_0201bb58();                             /* extern */

s32 func_02054fcc(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;

    if (arg1 >= 0xA0) {
        var_r1 = 0x27;
    } else {
        var_r1 = arg1 >> 2;
    }
    if ((arg0 != NULL) && ((M2C_FIELD(arg0, s8 *, 0) != var_r1) || (arg2 != 0))) {
        M2C_FIELD(arg0, s8 *, 0) = (s8) var_r1;
        do {

        } while (func_020078f0() == 0);
        func_020079a0(func_0201bb58(M2C_FIELD(arg0, s8 *, 0) + 0x56D), M2C_FIELD(arg0, s32 *, 4));
        do {

        } while (func_020078f0() == 0);
    }
    return 1;
}
