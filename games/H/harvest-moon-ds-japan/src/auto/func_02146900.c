/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02144800();                                /* extern */
s32 func_0214642c();                                /* extern */
M2C_UNK func_02146484();                            /* extern */
s32 func_02146554();                                /* extern */
M2C_UNK func_02146718();                     /* extern */
s32 func_0214699c();                         /* extern */

s32 func_02146900(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_02144800() != 0) {
        return 0;
    }
    temp_r0_3 = func_0214642c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (arg0 == 0) {
        return 0;
    }
    if (func_02146554() > 0) {
        do {

        } while (func_0214699c(0) != 0);
        temp_r0_2 = func_0214642c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02146718(1);
block_12:
    func_02146484();
    do {
        func_0214699c(1);
        temp_r0 = func_0214642c();
    } while (temp_r0 == 0);
    return temp_r0;
}
