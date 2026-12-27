#include "m2c.h"

s32 *func_0200a79c();                            /* extern */
s32 func_0200ad2c();                                /* extern */
M2C_UNK func_020bb704();             /* extern */
M2C_UNK func_020bb714();           /* extern */
M2C_UNK func_020c5e0c();                  /* extern */

s32 *func_020392dc(s32 arg0) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 *temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0200ad2c();
    func_020bb714(temp_r0_2, 0, 0);
    func_020bb704(temp_r0_2, &sp8, 4);
    func_020bb714(temp_r0_2, (arg0 * 8) + 4, 0);
    func_020bb704(temp_r0_2, &sp4, 4);
    func_020bb704(temp_r0_2, &sp0, 4);
    func_020bb714(temp_r0_2, sp4 + ((sp8 * 8) + 4), 0);
    temp_r0 = func_0200a79c(sp0);
    func_020bb704(temp_r0_2, temp_r0, sp0);
    func_020c5e0c(temp_r0, sp0);
    return temp_r0;
}
