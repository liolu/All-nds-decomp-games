#include "m2c.h"

s32 func_0213a86c(M2C_UNK);                         /* extern */
M2C_UNK func_0213aa64(M2C_UNK);                     /* extern */
s32 func_0213ad54();                                /* extern */
M2C_UNK func_0213adf4();                            /* extern */
s32 func_0213ae1c();                                /* extern */
s32 func_0213ae6c();                                /* extern */

s32 func_0213a994(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_0213ae6c() == 0) {
        return 0;
    }
    temp_r0_3 = func_0213ae1c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_0213ad54() > 0) {
        do {

        } while (func_0213a86c(0) != 0);
        temp_r0_2 = func_0213ae1c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_0213aa64(1);
block_12:
    func_0213adf4();
    do {
        func_0213a86c(1);
        temp_r0 = func_0213ae1c();
    } while (temp_r0 == 0);
    return temp_r0;
}
