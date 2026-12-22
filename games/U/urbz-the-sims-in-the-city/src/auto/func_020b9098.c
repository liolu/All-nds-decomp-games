/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b7920();                                /* extern */
s32 func_020b8cb8();                                /* extern */
M2C_UNK func_020b8cf0();                            /* extern */
s32 func_020b8dc0();                                /* extern */
M2C_UNK func_020b8f30();                     /* extern */
s32 func_020b9134();                         /* extern */

s32 func_020b9098(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_020b7920() != 0) {
        return 0;
    }
    temp_r0_3 = func_020b8cb8();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (arg0 == 0) {
        return 0;
    }
    if (func_020b8dc0() > 0) {
        do {

        } while (func_020b9134(0) != 0);
        temp_r0_2 = func_020b8cb8();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_020b8f30(1);
block_12:
    func_020b8cf0();
    do {
        func_020b9134(1);
        temp_r0 = func_020b8cb8();
    } while (temp_r0 == 0);
    return temp_r0;
}
