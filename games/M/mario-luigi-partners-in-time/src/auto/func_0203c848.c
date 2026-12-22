/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0203c30c();                                /* extern */
s32 func_0203c354();                                /* extern */
M2C_UNK func_0203c3ac();                            /* extern */
s32 func_0203c47c();                             /* extern */
M2C_UNK func_0203c640();                     /* extern */
s32 func_0203c8e4();                         /* extern */

s32 func_0203c848(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_0203c30c() == 0) {
        return 0;
    }
    temp_r0_3 = func_0203c354();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_4 = arg0 & 1;
    if (temp_r0_4 == 0) {
        return 0;
    }
    if (func_0203c47c(temp_r0_4) > 0) {
        do {

        } while (func_0203c8e4(0) != 0);
        temp_r0_2 = func_0203c354();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_0203c640(1);
block_12:
    func_0203c3ac();
    do {
        func_0203c8e4(1);
        temp_r0 = func_0203c354();
    } while (temp_r0 == 0);
    return temp_r0;
}
