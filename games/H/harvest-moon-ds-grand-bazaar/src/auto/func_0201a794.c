#include "m2c.h"

s32 *func_0200a79c();                            /* extern */
M2C_UNK func_0200a858();                     /* extern */
M2C_UNK func_0200a8ac();                            /* extern */
s32 func_0200ad2c();                                /* extern */
M2C_UNK func_020bb704();             /* extern */
M2C_UNK func_020bb714();           /* extern */
M2C_UNK func_020c5e0c();                  /* extern */

s32 *func_0201a794(M2C_UNK arg0, s32 **arg1, s32 arg2) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 *temp_r0;
    s32 *temp_r0_2;
    s32 temp_r1;
    s32 temp_r5;

    temp_r5 = func_0200ad2c();
    func_0200a858(arg0);
    func_020bb704(temp_r5, &sp10, 4);
    func_020bb714(temp_r5, (arg2 * 8) + 4, 0);
    func_020bb704(temp_r5, &spC, 4);
    func_020bb704(temp_r5, &sp8, 4);
    temp_r1 = spC + ((sp10 * 8) + 4);
    spC     = temp_r1;
    func_020bb714(temp_r5, temp_r1, 0);
    func_020bb704(temp_r5, &sp0, 4);
    func_020bb714(temp_r5, spC + 4 + (sp0 * 4), 0);
    func_020bb704(temp_r5, &sp4, 4);
    func_020bb714(temp_r5, spC, 0);
    temp_r0_2 = func_0200a79c((sp0 * 4) + 4);
    func_020bb704(temp_r5, temp_r0_2, (sp0 * 4) + 4);
    func_020bb714(temp_r5, spC + 8 + (sp0 * 4), 0);
    temp_r0 = func_0200a79c(sp4);
    func_020bb704(temp_r5, temp_r0, sp4);
    func_0200a8ac();
    func_020c5e0c(temp_r0_2, (sp0 * 4) + 4);
    func_020c5e0c(temp_r0, sp4);
    *arg1 = temp_r0_2;
    return temp_r0;
}
