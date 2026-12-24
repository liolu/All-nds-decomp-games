/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201318c();
s32 func_020131ac();
s32 func_02012558();
s32 func_020124d0();
s32 func_020132c4();
void func_020121c0();
s32 func_020129b8(); /* extern */

s32 func_020118c4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC;
    s32 var_r8;
    s32 var_r7;
    s32 temp_r6_2;
    s32 temp_r6;
    s32 temp_r5;
    s32 temp_r3;
    s32 temp_r1;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 temp_r0;

    temp_r3 = arg1 * 0x68;
    spC     = arg1;
    temp_r1 = arg0 + 0x1D4;
    temp_r0 = *(u8 *) ((s8 *) temp_r1 + temp_r3);
    temp_r6 = arg0 + 0x138;
    temp_r5 = temp_r1 + temp_r3;
    var_r7  = 0;
    if (temp_r0 == 2) {
        if (func_0201318c(temp_r0, temp_r1) == 0) {
            var_r8 = 0xFFFE;
        } else {
            var_r8 = 1;
        }
        if (M2C_FIELD(temp_r5, u8 *, 1) == 4) {
            temp_r0_2 = func_020131ac(M2C_FIELD(temp_r5, s32 *, 0x10));
            if (temp_r0_2 != 0) {
                temp_r0_3 = func_02012558(M2C_FIELD(temp_r5, s32 *, 0x10), M2C_FIELD(temp_r5, s32 *, 0x14));
                if (temp_r0_3 != -1) {
                    if (M2C_FIELD(temp_r0_2, u16 *, 0x32) == 0) {
                        temp_r6_2 = func_020124d0(M2C_FIELD(temp_r5, s32 *, 0x10), temp_r0_3);
                        var_r7    = func_020129b8(arg2, var_r8, M2C_FIELD(temp_r5, u8 *, 2), M2C_FIELD(temp_r5, s32 *, 0x10),
                                                  temp_r0_3, temp_r6_2, func_020132c4());
                    } else if (M2C_FIELD(temp_r0_2, u16 *, 0x32) == 1) {
                        M2C_FIELD(temp_r6, s32 *, 0x14) = (s32) M2C_FIELD(temp_r5, s32 *, 0x10);
                        M2C_FIELD(temp_r6, s32 *, 0x18) = temp_r0_3;
                        M2C_FIELD(temp_r6, s16 *, 0x20) = (s16) func_020132c4();
                        M2C_FIELD(temp_r6, s32 *, 0x1C) = 0;
                        func_020121c0(arg0, 0xD, spC, 0);
                        if (M2C_FIELD(temp_r6, s32 *, 0x1C) != 0) {
                            var_r7 = func_020129b8(arg2, var_r8, M2C_FIELD(temp_r5, u8 *, 2), M2C_FIELD(temp_r6, s32 *, 0x14),
                                                   M2C_FIELD(temp_r6, s32 *, 0x18), M2C_FIELD(temp_r6, s32 *, 0x1C),
                                                   (s32) M2C_FIELD(temp_r6, s16 *, 0x20));
                        }
                    }
                }
            }
            M2C_FIELD(temp_r5, s8 *, 0) = 1;
        }
    }
    return var_r7;
}
