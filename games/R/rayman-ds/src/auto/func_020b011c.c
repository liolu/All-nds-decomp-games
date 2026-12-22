/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a6c5c();                                /* extern */
s32 func_020afd3c();                                /* extern */
M2C_UNK func_020afd74();                            /* extern */
s32 func_020afe44();                                /* extern */
M2C_UNK func_020affb4();                     /* extern */
s32 func_020b01b8();                         /* extern */

s32 func_020b011c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_020a6c5c() != 0) {
        return 0;
    }
    temp_r0_3 = func_020afd3c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (arg0 == 0) {
        return 0;
    }
    if (func_020afe44() > 0) {
        do {

        } while (func_020b01b8(0) != 0);
        temp_r0_2 = func_020afd3c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_020affb4(1);
block_12:
    func_020afd74();
    do {
        func_020b01b8(1);
        temp_r0 = func_020afd3c();
    } while (temp_r0 == 0);
    return temp_r0;
}
