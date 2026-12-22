/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0206fd3c();                                /* extern */
s32 func_0206fd84();                                /* extern */
M2C_UNK func_0206fddc();                            /* extern */
s32 func_0206feac();                             /* extern */
M2C_UNK func_02070070();                     /* extern */
s32 func_02070314();                         /* extern */

s32 func_02070278(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_0206fd3c() == 0) {
        return 0;
    }
    temp_r0_3 = func_0206fd84();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_4 = arg0 & 1;
    if (temp_r0_4 == 0) {
        return 0;
    }
    if (func_0206feac(temp_r0_4) > 0) {
        do {

        } while (func_02070314(0) != 0);
        temp_r0_2 = func_0206fd84();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02070070(1);
block_12:
    func_0206fddc();
    do {
        func_02070314(1);
        temp_r0 = func_0206fd84();
    } while (temp_r0 == 0);
    return temp_r0;
}
