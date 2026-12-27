/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0214c3b4();                                /* extern */
s32 func_0214dd44();                                /* extern */
M2C_UNK func_0214dd7c();                            /* extern */
s32 func_0214de4c();                                /* extern */
M2C_UNK func_0214dfbc();                     /* extern */
s32 func_0214e1c0();                         /* extern */

s32 func_0214e124(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_0214c3b4() != 0) {
        return 0;
    }
    temp_r0_3 = func_0214dd44();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (arg0 == 0) {
        return 0;
    }
    if (func_0214de4c() > 0) {
        do {

        } while (func_0214e1c0(0) != 0);
        temp_r0_2 = func_0214dd44();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_0214dfbc(1);
block_12:
    func_0214dd7c();
    do {
        func_0214e1c0(1);
        temp_r0 = func_0214dd44();
    } while (temp_r0 == 0);
    return temp_r0;
}
