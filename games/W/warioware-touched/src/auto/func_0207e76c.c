/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0207bccc();                                /* extern */
s32 func_0207e38c();                                /* extern */
M2C_UNK func_0207e3c4();                            /* extern */
s32 func_0207e494();                                /* extern */
M2C_UNK func_0207e604();                     /* extern */
s32 func_0207e808();                         /* extern */

s32 func_0207e76c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_0207bccc() != 0) {
        return 0;
    }
    temp_r0_3 = func_0207e38c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (arg0 == 0) {
        return 0;
    }
    if (func_0207e494() > 0) {
        do {

        } while (func_0207e808(0) != 0);
        temp_r0_2 = func_0207e38c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_0207e604(1);
block_12:
    func_0207e3c4();
    do {
        func_0207e808(1);
        temp_r0 = func_0207e38c();
    } while (temp_r0 == 0);
    return temp_r0;
}
